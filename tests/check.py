"""Run focused checks in a temporary build directory on Linux."""
import math
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
GCC = ["gcc", "-std=gnu17", "-Wall", "-Wextra", "-O0"]


def build(*args):
    subprocess.run([*GCC, *args], cwd=ROOT, check=True)


def run(binary, data="", valid=True):
    result = subprocess.run([binary], text=True, input=data, capture_output=True, timeout=3)
    if (valid and result.returncode != 0) or (not valid and result.returncode <= 0):
        raise RuntimeError(f"{binary.name} failed for {data!r}: {result.stderr}")
    return result.stdout.strip()


def expect(actual, expected):
    if not actual.endswith(expected):
        raise AssertionError(f"expected ending {expected!r}, received {actual!r}")


with tempfile.TemporaryDirectory() as work:
    out = Path(work)
    arrays = "data-structures/dynamic-arrays"
    for i in range(1, 6):
        # Four of the files also define their own main function.
        build("-Dmain=exercise_main", "-c", f"{arrays}/{i:02d}.c", "-o", out / "array.o")
        build("tests/helpers.c", "c/pointers/7-11.c", out / "array.o",
              "-Wl,--wrap=malloc", "-o", out / "helpers")
        run(out / "helpers")
    print("PASS  String helpers and all five copies of mycalloc")

    build("c/strings/07.c", "-o", out / "character")
    expect(run(out / "character", "banana\na\n"), "-->a")
    expect(run(out / "character", "banana\nz\n"), "-->NULL")
    build("c/strings/10.c", "-o", out / "substring")
    for data, expected in [("abcabc\nbc\n", "Ka"), ("abc\n\n", "Ka"),
                           ("abc\nxyz\n", "Chka"), ("aaab\naab", "Ka")]:
        expect(run(out / "substring", data), expected)
    print("PASS  Standalone string programs")

    build("c/loops/first/10.c", "-o", out / "factorial")
    for n in range(66):
        expect(run(out / "factorial", f"{n}\n"), f"{n}! = {math.factorial(n)}")
    for data in ["", "\n", "-1", "66", "3.5", "2a", "9" * 100]:
        run(out / "factorial", data, valid=False)
    print("PASS  Factorials 0 through 65 and invalid input")

    for i, data, result in [(3, "2 6 11\n3 7", "2 3 7 11"),
                            (4, "4 6\n1 3 5\n", "4 1 6 3 5"),
                            (4, "2 4 6\n1\n", "2 1 4 6")]:
        build(f"{arrays}/{i:02d}.c", "-o", out / "merge")
        expect(run(out / "merge", data).splitlines()[-1], result)
    print("PASS  Unequal input array lengths")

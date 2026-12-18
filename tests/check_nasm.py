"""Check x86-64 NASM exercises with and without position-independent linking."""

from pathlib import Path
import subprocess
import tempfile


ROOT = Path(__file__).resolve().parents[1]
CASES = {
    "nasm/syscalls/program.asm": [""],
    "nasm/syscalls/task1.asm": [""],
    "nasm/syscalls/task2.asm": [""],
    "nasm/syscalls/task4.asm": [""],
    "nasm/syscalls/task5.asm": [""],
    "nasm/libc/iseven.asm": ["8", "11", "-3", "-22", "0", "", "invalid"],
    "nasm/libc/payman2.asm": ["1 2", "3 1", "-1 -1", "-20 -10", "0 0", "invalid"],
    "nasm/libc/task.asm": ["9", "10", "50", "99", "100", "-1", "invalid"],
    "cpp/geometry/rect1asm.asm": ["3 4", "0 4", "1.25 2.5", "-1 -2", "abc", "0 0"],
}


def run(binary, data):
    result = subprocess.run(
        [binary], input=(data + "\n").encode(), capture_output=True, timeout=3
    )
    # Two libc examples return the final printf count. Preserve that behavior.
    if result.returncode < 0 or result.stderr or not result.stdout:
        raise RuntimeError(f"Unexpected termination or output for {binary.name}")
    return result.stdout, result.returncode


def check(source, inputs, work):
    obj = work / "exercise.o"
    regular = work / "regular"
    pie = work / "pie"
    subprocess.run(
        ["nasm", "-f", "elf64", "-Werror", ROOT / source, "-o", obj], check=True
    )
    if source.startswith("nasm/syscalls/"):
        linker = ["ld"]
        pie_linker = ["ld", "-pie", "--no-dynamic-linker", "-z", "text"]
    else:
        linker = ["gcc", "-no-pie"]
        pie_linker = ["gcc", "-pie", "-Wl,-z,text"]

    subprocess.run([*linker, obj, "-o", regular], check=True)
    # Reject relocations that would require runtime writes to read-only segments.
    subprocess.run([*pie_linker, obj, "-o", pie], check=True)
    for data in inputs:
        if run(regular, data) != run(pie, data):
            raise AssertionError(f"{source} differs between builds for {data!r}")


if __name__ == "__main__":
    with tempfile.TemporaryDirectory() as directory:
        for source, inputs in CASES.items():
            check(source, inputs, Path(directory))
    print(f"PASS  {len(CASES)} NASM programs, {sum(map(len, CASES.values()))} comparisons")

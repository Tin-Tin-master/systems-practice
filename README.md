# Systems practice

293 exercises for learning C, C++, x86-64 assembly and Linux programming. The collection includes 278 standalone native programs, seven TCP client/server pairs, seven units without an entry point and one browser project. Numbered exercises keep their shared declarations. Some prompts use Armenian or transliterated Armenian.

| Area | Exercises | Examples |
| --- | ---: | --- |
| [C](c/) | 207 | [Bit swapping](c/bitwise/11.c), [recursive binary search](c/functions/13-2.c), [string routines](c/pointers/7-11.c) |
| [C++](cpp/) | 43 | [References](cpp/references/), [file input](cpp/file-io/parz.cpp), [rectangle](cpp/geometry/rect1.cpp) and its [NASM version](cpp/geometry/rect1asm.asm) |
| [Data structures](data-structures/) | 21 | [Resizable arrays](data-structures/dynamic-arrays/01.c), [matrix neighbors](data-structures/matrices/14.c), [IntVector](data-structures/int-vector/) |
| [Linux systems](linux-systems/) | 13 | [Processes](linux-systems/processes/), [signals](linux-systems/signals/critic.c), [threads](linux-systems/threads/race.c), [TCP chat](linux-systems/sockets/chat/) |
| [NASM](nasm/) | 8 | [Linux system calls](nasm/syscalls/task2.asm), [calling libc](nasm/libc/iseven.asm) |
| [Small projects](projects/) | 1 | [JavaScript calculator](projects/prompt-calculator/index.html) |

## Build and run

Use an x86-64 Linux system with GCC, G++, GNU binutils and NASM. Run these examples from the repository root. Each program builds separately.

```sh
mkdir -p build
gcc -std=gnu17 c/functions/13-2.c -o build/search
printf '5\n2 4 6 8 10\n8\n' | ./build/search
g++ -std=c++20 cpp/geometry/rect1.cpp -o build/rectangle
printf '3 4\n' | ./build/rectangle
gcc -std=gnu17 -pthread linux-systems/threads/race.c -o build/race
gcc -std=gnu17 -c c/pointers/7-11.c -o build/strings.o
nasm -f elf64 nasm/syscalls/task2.asm -o build/sum.o
ld build/sum.o -o build/sum
./build/sum
nasm -f elf64 nasm/libc/iseven.asm -o build/parity.o
gcc -pie -Wl,-z,text build/parity.o -o build/parity
printf '8\n' | ./build/parity
```

The search finds index 3. The rectangle has area 12, perimeter 14 and diagonal 5. The assembly examples print 9 and identify 8 as even.

Use `-c` for [pointer routines](c/pointers/7-11.c), [bit packing](c/pointers/12.c), [string length](c/strings/06.c), [point distance](c/structs/extra-02.c), [person helpers](c/structs/person.c), [allocation functions](data-structures/dynamic-arrays/01.c) and [IntVector](data-structures/int-vector/main.cpp). Some exercises need `-lm` at link time. The [large Fibonacci example](c/functions/10-1.c) requires GMP headers and `-lgmp`. Its fixed input can produce hundreds of millions of digits.

Optional CMake builds cover the reference and class examples and the IntVector object.

```sh
cmake -S cpp/references -B build/references
cmake --build build/references
cmake -S data-structures/int-vector -B build/int-vector
cmake --build build/int-vector
```

File exercises use relative paths. Run them in a scratch copy of their directory to preserve the supplied inputs. Build the two halves of each TCP exercise separately. For the loopback chat, start the server first and run the client in two more terminals.

```sh
gcc -std=gnu17 linux-systems/sockets/chat/server_echo.c -o build/chat-server
gcc -std=gnu17 linux-systems/sockets/chat/client_echo.c -o build/chat-client
```

Run `./build/chat-server` and then `./build/chat-client 127.0.0.1` in each client terminal. Type `exit` to leave. The server listens on port 12345.

For the calculator, open [index.html](projects/prompt-calculator/index.html) locally with the browser console open. Enter an integer, choose `add` or `subtract`, then enter the second integer. The [script](projects/prompt-calculator/calculator.js) logs the result to the console.

## Verification

Run the [focused tests](tests/check.py) with Python 3, GCC and GNU ld. Build products go into a temporary directory.

```sh
python3 tests/check.py
```

All four groups passed. They cover string helper results against libc, five allocation helpers, the standalone string programs, exact [factorials](c/loops/first/10.c) from 0 through 65, invalid factorial input and merges of unequal arrays.

On x86-64 NixOS, GCC/G++ 15.3 and NASM 3.02 built 247 C, 43 C++ and nine assembly exercise sources. This produced 292 executables and seven object-only units. All nine assembly programs link as both regular executables and position-independent executables (PIE).

Run the [NASM checks](tests/check_nasm.py) with NASM, GCC, GNU ld and Python 3.

```sh
python3 tests/check_nasm.py
```

The checks compare output bytes and exit codes for 31 inputs across the two builds. The PIE link uses `-z text` to reject runtime relocations in read-only segments. NASM 3.02 with `-Wall` also reports ordinary relative references across sections. The objects use RIP-relative addressing for local data and PLT calls for libc, with no absolute address relocations.

Separate local checks exercised the search, rectangle, sum and parity programs, both [shift](linux-systems/sockets/shift/) and chat pairs on loopback, selected C and C++ edge cases, and both calculator operations with simulated prompts in Node.js. The rest of the collection received build checks only.

section .data
    msg db 'Hello, World, WOoooooOW!', 0xa
    len equ $ - msg

section .text
    global _start

_start:
    ; write system call
    mov rax, 1
    mov rdi, 1
    lea rsi, [rel msg]
    mov rdx, len
    syscall

    ; exit system call
    mov rax, 60
    mov rdi, 0
    syscall

section .note.GNU-stack noalloc noexec nowrite progbits

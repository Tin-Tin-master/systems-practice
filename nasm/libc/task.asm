section .note.GNU-stack noalloc noexec nowrite progbits
default rel

section .rodata

    prompt db "Enter a positive number", 0
    fmt db "%d", 0
    msg_good db "Good", 10, 0
    msg_not db "Not Good", 10, 0

section .bss

    num resd 1

section .text

    global main
    extern printf
    extern scanf

main:

    push rbp
    mov rbp, rsp

    lea rdi, [prompt]
    xor rax, rax
    call printf wrt ..plt

    lea rdi, [fmt]
    lea rsi, [num]
    xor rax, rax
    call scanf wrt ..plt

    mov eax, [num]
    cmp eax, 10
    jl .not_good
    cmp eax, 99
    jg .not_good


.good:

    lea rdi, [msg_good]
    jmp .print

.not_good:

    lea rdi, [msg_not]

.print:

    xor rax, rax
    call printf wrt ..plt

    mov rsp, rbp
    pop rbp
    ret

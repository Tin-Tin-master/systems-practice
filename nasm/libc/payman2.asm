default rel
section .note.GNU-stack noalloc noexec nowrite progbits

section .rodata
    
    prompt db "Enter two number: ", 0
    fmt db "%d %d", 0
    msg1 db "First is greater", 10, 0
    msg2 db "Second is greater", 10, 0
    msgeq db "Equal", 10, 0

section .bss
    
    num1 resd 1
    num2 resd 1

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
    lea rsi, [num1]
    lea rdx, [num2]
    xor rax, rax
    call scanf wrt ..plt

    mov eax, [num1]
    mov ecx, [num2]
    cmp eax, ecx
    jg .fg
    jl .sg
    jmp .eq

.fg:
    
    lea rdi, [msg1]
    jmp .print

.sg:
    
    lea rdi, [msg2]
    jmp .print

.eq:

    lea rdi, [msgeq]

.print:

    xor rax, rax
    call printf wrt ..plt

    mov rsp, rbp
    pop rbp
    ret 


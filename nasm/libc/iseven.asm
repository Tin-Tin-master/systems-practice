default rel
section .note.GNU-stack noalloc noexec nowrite progbits
section .rodata
    print_f  db "Enter your number: ", 0
    scanf_f  db "%d", 0
    even_msg db "The number %d is even.", 10, 0
    odd_msg  db "The number %d is odd.", 10, 0

section .bss
    num resd 1

section .text
    global main
    extern printf
    extern scanf

main:
    push rbp
    mov rbp, rsp

    lea rdi, [print_f]
    xor rax, rax
    call printf wrt ..plt

    lea rdi, [scanf_f]
    lea rsi, [num]
    xor rax, rax
    call scanf wrt ..plt

    mov eax, [num]
    test eax, 1 
    jz .is_even

.is_odd:
    lea rdi, [odd_msg]
    mov esi, [num]  
    xor rax, rax
    call printf wrt ..plt
    jmp .end

.is_even:
    lea rdi, [even_msg]
    mov esi, [num]
    xor rax, rax
    call printf wrt ..plt

.end:
    xor rax, rax
    mov rsp, rbp
    pop rbp
    ret

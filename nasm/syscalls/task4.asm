section .data
    nums db 3, 7, 2, 5, 8
    space db ' '
    newline db 10

section .text
    global _start

_start:

    mov rbx, 5
    lea r12, [rel nums]

print_loop:
    
    cmp rbx, 0
    je finish

    movzx rax, byte[r12]
    add rax, '0'
    mov [rsp - 8], al
    
    mov rax, 1
    mov rdi, 1
    lea rsi, [rsp - 8]
    mov rdx, 1
    syscall

    mov rax, 1
    mov rdi, 1
    lea rsi, [rel space]
    mov rdx, 1
    syscall

    inc r12
    dec rbx
    jmp print_loop

finish:
   
    mov rax, 1
    mov rdi, 1
    lea rsi, [rel newline]
    mov rdx, 1
    syscall

    mov rax, 60
    xor rdi, rdi
    syscall

section .note.GNU-stack noalloc noexec nowrite progbits

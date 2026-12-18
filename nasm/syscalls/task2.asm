section .bss
    digit_space resb 32

section .text
    global _start

calculate:
    push rbp            
    mov rbp, rsp
    sub rsp, 16           

    mov qword [rbp - 8], 7 
    mov qword [rbp - 16], 2 

    mov rax, [rbp - 8]
    add rax, [rbp - 16]

    mov rsp, rbp
    pop rbp
    ret 

_start:
    call calculate  

    lea rcx, [rel digit_space]
    add rcx, 31
    mov byte [rcx], 10 
    dec rcx
    mov rbx, 10

.convert_loop:
    xor rdx, rdx
    div rbx   
    add dl, '0'
    mov [rcx], dl
    dec rcx
    cmp rax, 0
    jne .convert_loop

    inc rcx
    mov rsi, rcx
    lea rdx, [rel digit_space + 32]
    sub rdx, rsi            

    mov rax, 1
    mov rdi, 1
    syscall

    mov rax, 60
    xor rdi, rdi
    syscall

section .note.GNU-stack noalloc noexec nowrite progbits

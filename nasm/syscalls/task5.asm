default rel

section .data
    num1 db 3            
    num2 db 4          
    newline db 10

section .bss
    result resb 1 

section .text
    global _start

_start:
    movzx rax, byte [num1]
    movzx rbx, byte [num2]
    
    add rax, rbx          
    
    add rax, '0'          
    mov [result], al   

    mov rax, 1 
    mov rdi, 1
    lea rsi, [rel result]
    mov rdx, 1     
    syscall

    mov rax, 1
    mov rdi, 1
    lea rsi, [rel newline]
    mov rdx, 1
    syscall

    mov rax, 60
    xor rdi, rdi
    syscall

section .note.GNU-stack noalloc noexec nowrite progbits

default rel

section .data
    two         dq 2.0      ; 64-bit double
    zero        dq 0.0      ; 64-bit double

    msg_prompt  db "Nermuceq uxxankyan koxmery (orinak: 3 4): ", 0
    fmt_scan    db "%lf %lf", 0
    msg_area    db "Makeres: %.2f", 10, 0
    msg_perim   db "Paragic: %.2f", 10, 0
    msg_diag    db "Ankyunagic: %.2f", 10, 0
    msg_dtor    db "Destruktor", 10, 0
    msg_err     db "Bacamum: Koxmern uxxankyan petq e linen drakan tver!", 10, 0

section .bss
    side_a      resq 1      ; 64-bit double (8 bytes) a-ի համար
    side_b      resq 1      ; 64-bit double (8 bytes) b-ի համար

section .text
    global main
    extern printf
    extern scanf
    extern puts

main:
    ; Stack-ի 16-byte alignment-ի ապահովում
    sub rsp, 8

    ; 1. Տպում ենք հրավերը (prompt)
    lea rdi, [msg_prompt]
    xor rax, rax
    call printf wrt ..plt

    ; 2. Կարդում ենք 2 հատ double արժեք scanf-ի միջոցով
    lea rdi, [fmt_scan]
    lea rsi, [side_a]
    lea rdx, [side_b]
    xor rax, rax
    call scanf wrt ..plt

    ; 3. Ստուգում ենք side_a > 0 և side_b > 0
    movsd xmm0, [side_a]
    movsd xmm1, [zero]
    ucomisd xmm0, xmm1
    jbe error_case

    movsd xmm0, [side_b]
    ucomisd xmm0, xmm1
    jbe error_case

    ; --- ՄԱԿԵՐԵՍ (Area = a * b) ---
    movsd xmm0, [side_a]
    mulsd xmm0, [side_b]
    
    lea rdi, [msg_area]
    mov rax, 1
    call printf wrt ..plt

    ; --- ՊԱՐԱԳԻԾ (Perimeter = 2 * (a + b)) ---
    movsd xmm0, [side_a]
    addsd xmm0, [side_b]
    mulsd xmm0, [two]
    
    lea rdi, [msg_perim]
    mov rax, 1
    call printf wrt ..plt

    ; --- ԱՆԿՅՈՒՆԱԳԻԾ (Diagonal = sqrt(a^2 + b^2)) ---
    movsd xmm0, [side_a]
    mulsd xmm0, xmm0        ; a^2
    movsd xmm1, [side_b]
    mulsd xmm1, xmm1        ; b^2
    addsd xmm0, xmm1        ; a^2 + b^2
    sqrtsd xmm0, xmm0       ; քառակուսի արմատ (SSE double)
    
    lea rdi, [msg_diag]
    mov rax, 1
    call printf wrt ..plt

    jmp destructor_cleanup

error_case:
    lea rdi, [msg_err]
    call puts wrt ..plt

destructor_cleanup:
    ; 5. Դեստրուկտորի հաղորդագրություն
    lea rdi, [msg_dtor]
    call puts wrt ..plt

    add rsp, 8
    xor rax, rax
    ret

section .note.GNU-stack noalloc noexec nowrite progbits

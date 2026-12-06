.global _start
.intel_syntax noprefix

_start:
    // hello
    mov rax, 1
    mov rdi, 1
    lea rsi, [hello_world]
    mov rdx, 15
    syscall

    // return 0
    mov rax, 60
    mov rdi, 0
    syscall

hello_world:
    .asciz "hello World...\n"

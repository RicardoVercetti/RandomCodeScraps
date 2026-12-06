.global _start
.intel_syntax noprefix

_start:
    // hello world
    mov rax, 1
    mov rdi, 1
    lea rsi, [hello_world]
    mov rdx, 14
    syscall

    // exit
    mov rax, 0x3c
    mov rdi, 33
    syscall

hello_world:
    .asciz "Hello world\n"

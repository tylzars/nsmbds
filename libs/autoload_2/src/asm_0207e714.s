    .text
    .arm

// Semihosting call 3 (write one character): r0 points at the character, passed in r1; swi 0x123456 with r0 = 3.
    .global func_0207e714
    .type func_0207e714, @function
func_0207e714:
    str lr, [sp, #-4]!
    // r1 = pointer to the character, r0 = call 3
    mov r1, r0
    mov r0, #3
    // 0x123456: the ARM semihosting call; the debugger handles it
    swi 0x00123456
    ldr pc, [sp], #4
    .size func_0207e714, . - func_0207e714

// Semihosting call 7 (read one character): swi 0x123456 with r0 = 7, r1 = 0; returns the character in r0.
    .global func_0207e728
    .type func_0207e728, @function
func_0207e728:
    str lr, [sp, #-4]!
    // r1 = 0 (no argument), r0 = call 7
    mov r1, #0
    mov r0, #7
    // 0x123456: the ARM semihosting call; the debugger handles it
    swi 0x00123456
    ldr pc, [sp], #4
    .size func_0207e728, . - func_0207e728

// Semihosting call 0x18 (report exit to the debugger) with r1 = 0: swi 0x123456 with r0 = 24.
    .global func_0207e73c
    .type func_0207e73c, @function
func_0207e73c:
    // r1 = 0, r0 = call 0x18
    mov r1, #0
    mov r0, #24
    // 0x123456: the ARM semihosting call; the debugger handles it
    swi 0x00123456
    mov pc, lr
    .size func_0207e73c, . - func_0207e73c

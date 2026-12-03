    .text
    .extern func_0207e954
    .arm

// Restores r4-r11 and sp from the block at r0, lowers sp by the word at 0x64 of it and continues at r2.
    .global func_0207e548
    .type func_0207e548, @function
func_0207e548:
    // take back r4-r11 and sp
    ldr r4, [r0, #44]
    ldr r5, [r0, #48]
    ldr r6, [r0, #52]
    ldr r7, [r0, #56]
    ldr r8, [r0, #60]
    ldr r9, [r0, #64]
    ldr sl, [r0, #68]
    ldr fp, [r0, #72]
    ldr sp, [r0, #92]
    // below it by the word at 0x64, then go to r2
    ldr ip, [r0, #100]
    sub sp, sp, ip
    mov pc, r2
    .size func_0207e548, . - func_0207e548

// Saves r4-r11, sp and the return address in a block on the stack and continues in func_0207e954 with its address.
    .global func_0207e578
    .type func_0207e578, @function
func_0207e578:
    // ip = the sp of the caller; 0x70 bytes on the stack
    mov ip, sp
    sub sp, sp, #112
    // save r4-r11
    str r4, [sp, #44]
    str r5, [sp, #48]
    str r6, [sp, #52]
    str r7, [sp, #56]
    str r8, [sp, #60]
    str r9, [sp, #64]
    str sl, [sp, #68]
    str fp, [sp, #72]
    // the caller sp twice and the return address
    str ip, [sp, #20]
    str ip, [sp, #92]
    str lr, [sp, #16]
    // the first three words are zero
    mov ip, #0
    str ip, [sp]
    str ip, [sp, #4]
    str ip, [sp, #8]
    // go on with the saved block as the argument; the block stays on the stack
    mov r0, sp
    b func_0207e954
    .size func_0207e578, . - func_0207e578

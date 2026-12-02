    .text
    .extern _Z13func_020045f8Pv
    .arm

// Builds a register snapshot on the stack (+0 cpsr, +4..+0x3c r0-r14 with sp as it was before the call, +0x40 = -1 in the pc slot) and calls func_020045f8 with it; when that returns, returns to the caller with the stack restored.
    .global func_02004598
    .type func_02004598, @function
func_02004598:
    // push pc (the pc slot, +0x40), then r0-r14 (+4..+0x3c)
    stmfd sp!, {pc}
    stmfd sp!, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}
    // push the cpsr (+0)
    mrs r0, cpsr
    stmfd sp!, {r0}
    // r0 = the snapshot
    mov r0, sp
    // sp slot (+0x38) = sp before the 0x44 bytes pushed here
    add r1, sp, #68
    str r1, [sp, #56]
    // pc slot (+0x40) = -1
    mvn r2, #0
    str r2, [sp, #64]
    bl _Z13func_020045f8Pv
    // r3 = the saved lr (+0x3c); drop the snapshot and return through it
    ldr r3, [sp, #60]
    add sp, sp, #68
    bx r3
    .size func_02004598, . - func_02004598

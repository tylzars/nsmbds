    .text
    .extern func_020662e8
    .extern func_02066378
    .arm

// Calls func_020662e8 with r0 unchanged, then func_02066378.
    .global func_020662d4
    .type func_020662d4, @function
func_020662d4:
    // save only the return address
    stmfd sp!, {lr}
    // the two calls, the first with r0 as it came in
    bl func_020662e8
    bl func_02066378
    // restore it and return
    ldmfd sp!, {lr}
    bx lr
    .size func_020662d4, . - func_020662d4

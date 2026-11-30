    .text
    .arm

// Kept as asm: clz at 0x02064000, which the compiler emits only from inline asm.
    .global OS_GetLockID
    .type OS_GetLockID, @function
OS_GetLockID:
    ldr r3, OS_GetLockID_50
    ldr r1, [r3]
    clz r2, r1
    cmp r2, #32
    movne r0, #64
    bne OS_GetLockID_34
    add r3, r3, #4
    ldr r1, [r3]
    clz r2, r1
    cmp r2, #32
    ldr r0, OS_GetLockID_54
    bxeq lr
    mov r0, #96
OS_GetLockID_34:
    add r0, r0, r2
    mov r1, #-2147483648
    mov r1, r1, lsr r2
    ldr r2, [r3]
    bic r2, r2, r1
    str r2, [r3]
    bx lr
OS_GetLockID_50:
    .word 0x027fffb0
OS_GetLockID_54:
    .word 0xfffffffd
    .size OS_GetLockID, . - OS_GetLockID

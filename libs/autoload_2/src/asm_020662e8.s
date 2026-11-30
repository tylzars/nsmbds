    .text
    .extern data_02094514
    .extern data_02094518
    .extern data_02094520
    .extern func_02066230
    .extern func_02066240
    .arm

// Kept as asm: mrs at 0x020662ec, which the compiler emits only from inline asm.
    .global func_020662e8
    .type func_020662e8, @function
func_020662e8:
    ldr r1, func_020662e8_8c
    mrs r2, cpsr
    str r2, [r1, #116]
    str r0, [r1, #108]
    ldr r0, [ip]
    str r0, [r1, #4]
    ldr r0, [ip, #4]
    str r0, [r1, #8]
    ldr r0, [ip, #8]
    str r0, [r1, #12]
    ldr r0, [ip, #12]
    str r0, [r1, #16]
    ldr r2, [ip, #16]
    bic r2, r2, #1
    add r0, r1, #20
    stmia r0, {r4, r5, r6, r7, r8, r9, sl, fp}
    str ip, [r1, #112]
    ldr r0, [r2]
    str r0, [r1, #100]
    ldr r3, [r2, #4]
    str r3, [r1]
    ldr r0, [r2, #8]
    str r0, [r1, #52]
    ldr r0, [r2, #12]
    str r0, [r1, #64]
    mrs r0, cpsr
    orr r3, r3, #128
    bic r3, r3, #32
    msr cpsr_fsxc, r3
    str sp, [r1, #56]
    str lr, [r1, #60]
    mrs r2, spsr
    str r2, [r1, #124]
    msr cpsr_fsxc, r0
    bx lr
func_020662e8_8c:
    .word data_02094520
    .size func_020662e8, . - func_020662e8

// Kept as asm: msr at 0x020663a0, which the compiler emits only from inline asm.
    .global func_02066378
    .type func_02066378, @function
func_02066378:
    stmfd sp!, {lr}
    sub sp, sp, #4
    ldr r0, func_02066378_5c
    ldr r0, [r0]
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, func_02066378_60
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02066230
    ldr r1, func_02066378_64
    ldr r0, func_02066378_5c
    ldr r1, [r1]
    ldr r2, [r0]
    ldr r0, func_02066378_68
    blx r2
    bl func_02066240
    add sp, sp, #4
    ldmfd sp!, {lr}
    bx lr
func_02066378_5c:
    .word data_02094514
func_02066378_60:
    .word 0x0000009f
func_02066378_64:
    .word data_02094518
func_02066378_68:
    .word data_02094520
    .size func_02066378, . - func_02066378

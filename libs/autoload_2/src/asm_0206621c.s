    .text
    .extern data_0209451c
    .extern func_020662d4
    .arm

// Kept as asm: mcr/mrc at 0x0206621c, which the compiler emits only from inline asm.
    .global func_0206621c
    .type func_0206621c, @function
func_0206621c:
    mrc p15, 0, r0, c9, c1, 0
    ldr r1, func_0206621c_10
    and r0, r0, r1
    bx lr
func_0206621c_10:
    .word 0xfffff000
    .size func_0206621c, . - func_0206621c

// Kept as asm: mcr/mrc at 0x02066230, which the compiler emits only from inline asm.
    .global func_02066230
    .type func_02066230, @function
func_02066230:
    mrc p15, 0, r0, c1, c0, 0
    orr r0, r0, #1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
    .size func_02066230, . - func_02066230

// Kept as asm: mcr/mrc at 0x02066240, which the compiler emits only from inline asm.
    .global func_02066240
    .type func_02066240, @function
func_02066240:
    mrc p15, 0, r0, c1, c0, 0
    bic r0, r0, #1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
    .size func_02066240, . - func_02066240

// Kept as asm: mcr/mrc at 0x02066250, which the compiler emits only from inline asm.
    .global func_02066250
    .type func_02066250, @function
func_02066250:
    mcr p15, 0, r0, c6, c1, 0
    bx lr
    .size func_02066250, . - func_02066250

// Kept as asm: mcr/mrc at 0x02066258, which the compiler emits only from inline asm.
    .global func_02066258
    .type func_02066258, @function
func_02066258:
    mcr p15, 0, r0, c6, c2, 0
    bx lr
    .size func_02066258, . - func_02066258

// Kept as asm: mrs at 0x02066284, which the compiler emits only from inline asm.
    .global func_02066260
    .type func_02066260, @function
func_02066260:
    ldr ip, func_02066260_6c
    ldr ip, [ip]
    cmp ip, #0
    movne lr, pc
    bxne ip
    ldr ip, func_02066260_70
    stmdb ip!, {r0, r1, r2, r3, sp, lr}
    and r0, sp, #1
    mov sp, ip
    mrs r1, cpsr
    and r1, r1, #31
    teq r1, #23
    bne func_02066260_3c
    bl func_020662d4
    b func_02066260_48
func_02066260_3c:
    teq r1, #27
    bne func_02066260_48
    bl func_020662d4
func_02066260_48:
    ldr ip, func_02066260_6c
    ldr ip, [ip]
    cmp ip, #0
func_02066260_54:
    beq func_02066260_54
func_02066260_58:
    mov r0, r0
    b func_02066260_58
    ldmfd sp!, {r0, r1, r2, r3, ip, lr}
    mov sp, ip
    bx lr
func_02066260_6c:
    .word data_0209451c
func_02066260_70:
    .word 0x02000000
    .size func_02066260, . - func_02066260

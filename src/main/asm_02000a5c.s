    .text
    .extern data_027e0000
    .extern data_027e0021
    .arm

// Kept as asm: mcr/mrc at 0x02000a5c, which the compiler emits only from inline asm.
    .global func_02000a5c
    .type func_02000a5c, @function
func_02000a5c:
    mrc p15, 0, r0, c1, c0, 0
    ldr r1, func_02000a5c_b8
    bic r0, r0, r1
    mcr p15, 0, r0, c1, c0, 0
    mov r0, #0
    mcr p15, 0, r0, c7, c5, 0
    mcr p15, 0, r0, c7, c6, 0
    mcr p15, 0, r0, c7, c10, 4
    ldr r0, func_02000a5c_bc
    mcr p15, 0, r0, c6, c0, 0
    ldr r0, func_02000a5c_c0
    mcr p15, 0, r0, c6, c1, 0
    ldr r0, func_02000a5c_c4
    mcr p15, 0, r0, c6, c2, 0
    ldr r0, func_02000a5c_c8
    mcr p15, 0, r0, c6, c3, 0
    ldr r0, func_02000a5c_cc
    orr r0, r0, #26
    orr r0, r0, #1
    mcr p15, 0, r0, c6, c4, 0
    ldr r0, func_02000a5c_d0
    mcr p15, 0, r0, c6, c5, 0
    ldr r0, func_02000a5c_d4
    mcr p15, 0, r0, c6, c6, 0
    ldr r0, func_02000a5c_d8
    mcr p15, 0, r0, c6, c7, 0
    mov r0, #32
    mcr p15, 0, r0, c9, c1, 1
    ldr r0, func_02000a5c_cc
    orr r0, r0, #10
    mcr p15, 0, r0, c9, c1, 0
    mov r0, #66
    mcr p15, 0, r0, c2, c0, 1
    mov r0, #66
    mcr p15, 0, r0, c2, c0, 0
    mov r0, #2
    mcr p15, 0, r0, c3, c0, 0
    ldr r0, func_02000a5c_dc
    mcr p15, 0, r0, c5, c0, 3
    ldr r0, func_02000a5c_e0
    mcr p15, 0, r0, c5, c0, 2
    mrc p15, 0, r0, c1, c0, 0
    ldr r1, func_02000a5c_e4
    orr r0, r0, r1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
func_02000a5c_b8:
    .word 0x000f9005
func_02000a5c_bc:
    .word 0x04000033
func_02000a5c_c0:
    .word 0x0200002d
func_02000a5c_c4:
    .word data_027e0021
func_02000a5c_c8:
    .word 0x08000035
func_02000a5c_cc:
    .word data_027e0000
func_02000a5c_d0:
    .word 0x0100002f
func_02000a5c_d4:
    .word 0xffff001d
func_02000a5c_d8:
    .word 0x027ff017
func_02000a5c_dc:
    .word 0x05100011
func_02000a5c_e0:
    .word 0x15111011
func_02000a5c_e4:
    .word 0x0005707d
    .size func_02000a5c, . - func_02000a5c

    .text
    .extern _Z13func_02004c24v
    .extern data_027e0000
    .extern func_01ffd5e4
    .extern func_02000920
    .extern func_02000934
    .extern func_020009e0
    .extern func_02000a5c
    .extern func_0207e528
    .extern func_0207fca4
    .extern main
    .arm

// Kept as asm: msr at 0x02000810, which the compiler emits only from inline asm.
    .global Entry
    .type Entry, @function
Entry:
    mov ip, #67108864
    str ip, [ip, #520]
    bl func_02000a5c
    mov r0, #19
    msr cpsr_c, r0
    ldr r0, Entry_fc
    add r0, r0, #16320
    mov sp, r0
    mov r0, #18
    msr cpsr_c, r0
    ldr r0, Entry_fc
    add r0, r0, #16320
    sub r0, r0, #64
    sub sp, r0, #4
    ldr r1, Entry_100
    sub r1, r0, r1
    mov r0, #31
    msr cpsr_fsxc, r0
    sub sp, r1, #4
    mov r0, #0
    ldr r1, Entry_fc
    mov r2, #16384
    bl func_02000920
    mov r0, #0
    ldr r1, Entry_104
    mov r2, #1024
    bl func_02000920
    mov r0, #512
    ldr r1, Entry_108
    mov r2, #1024
    bl func_02000920
    ldr r1, Entry_10c
    ldr r0, [r1, #20]
    bl func_02000934
    bl func_020009e0
    ldr r0, Entry_10c
    ldr r1, [r0, #12]
    ldr r2, [r0, #16]
    mov r3, r1
    mov r0, #0
Entry_a0:
    cmp r1, r2
    strcc r0, [r1], #4
    bcc Entry_a0
    bic r1, r3, #31
Entry_b0:
    mcr p15, 0, r0, c7, c10, 4
    mcr p15, 0, r1, c7, c5, 1
    mcr p15, 0, r1, c7, c14, 1
    add r1, r1, #32
    cmp r1, r2
    blt Entry_b0
    ldr r1, Entry_110
    str r0, [r1]
    ldr r1, Entry_fc
    add r1, r1, #16320
    add r1, r1, #60
    ldr r0, Entry_114
    str r0, [r1]
    bl func_0207e528
    bl _Z13func_02004c24v
    bl func_0207fca4
    ldr r1, Entry_118
    ldr lr, Entry_11c
    bx r1
Entry_fc:
    .word data_027e0000
Entry_100:
    .word 0x00000600
Entry_104:
    .word 0x05000000
Entry_108:
    .word 0x07000000
Entry_10c:
    .word 0x02000b48
Entry_110:
    .word 0x027fff9c
Entry_114:
    .word func_01ffd5e4
Entry_118:
    .word main
Entry_11c:
    .word 0xffff0000
    .size Entry, . - Entry

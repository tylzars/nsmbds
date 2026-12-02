    .text
    .extern data_027e0000
    .extern data_027e0021
    .arm

// CP15 setup at start: turns the protection unit, caches and TCMs off, invalidates both caches, sets the 8 protection regions, the instruction and data TCM regions, the cache, write buffer and access permission bits per region, then turns the protection unit, caches, TCMs and high vectors on.
    .global func_02000a5c
    .type func_02000a5c, @function
func_02000a5c:
    // control register: clear 0x000f9005 (bit 0 protection unit, bit 2 data cache, bit 12 instruction cache, bit 15, bits 16-19 data/instruction TCM enable and load mode)
    mrc p15, 0, r0, c1, c0, 0
    ldr r1, func_02000a5c_control_off
    bic r0, r0, r1
    mcr p15, 0, r0, c1, c0, 0
    // invalidate the instruction cache, invalidate the data cache, drain the write buffer
    mov r0, #0
    mcr p15, 0, r0, c7, c5, 0
    mcr p15, 0, r0, c7, c6, 0
    mcr p15, 0, r0, c7, c10, 4
    // protection regions (c6, cN): base | size field << 1 | enable
    // region 0: I/O, 0x04000000, 64 MB
    ldr r0, func_02000a5c_region0_io
    mcr p15, 0, r0, c6, c0, 0
    // region 1: main RAM, 8 MB
    ldr r0, func_02000a5c_region1_main_ram
    mcr p15, 0, r0, c6, c1, 0
    // region 2: the 128 KB block holding data TCM
    ldr r0, func_02000a5c_region2
    mcr p15, 0, r0, c6, c2, 0
    // region 3: GBA slot, 0x08000000, 128 MB
    ldr r0, func_02000a5c_region3_gba_slot
    mcr p15, 0, r0, c6, c3, 0
    // region 4: data TCM, its base | 0x1b (16 KB, enabled)
    ldr r0, func_02000a5c_dtcm
    orr r0, r0, #26
    orr r0, r0, #1
    mcr p15, 0, r0, c6, c4, 0
    // region 5: instruction TCM, 0x01000000, 16 MB
    ldr r0, func_02000a5c_region5_itcm
    mcr p15, 0, r0, c6, c5, 0
    // region 6: BIOS, 0xffff0000, 32 KB
    ldr r0, func_02000a5c_region6_bios
    mcr p15, 0, r0, c6, c6, 0
    // region 7: the 4 KB shared work area at the top of main RAM
    ldr r0, func_02000a5c_region7
    mcr p15, 0, r0, c6, c7, 0
    // instruction TCM region (c9, c1, 1): base 0, size field 0x10 (32 MB)
    mov r0, #32
    mcr p15, 0, r0, c9, c1, 1
    // data TCM region (c9, c1, 0): its base | size field 5 (16 KB)
    ldr r0, func_02000a5c_dtcm
    orr r0, r0, #10
    mcr p15, 0, r0, c9, c1, 0
    // instruction cache on for regions 1 and 6 (0x42)
    mov r0, #66
    mcr p15, 0, r0, c2, c0, 1
    // data cache on for regions 1 and 6 (0x42)
    mov r0, #66
    mcr p15, 0, r0, c2, c0, 0
    // write buffer on for region 1
    mov r0, #2
    mcr p15, 0, r0, c3, c0, 0
    // instruction access permissions, 4 bits per region (c5, c0, 3)
    ldr r0, func_02000a5c_insn_permissions
    mcr p15, 0, r0, c5, c0, 3
    // data access permissions, 4 bits per region (c5, c0, 2)
    ldr r0, func_02000a5c_data_permissions
    mcr p15, 0, r0, c5, c0, 2
    // control register: set 0x0005707d (protection unit, data cache, bits 3-6, instruction cache, high vectors at 0xffff0000, round-robin replacement, data TCM, instruction TCM)
    mrc p15, 0, r0, c1, c0, 0
    ldr r1, func_02000a5c_control_on
    orr r0, r0, r1
    mcr p15, 0, r0, c1, c0, 0
    bx lr
func_02000a5c_control_off:
    // control bits cleared first
    .word 0x000f9005
func_02000a5c_region0_io:
    // 0x04000000, size field 0x19 (64 MB), enabled
    .word 0x04000033
func_02000a5c_region1_main_ram:
    // main RAM base, size field 0x16 (8 MB), enabled
    .word 0x0200002d
func_02000a5c_region2:
    // data TCM block base, size field 0x10 (128 KB), enabled
    .word data_027e0021
func_02000a5c_region3_gba_slot:
    // 0x08000000, size field 0x1a (128 MB), enabled
    .word 0x08000035
func_02000a5c_dtcm:
    // data TCM base
    .word data_027e0000
func_02000a5c_region5_itcm:
    // 0x01000000, size field 0x17 (16 MB), enabled
    .word 0x0100002f
func_02000a5c_region6_bios:
    // 0xffff0000, size field 0x0e (32 KB), enabled
    .word 0xffff001d
func_02000a5c_region7:
    // shared work area base, size field 0x0b (4 KB), enabled
    .word 0x027ff017
func_02000a5c_insn_permissions:
    // instruction access, region 7 to 0: 0, 5, 1, 0, 0, 0, 1, 1
    .word 0x05100011
func_02000a5c_data_permissions:
    // data access, region 7 to 0: 1, 5, 1, 1, 1, 0, 1, 1
    .word 0x15111011
func_02000a5c_control_on:
    // control bits set last
    .word 0x0005707d
    .size func_02000a5c, . - func_02000a5c

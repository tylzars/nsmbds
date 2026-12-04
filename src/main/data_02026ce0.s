    .section .rodata
    .balign 4

// Three .rodata blocks the code reads whole, included with .incbin: the repository holds none of their bytes.
    .global data_02026ce0
data_02026ce0:
    .incbin "extract/usa/arm9/arm9.bin", 0x26ce0, 0xb99c
    .global data_0203267c
data_0203267c:
    .incbin "extract/usa/arm9/arm9.bin", 0x3267c, 0x4dd4
    .global data_02037450
data_02037450:
    .incbin "extract/usa/arm9/arm9.bin", 0x37450, 0x1d20

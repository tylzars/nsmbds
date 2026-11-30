    .text
    .incbin "extract/usa/arm9/arm9.bin", 0x0, 0x74
    .thumb

// Kept as asm: swi at 0x02000074, which the compiler emits only from inline asm.
    .global HuffUnCompReadByCallback
    .type HuffUnCompReadByCallback, @function
HuffUnCompReadByCallback:
    swi 19
    bx lr
    .size HuffUnCompReadByCallback, . - HuffUnCompReadByCallback
    .incbin "extract/usa/arm9/arm9.bin", 0x78, 0x6a

// Kept as asm: swi at 0x020000e2, which the compiler emits only from inline asm.
    .global LZ77UnCompReadNormalWrite8bit
    .type LZ77UnCompReadNormalWrite8bit, @function
LZ77UnCompReadNormalWrite8bit:
    swi 17
    bx lr
    .size LZ77UnCompReadNormalWrite8bit, . - LZ77UnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0xe6, 0x6e

// Kept as asm: swi at 0x02000154, which the compiler emits only from inline asm.
    .global IsDebugger
    .type IsDebugger, @function
IsDebugger:
    swi 15
    bx lr
    .size IsDebugger, . - IsDebugger
    .incbin "extract/usa/arm9/arm9.bin", 0x158, 0x64

// Kept as asm: swi at 0x020001be, which the compiler emits only from inline asm.
    .global VBlankIntrWait
    .type VBlankIntrWait, @function
VBlankIntrWait:
    mov r2, #0
    swi 5
    bx lr
    .size VBlankIntrWait, . - VBlankIntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0x1c2, 0x74

// Kept as asm: swi at 0x02000236, which the compiler emits only from inline asm.
    .global Mod
    .type Mod, @function
Mod:
    swi 9
    add r0, r1, #0
    bx lr
    .size Mod, . - Mod
    .incbin "extract/usa/arm9/arm9.bin", 0x23c, 0x6e

// Kept as asm: swi at 0x020002aa, which the compiler emits only from inline asm.
    .global CpuFastSet
    .type CpuFastSet, @function
CpuFastSet:
    swi 12
    bx lr
    .size CpuFastSet, . - CpuFastSet
    .incbin "extract/usa/arm9/arm9.bin", 0x2ae, 0x50

// Kept as asm: swi at 0x020002fe, which the compiler emits only from inline asm.
    .global GetCRC16
    .type GetCRC16, @function
GetCRC16:
    swi 14
    bx lr
    .size GetCRC16, . - GetCRC16
    .incbin "extract/usa/arm9/arm9.bin", 0x302, 0x7e

// Kept as asm: swi at 0x02000380, which the compiler emits only from inline asm.
    .global Halt
    .type Halt, @function
Halt:
    swi 6
    bx lr
    .size Halt, . - Halt
    .incbin "extract/usa/arm9/arm9.bin", 0x384, 0x58

// Kept as asm: swi at 0x020003dc, which the compiler emits only from inline asm.
    .global Div
    .type Div, @function
Div:
    swi 9
    bx lr
    .size Div, . - Div
    .incbin "extract/usa/arm9/arm9.bin", 0x3e0, 0x56

// Kept as asm: swi at 0x02000436, which the compiler emits only from inline asm.
    .global CpuSet
    .type CpuSet, @function
CpuSet:
    swi 11
    bx lr
    .size CpuSet, . - CpuSet
    .incbin "extract/usa/arm9/arm9.bin", 0x43a, 0x72

// Kept as asm: swi at 0x020004ac, which the compiler emits only from inline asm.
    .global RLUnCompReadByCallbackWrite16bit
    .type RLUnCompReadByCallbackWrite16bit, @function
RLUnCompReadByCallbackWrite16bit:
    swi 21
    bx lr
    .size RLUnCompReadByCallbackWrite16bit, . - RLUnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x4b0, 0x78

// Kept as asm: swi at 0x02000528, which the compiler emits only from inline asm.
    .global SoftReset
    .type SoftReset, @function
SoftReset:
    swi 0
    bx lr
    .size SoftReset, . - SoftReset
    .incbin "extract/usa/arm9/arm9.bin", 0x52c, 0x54

// Kept as asm: swi at 0x02000580, which the compiler emits only from inline asm.
    .global RLUnCompReadNormalWrite8bit
    .type RLUnCompReadNormalWrite8bit, @function
RLUnCompReadNormalWrite8bit:
    swi 20
    bx lr
    .size RLUnCompReadNormalWrite8bit, . - RLUnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0x584, 0x62

// Kept as asm: swi at 0x020005e6, which the compiler emits only from inline asm.
    .global Sqrt
    .type Sqrt, @function
Sqrt:
    swi 13
    bx lr
    .size Sqrt, . - Sqrt
    .incbin "extract/usa/arm9/arm9.bin", 0x5ea, 0x62

// Kept as asm: swi at 0x0200064c, which the compiler emits only from inline asm.
    .global BitUnPack
    .type BitUnPack, @function
BitUnPack:
    swi 16
    bx lr
    .size BitUnPack, . - BitUnPack
    .incbin "extract/usa/arm9/arm9.bin", 0x650, 0x7e

// Kept as asm: swi at 0x020006ce, which the compiler emits only from inline asm.
    .global LZ77UnCompReadByCallbackWrite16bit
    .type LZ77UnCompReadByCallbackWrite16bit, @function
LZ77UnCompReadByCallbackWrite16bit:
    swi 18
    bx lr
    .size LZ77UnCompReadByCallbackWrite16bit, . - LZ77UnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x6d2, 0x66

// Kept as asm: swi at 0x02000738, which the compiler emits only from inline asm.
    .global WaitByLoop
    .type WaitByLoop, @function
WaitByLoop:
    swi 3
    bx lr
    .size WaitByLoop, . - WaitByLoop
    .incbin "extract/usa/arm9/arm9.bin", 0x73c, 0x66

// Kept as asm: swi at 0x020007a2, which the compiler emits only from inline asm.
    .global IntrWait
    .type IntrWait, @function
IntrWait:
    swi 4
    bx lr
    .size IntrWait, . - IntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0x7a6, 0x5a

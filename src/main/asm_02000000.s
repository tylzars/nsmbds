    .text
    .incbin "extract/usa/arm9/arm9.bin", 0x0, 0x74
    .thumb

// BIOS Huffman decompression with the input read through callbacks (r0 source, r1 destination, r2 passed through, r3
//   the callback table).
    .global HuffUnCompReadByCallback
    .type HuffUnCompReadByCallback, @function
HuffUnCompReadByCallback:
    // BIOS call 0x13: Huffman decompression, input through callbacks
    swi 19
    bx lr
    .size HuffUnCompReadByCallback, . - HuffUnCompReadByCallback
    .incbin "extract/usa/arm9/arm9.bin", 0x78, 0x6a

// BIOS LZ77 decompression from memory r0 to r1, written 8 bits at a time.
    .global LZ77UnCompReadNormalWrite8bit
    .type LZ77UnCompReadNormalWrite8bit, @function
LZ77UnCompReadNormalWrite8bit:
    // BIOS call 0x11: LZ77 decompression, 8-bit writes
    swi 17
    bx lr
    .size LZ77UnCompReadNormalWrite8bit, . - LZ77UnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0xe6, 0x6e

// BIOS check for debugger hardware: returns nonzero in r0 when running on it.
    .global IsDebugger
    .type IsDebugger, @function
IsDebugger:
    // BIOS call 0x0f: is a debugger present
    swi 15
    bx lr
    .size IsDebugger, . - IsDebugger
    .incbin "extract/usa/arm9/arm9.bin", 0x158, 0x64

// Waits in the BIOS until the next VBlank interrupt (r2 = 0 for the call).
    .global VBlankIntrWait
    .type VBlankIntrWait, @function
VBlankIntrWait:
    // r2 = 0 for the BIOS call
    mov r2, #0
    // BIOS call 0x05: wait for VBlank
    swi 5
    bx lr
    .size VBlankIntrWait, . - VBlankIntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0x1c2, 0x74

// BIOS signed divide r0 / r1, returning the remainder.
    .global Mod
    .type Mod, @function
Mod:
    // BIOS call 0x09: r0 = quotient, r1 = remainder
    swi 9
    // return the remainder
    add r0, r1, #0
    bx lr
    .size Mod, . - Mod
    .incbin "extract/usa/arm9/arm9.bin", 0x23c, 0x6e

// BIOS copy or fill in 32-byte blocks: r0 source, r1 destination, r2 word count and mode (bit 24: fill with the word
//   at r0).
    .global CpuFastSet
    .type CpuFastSet, @function
CpuFastSet:
    // BIOS call 0x0c: fast copy/fill
    swi 12
    bx lr
    .size CpuFastSet, . - CpuFastSet
    .incbin "extract/usa/arm9/arm9.bin", 0x2ae, 0x50

// BIOS CRC-16: r0 initial value, r1 data, r2 length in bytes; returns the CRC in r0.
    .global GetCRC16
    .type GetCRC16, @function
GetCRC16:
    // BIOS call 0x0e: CRC-16
    swi 14
    bx lr
    .size GetCRC16, . - GetCRC16
    .incbin "extract/usa/arm9/arm9.bin", 0x302, 0x7e

// Halts the CPU in the BIOS until an interrupt arrives.
    .global Halt
    .type Halt, @function
Halt:
    // BIOS call 0x06: halt
    swi 6
    bx lr
    .size Halt, . - Halt
    .incbin "extract/usa/arm9/arm9.bin", 0x384, 0x58

// BIOS signed divide r0 / r1: quotient in r0, remainder in r1.
    .global Div
    .type Div, @function
Div:
    // BIOS call 0x09: r0 = quotient, r1 = remainder
    swi 9
    bx lr
    .size Div, . - Div
    .incbin "extract/usa/arm9/arm9.bin", 0x3e0, 0x56

// BIOS copy or fill: r0 source, r1 destination, r2 count and mode (bit 24: fill, bit 26: 32-bit units, else 16-bit).
    .global CpuSet
    .type CpuSet, @function
CpuSet:
    // BIOS call 0x0b: copy/fill
    swi 11
    bx lr
    .size CpuSet, . - CpuSet
    .incbin "extract/usa/arm9/arm9.bin", 0x43a, 0x72

// BIOS run-length decompression with the input read through callbacks (r0 source, r1 destination, r2 callback
//   argument, r3 the callback table), written 16 bits at a time.
    .global RLUnCompReadByCallbackWrite16bit
    .type RLUnCompReadByCallbackWrite16bit, @function
RLUnCompReadByCallbackWrite16bit:
    // BIOS call 0x15: run-length decompression, input through callbacks, 16-bit writes
    swi 21
    bx lr
    .size RLUnCompReadByCallbackWrite16bit, . - RLUnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x4b0, 0x78

// Resets through the BIOS (does not return).
    .global SoftReset
    .type SoftReset, @function
SoftReset:
    // BIOS call 0x00: soft reset
    swi 0
    bx lr
    .size SoftReset, . - SoftReset
    .incbin "extract/usa/arm9/arm9.bin", 0x52c, 0x54

// BIOS run-length decompression from memory r0 to r1, written 8 bits at a time.
    .global RLUnCompReadNormalWrite8bit
    .type RLUnCompReadNormalWrite8bit, @function
RLUnCompReadNormalWrite8bit:
    // BIOS call 0x14: run-length decompression, 8-bit writes
    swi 20
    bx lr
    .size RLUnCompReadNormalWrite8bit, . - RLUnCompReadNormalWrite8bit
    .incbin "extract/usa/arm9/arm9.bin", 0x584, 0x62

// BIOS integer square root of r0, result in r0.
    .global Sqrt
    .type Sqrt, @function
Sqrt:
    // BIOS call 0x0d: square root
    swi 13
    bx lr
    .size Sqrt, . - Sqrt
    .incbin "extract/usa/arm9/arm9.bin", 0x5ea, 0x62

// BIOS bit unpacking: r0 source, r1 destination, r2 the unpack parameters (source length, source and destination bit
//   widths, offset).
    .global BitUnPack
    .type BitUnPack, @function
BitUnPack:
    // BIOS call 0x10: bit unpack
    swi 16
    bx lr
    .size BitUnPack, . - BitUnPack
    .incbin "extract/usa/arm9/arm9.bin", 0x650, 0x7e

// BIOS LZ77 decompression with the input read through callbacks (r0 source, r1 destination, r2 callback argument, r3
//   the callback table), written 16 bits at a time.
    .global LZ77UnCompReadByCallbackWrite16bit
    .type LZ77UnCompReadByCallbackWrite16bit, @function
LZ77UnCompReadByCallbackWrite16bit:
    // BIOS call 0x12: LZ77 decompression, input through callbacks, 16-bit writes
    swi 18
    bx lr
    .size LZ77UnCompReadByCallbackWrite16bit, . - LZ77UnCompReadByCallbackWrite16bit
    .incbin "extract/usa/arm9/arm9.bin", 0x6d2, 0x66

// Busy-waits in the BIOS for r0 loop iterations.
    .global WaitByLoop
    .type WaitByLoop, @function
WaitByLoop:
    // BIOS call 0x03: delay loop
    swi 3
    bx lr
    .size WaitByLoop, . - WaitByLoop
    .incbin "extract/usa/arm9/arm9.bin", 0x73c, 0x66

// Waits in the BIOS for an interrupt: r0 nonzero discards flags already set, r1 the interrupt flags to wait for.
    .global IntrWait
    .type IntrWait, @function
IntrWait:
    // BIOS call 0x04: wait for interrupt
    swi 4
    bx lr
    .size IntrWait, . - IntrWait
    .incbin "extract/usa/arm9/arm9.bin", 0x7a6, 0x5a

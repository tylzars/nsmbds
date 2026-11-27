#include "code_02060eb0.h"

u32 GX_GetSizeOfX_(u32 bits) {
    u32 size = 0;

    if (bits & VRAM_BANK_A) {
        size += 0x20000;
    }
    if (bits & VRAM_BANK_B) {
        size += 0x20000;
    }
    if (bits & VRAM_BANK_C) {
        size += 0x20000;
    }
    if (bits & VRAM_BANK_D) {
        size += 0x20000;
    }
    if (bits & VRAM_BANK_E) {
        size += 0x10000;
    }
    if (bits & VRAM_BANK_F) {
        size += 0x4000;
    }
    if (bits & VRAM_BANK_G) {
        size += 0x4000;
    }
    if (bits & VRAM_BANK_H) {
        size += 0x8000;
    }
    if (bits & VRAM_BANK_I) {
        size += 0x4000;
    }
    return size;
}

#include "main/code_020247a8.h"
#include "main/code_02007f70.h"
#include "code_02066e98.h"
#include "code_02063894.h"
#include "code_0204430c.h"
#include "registers.h"
#include "main/code_02025f50.h"
#include "main/code_02008a6c.h"

#pragma thumb on
const u8 data_02026cc8[12] = {0x8, 0x10, 0x20, 0x40, 0x10, 0x20, 0x20, 0x40, 0x8, 0x8, 0x10, 0x20};
const u8 data_02026cd4[12] = {0x8, 0x10, 0x20, 0x40, 0x8, 0x8, 0x10, 0x20, 0x10, 0x20, 0x20, 0x40};

void InitScreenOamBuffers(void) {
    if (gOamBufferFirstScreen == 0) {
        gOamBufferFirstScreen = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    if (gOamBufferSecondScreen == 0) {
        gOamBufferSecondScreen = (Unk020247c8 *) func_02044a8c(0x400, 32);
    }
    ResetScreenOamBuffers();
}

void UploadOam(void) {
    if (data_0208b5f8 != 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            GX_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
            return;
        }
        GX_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
        GX_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
        GXS_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
        return;
    }
    GX_LoadOAM(gOamBufferSecondScreen, 0, 0x400);
    GXS_LoadOAM(gOamBufferFirstScreen, 0, 0x400);
}

void FlushScreenOamBuffers(void) {
    FlushCacheRangeOrAll(gOamBufferFirstScreen, 0x400);
    FlushCacheRangeOrAll(gOamBufferSecondScreen, 0x400);
}

void ResetScreenOamBuffers(void) {
    Unk020247c8 *p = gOamBufferFirstScreen;
    p->mUnk_00 = 0xc0;
    p->mUnk_04 = 0;
    MIi_CpuCopy32(gOamBufferFirstScreen, gOamBufferFirstScreen + 1, 24);
    MIi_CpuCopyFast(gOamBufferFirstScreen, gOamBufferFirstScreen + 4, 0x3e0);
    MIi_CpuCopyFast(gOamBufferFirstScreen, gOamBufferSecondScreen, 0x400);
    data_0208b600 = 0;
    data_0208b610 = 0;
    data_0208b60c = 0;
    data_0208b5fc = 0;
}

static inline u32 func_020247c8_inline(s32 k, s32 j, u32 b) {
    return (b - (GetOamWidth(j, k) >> 1) & 0x1ff) << 16;
}

void AddCenteredScreenOamEntry(u32 screenIndex, u32 centerX, u32 centerY, u32 tile, u32 palette, s32 attributes,
                               u32 priority) {
    s32 j;
    Unk020247c8 *entry;
    s32 *countPtr;
    s32 k;
    if (screenIndex == 0) {
        countPtr = &data_0208b610;
        j = *countPtr;
        if (j >= 128) {
            return;
        }
        entry = gOamBufferFirstScreen + j;
    } else {
        countPtr = &data_0208b600;
        j = *countPtr;
        if (j >= 128) {
            return;
        }
        entry = gOamBufferSecondScreen + j;
    }
    j = (attributes & 0xc000) >> 14;
    centerY = (u32) (centerY - (GetOamHeight(j, (s32) (((u32) attributes & 0xc0000000) >> 30)) >> 1));
    centerY = (u32) centerY;
    k = func_020247c8_inline(((u32) attributes & 0xc0000000) >> 30, (s64) j, centerX);
    entry->mUnk_00 = k | (attributes | centerY & 0xff);
    entry->mUnk_04 = palette << 12 | (tile | priority << 10);
    *countPtr = *countPtr + 1;
}

u8 GetOamWidth(u32 shape, u32 size) {
    return (data_02026cc8 + size)[shape * 4];
}

u8 GetOamHeight(u32 shape, u32 size) {
    return (data_02026cd4 + size)[shape * 4];
}
#pragma thumb off

u8 data_0208b5f8;
Unk020247c8 *gOamBufferFirstScreen;
Unk020247c8 *gOamBufferSecondScreen;
s32 data_0208b610;
s32 data_0208b5fc;
s32 data_0208b60c;
s32 data_0208b600;

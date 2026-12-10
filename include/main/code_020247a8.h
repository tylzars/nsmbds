#pragma once

#include "types.h"

struct Unk020247c8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

extern const u8 data_02026cc8[12];
extern const u8 data_02026cd4[12];
extern u8 data_0208b5f8;

void InitScreenOamBuffers(void);
void UploadOam(void);
void FlushScreenOamBuffers(void);
void ResetScreenOamBuffers(void);
void AddCenteredScreenOamEntry(u32 screenIndex, u32 centerX, u32 centerY, u32 tile, u32 palette, s32 attributes,
                               u32 priority);
u8 GetOamWidth(u32 shape, u32 size);
u8 GetOamHeight(u32 shape, u32 size);

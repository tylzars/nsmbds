#pragma once

#include "types.h"

class UnkStruct_020b793c {
public:
    void func_ov000_020b793c();

    /* 000 */ u8 pad_000[0x514];
    /* 514 */ s32 mUnk_514;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u8 pad_51a[2];
    /* 51c */ s32 mUnk_51c;
    /* 520 */ u16 mUnk_520;
    /* 522 */ u8 pad_522[2];
    /* 524 */ s32 mUnk_524;
    /* 528 */ u16 mUnk_528;
};

extern "C" {
void *G2_GetBG2CharPtr(void);
void MIi_CpuCopy16(const void *a, void *b, u32 c);
}

extern u8 *data_ov000_020cad38;
extern u8 data_ov000_020cac88;
extern u8 data_ov000_020cac78;
extern u64 data_0208af3c;

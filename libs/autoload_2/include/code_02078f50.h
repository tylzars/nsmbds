#pragma once

#include "code_02070944.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02078f50E {
    /* 000 */ u8 pad_0[0xc0];
    /* 0c0 */ WirelessMessage mUnk_c0;
    /* 178 */ u8 pad_178[8];
} Unk02078f50E;

typedef struct Unk02078f50 {
    /* 000 */ ParentParameter mUnk_0;
    /* 038 */ u8 pad_38[8];
    /* 040 */ u8 mUnk_40[0x400];
    /* 440 */ u8 mUnk_440[0xc0];
    /* 500 */ u8 pad_500[4];
    /* 504 */ void *mUnk_504;
    /* 508 */ u8 pad_508[4];
    /* 50c */ u8 mUnk_50c;
    /* 50d */ u8 mUnk_50d;
    /* 50e */ u8 pad_50e[0xa];
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ void (*mUnk_51c)(u32 a, void *b);
    /* 520 */ u16 *mUnk_520;
    /* 524 */ u8 pad_524[2];
    /* 526 */ u16 mUnk_526;
    /* 528 */ u16 mUnk_528;
    /* 52a */ u16 mUnk_52a;
    /* 52c */ u16 mUnk_52c;
    /* 52e */ u8 pad_52e[0xb2];
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ u32 mUnk_5e4;
    /* 5e8 */ u32 mUnk_5e8;
    /* 5ec */ u32 mUnk_5ec;
    /* 5f0 */ u8 pad_5f0[0x10];
    /* 600 */ Unk02078f50E mUnk_600[16];
} Unk02078f50;

typedef struct Unk02098060 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
} Unk02098060;

typedef struct Unk0209804c {
    /* 0000 */ u8 pad_0[0x1316];
    /* 1316 */ u16 mUnk_1316;
    /* 1318 */ u8 pad_1318[4];
    /* 131c */ u32 mUnk_131c;
    /* 1320 */ u32 mUnk_1320;
    /* 1324 */ u8 pad_1324[0x1c4];
    /* 14e8 */ u32 mUnk_14e8[15];
    /* 1524 */ u8 pad_1524[0x5fa4];
    /* 74c8 */ u32 mUnk_74c8;
} Unk0209804c;

void func_02078f50(WirelessMessage *a);

#ifdef __cplusplus
}
#endif

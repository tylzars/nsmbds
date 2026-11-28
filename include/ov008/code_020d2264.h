#pragma once

#include "types.h"
#include "ov008/code_020cd6e8.h"
#include "main/code_020a0edc.h"
#include "main/code_02013c00.h"
#include "main/code_02012638.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_02005eb0.h"
#include "main/code_02023f80.h"
#include "code_0205a094.h"
#include "code_02059220.h"
#include "code_02043fe0.h"
#include "code_0204430c.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"

class UnkStruct_020d2264;

typedef struct Unk020d23b4A {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ UnkStruct_020d2264 *mUnk_2c;
} Unk020d23b4A;

typedef struct Unk020d23b4 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk020d23b4A *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa0];
    /* ac */ u8 mUnk_ac;
    /* ad */ u8 mUnk_ad;
    /* ae */ u8 pad_ae[2];
} Unk020d23b4;

typedef struct Unk020d23b4B {
    /* 00 */ u8 pad_00[0x58];
    /* 58 */ Unk0205a094 *mUnk_58;
} Unk020d23b4B;

typedef struct Unk020d2264C {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk020d2264C;

class UnkStruct_020dda80 {
public:
    void func_ov008_020dda80(s32 a, s32 b);

    /* 000 */ u8 pad_000[0x3d8];
};

class UnkStruct_020d2264A {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4(MtxFx43 *a, Vec3 *b);

    /* 04 */ u8 pad_04[0x54];
};

class UnkStruct_020d2264 : public UnkStruct_020a0edc {
public:
    void func_ov008_020d2264(s32 a);
    void func_ov008_020d23b4(Unk020d23b4 *a);
    void func_ov008_020d24c8();
    void func_ov008_020d2694(s32 a);
    BOOL func_ov008_020d29a0();
    void func_ov008_020d2b68();
    BOOL func_ov008_020d2be4();
    BOOL func_ov008_020d2c54();
    BOOL func_ov008_020d2c90();
    BOOL func_ov008_020d2cc8();
    BOOL func_ov008_020d2cf8();
    BOOL func_ov008_020d2d40();
    BOOL func_ov008_020d2d7c(s32 a);
    BOOL func_ov008_020d2e00();
    void func_ov008_020d3240();
    void func_ov008_020d32c4(s32 a);
    void func_ov008_020d3304();
    void func_ov008_020d36fc();

    /* 120 */ UnkStruct_020dda80 mUnk_120[2];
    /* 8d0 */ u8 pad_8d0[0xc90 - 0x8d0];
    /* c90 */ Unk020d23b4B *mUnk_c90;
    /* c94 */ u8 pad_c94[0x1b90 - 0xc94];
    /* 1b90 */ UnkStruct_020d2264A mUnk_1b90;
    /* 1be8 */ Unk0205a094 *mUnk_1be8;
    /* 1bec */ u8 pad_1bec[0x1e20 - 0x1bec];
    /* 1e20 */ s32 mUnk_1e20;
    /* 1e24 */ u8 pad_1e24[0x1ed8 - 0x1e24];
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ s32 mUnk_1ee0;
    /* 1ee4 */ u8 pad_1ee4[0x2054 - 0x1ee4];
    /* 2054 */ s32 mUnk_2054;
    /* 2058 */ s32 mUnk_2058;
    /* 205c */ s32 mUnk_205c;
    /* 2060 */ u8 pad_2060[0x2070 - 0x2060];
    /* 2070 */ void (UnkStruct_020d2264::*mUnk_2070)();
    /* 2078 */ s32 mUnk_2078;
    /* 207c */ s32 mUnk_207c;
    /* 2080 */ u8 pad_2080[0x20d0 - 0x2080];
    /* 20d0 */ s32 mUnk_20d0[4];
    /* 20e0 */ u8 pad_20e0[4];
    /* 20e4 */ s32 mUnk_20e4;
    /* 20e8 */ s32 mUnk_20e8;
    /* 20ec */ s32 mUnk_20ec;
    /* 20f0 */ s32 mUnk_20f0;
    /* 20f4 */ u8 pad_20f4[0x2108 - 0x20f4];
    /* 2108 */ s32 mUnk_2108[30];
    /* 2180 */ s32 mUnk_2180[30];
    /* 21f8 */ u8 pad_21f8[0x221c - 0x21f8];
    /* 221c */ s32 mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 pad_2224[0x2258 - 0x2224];
    /* 2258 */ Unk020d2264C mUnk_2258[2];
    /* 2268 */ u8 pad_2268[4];
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ u8 pad_2270[0x22b0 - 0x2270];
    /* 22b0 */ u8 mUnk_22b0[30];
    /* 22ce */ u8 mUnk_22ce[0x12];
    /* 22e0 */ u8 mUnk_22e0;
    /* 22e1 */ u8 mUnk_22e1;
    /* 22e2 */ u8 pad_22e2;
    /* 22e3 */ u8 mUnk_22e3;
    /* 22e4 */ u8 pad_22e4[2];
    /* 22e6 */ u8 mUnk_22e6;
    /* 22e7 */ u8 pad_22e7;
    /* 22e8 */ u8 mUnk_22e8;
    /* 22e9 */ u8 pad_22e9[2];
    /* 22eb */ u8 mUnk_22eb;
    /* 22ec */ u8 pad_22ec[4];
    /* 22f0 */ u8 mUnk_22f0;
    /* 22f1 */ u8 mUnk_22f1;
    /* 22f2 */ u8 pad_22f2;
    /* 22f3 */ u8 mUnk_22f3;
    /* 22f4 */ u8 pad_22f4;
    /* 22f5 */ u8 mUnk_22f5;
    /* 22f6 */ u8 pad_22f6[2];
    /* 22f8 */ u8 mUnk_22f8;
    /* 22f9 */ u8 pad_22f9[3];
};

extern void (UnkStruct_020d2264::*data_ov008_020ee65c[])();
extern void (UnkStruct_020d2264::*data_ov008_020ee6fc[])();

void func_ov008_020d24b0(Unk020d23b4 *a);

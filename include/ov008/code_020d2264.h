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

typedef struct Unk020d2264D {
    /* 000 */ u8 pad_000[0x198];
} Unk020d2264D;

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
    void func_ov008_020d3774();
    void func_ov008_020d3b1c();
    void func_ov008_020d3b44();
    void func_ov008_020d3e58();
    void func_ov008_020d3e7c();
    void func_ov008_020d4278();
    void func_ov008_020d4330();
    void func_ov008_020d4368();
    void func_ov008_020d4378();
    void func_ov008_020d4514();
    void func_ov008_020d4548();
    void func_ov008_020d45c0();
    void func_ov008_020d45c4();
    void func_ov008_020d4784();
    void func_ov008_020d4788();
    void func_ov008_020d4a5c();
    void func_ov008_020d4a74();
    void func_ov008_020d4cdc();
    BOOL func_ov008_020d4d00();
    void func_ov008_020d4e34();
    void func_ov008_020d511c();
    void func_ov008_020d5140(s32 a);
    void func_ov008_020d5284();
    void func_ov008_020d5294();
    void func_ov008_020d582c();
    void func_ov008_020d58f4(s32 a);
    void func_ov008_020d59a8(s32 a, Unk020ee424A *b);
    void func_ov008_020d5ab8();
    void func_ov008_020d5af0();
    void func_ov008_020d5b28();
    void func_ov008_020d5d4c();
    void func_ov008_020d5e64();
    void func_ov008_020d61d8();
    void func_ov008_020d6284();
    void func_ov008_020d6384();
    BOOL func_ov008_020d63e4(s32 a);

    /* 120 */ UnkStruct_020dda80 mUnk_120[2];
    /* 8d0 */ Unk020d2264D mUnk_8d0[2];
    /* c00 */ u8 pad_c00[0xc90 - 0xc00];
    /* c90 */ Unk020d23b4B *mUnk_c90;
    /* c94 */ u8 pad_c94[0xe00 - 0xc94];
    /* e00 */ UnkStruct_020194e0 mUnk_e00[5];
    /* 1148 */ u8 pad_1148[0x1708 - 0x1148];
    /* 1708 */ UnkStruct_02018c3c mUnk_1708[8];
    /* 1868 */ u8 pad_1868[0x1b90 - 0x1868];
    /* 1b90 */ UnkStruct_020d2264A mUnk_1b90;
    /* 1be8 */ Unk0205a094 *mUnk_1be8;
    /* 1bec */ u8 pad_1bec[0x1c20 - 0x1bec];
    /* 1c20 */ UnkStruct_020194e0 mUnk_1c20;
    /* 1cc8 */ UnkStruct_020194e0 mUnk_1cc8[2];
    /* 1e18 */ u8 *mUnk_1e18;
    /* 1e1c */ u8 pad_1e1c[4];
    /* 1e20 */ s32 mUnk_1e20;
    /* 1e24 */ s32 mUnk_1e24;
    /* 1e28 */ u8 pad_1e28[0x1e34 - 0x1e28];
    /* 1e34 */ s32 mUnk_1e34[2][4];
    /* 1e54 */ u8 pad_1e54[0x1e90 - 0x1e54];
    /* 1e90 */ s32 mUnk_1e90;
    /* 1e94 */ s32 mUnk_1e94;
    /* 1e98 */ s32 mUnk_1e98;
    /* 1e9c */ u8 pad_1e9c[0x1ec8 - 0x1e9c];
    /* 1ec8 */ s32 mUnk_1ec8;
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ u8 pad_1ed4[4];
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ s32 mUnk_1ee0;
    /* 1ee4 */ u8 pad_1ee4[0x1f24 - 0x1ee4];
    /* 1f24 */ UnkStruct_02039208 mUnk_1f24[8];
    /* 1fa4 */ u8 pad_1fa4[0x1fb0 - 0x1fa4];
    /* 1fb0 */ UnkStruct_02039208 mUnk_1fb0[8];
    /* 2030 */ UnkStruct_02039208 mUnk_2030;
    /* 2040 */ UnkStruct_02039208 mUnk_2040;
    /* 2050 */ u8 pad_2050[0x2054 - 0x2050];
    /* 2054 */ s32 mUnk_2054;
    /* 2058 */ s32 mUnk_2058;
    /* 205c */ s32 mUnk_205c;
    /* 2060 */ u8 pad_2060[4];
    /* 2064 */ s32 mUnk_2064;
    /* 2068 */ s32 mUnk_2068;
    /* 206c */ u8 pad_206c[4];
    /* 2070 */ void (UnkStruct_020d2264::*mUnk_2070)();
    /* 2078 */ s32 mUnk_2078;
    /* 207c */ s32 mUnk_207c;
    /* 2080 */ s32 mUnk_2080[4];
    /* 2090 */ s32 mUnk_2090[4];
    /* 20a0 */ s32 mUnk_20a0[4];
    /* 20b0 */ s32 mUnk_20b0;
    /* 20b4 */ u8 pad_20b4[4];
    /* 20b8 */ s32 mUnk_20b8;
    /* 20bc */ s32 mUnk_20bc;
    /* 20c0 */ s32 mUnk_20c0;
    /* 20c4 */ u8 pad_20c4[4];
    /* 20c8 */ s32 mUnk_20c8;
    /* 20cc */ s32 mUnk_20cc;
    /* 20d0 */ s32 mUnk_20d0[4];
    /* 20e0 */ u8 pad_20e0[4];
    /* 20e4 */ s32 mUnk_20e4;
    /* 20e8 */ s32 mUnk_20e8;
    /* 20ec */ s32 mUnk_20ec;
    /* 20f0 */ s32 mUnk_20f0;
    /* 20f4 */ s32 mUnk_20f4;
    /* 20f8 */ s32 mUnk_20f8[2];
    /* 2100 */ u8 pad_2100[0x2108 - 0x2100];
    /* 2108 */ s32 mUnk_2108[30];
    /* 2180 */ s32 mUnk_2180[30];
    /* 21f8 */ u8 pad_21f8[0x2204 - 0x21f8];
    /* 2204 */ s32 mUnk_2204;
    /* 2208 */ s32 mUnk_2208;
    /* 220c */ s32 mUnk_220c;
    /* 2210 */ u8 pad_2210[4];
    /* 2214 */ s32 mUnk_2214;
    /* 2218 */ s32 mUnk_2218;
    /* 221c */ s32 mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 pad_2224[0x2250 - 0x2224];
    /* 2250 */ s32 mUnk_2250[2];
    /* 2258 */ Unk020d2264C mUnk_2258[2];
    /* 2268 */ s32 mUnk_2268;
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ u8 pad_2270[0x229c - 0x2270];
    /* 229c */ u16 mUnk_229c;
    /* 229e */ u8 pad_229e[2];
    /* 22a0 */ s32 mUnk_22a0[4];
    /* 22b0 */ u8 mUnk_22b0[30];
    /* 22ce */ u8 mUnk_22ce[8];
    /* 22d6 */ u8 mUnk_22d6[2];
    /* 22d8 */ u8 mUnk_22d8[2][2];
    /* 22dc */ u8 mUnk_22dc[2];
    /* 22de */ u8 pad_22de[2];
    /* 22e0 */ u8 mUnk_22e0;
    /* 22e1 */ u8 mUnk_22e1;
    /* 22e2 */ u8 pad_22e2;
    /* 22e3 */ u8 mUnk_22e3;
    /* 22e4 */ u8 pad_22e4;
    /* 22e5 */ u8 mUnk_22e5;
    /* 22e6 */ u8 mUnk_22e6;
    /* 22e7 */ u8 mUnk_22e7;
    /* 22e8 */ u8 mUnk_22e8;
    /* 22e9 */ u8 mUnk_22e9;
    /* 22ea */ u8 mUnk_22ea;
    /* 22eb */ u8 mUnk_22eb;
    /* 22ec */ u8 pad_22ec[2];
    /* 22ee */ u8 mUnk_22ee;
    /* 22ef */ u8 mUnk_22ef;
    /* 22f0 */ u8 mUnk_22f0;
    /* 22f1 */ u8 mUnk_22f1;
    /* 22f2 */ u8 mUnk_22f2;
    /* 22f3 */ u8 mUnk_22f3;
    /* 22f4 */ u8 pad_22f4;
    /* 22f5 */ u8 mUnk_22f5;
    /* 22f6 */ u8 pad_22f6;
    /* 22f7 */ u8 mUnk_22f7;
    /* 22f8 */ u8 mUnk_22f8;
    /* 22f9 */ u8 pad_22f9;
    /* 22fa */ u8 mUnk_22fa;
    /* 22fb */ u8 mUnk_22fb;
};

extern void (UnkStruct_020d2264::*data_ov008_020ee65c[])();
extern void (UnkStruct_020d2264::*data_ov008_020ee6fc[])();

void func_ov008_020d24b0(Unk020d23b4 *a);

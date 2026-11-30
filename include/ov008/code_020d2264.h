#pragma once

#include "types.h"
#include "ov008/code_020cd6e8.h"
#include "ov011/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/code_02013c00.h"
#include "main/code_02012638.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_02005eb0.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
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

typedef UnkStruct_020dc13c Unk020d2264D;

class UnkStruct_020dda80 {
public:
    UnkStruct_020dda80();
    virtual ~UnkStruct_020dda80();
    void func_ov008_020dd9f8(s32 a);
    void func_ov008_020dda80(s32 a, s32 b);
    void func_ov008_020ddb90(s32 a);
    void func_ov008_020ddbb4(MtxFx43 *a, Unk02018e74A *b);
    BOOL func_ov008_020ddc28(u8 a, s32 b, s32 c);

    /* 004 */ UnkStruct_0212db78 mUnk_004;
    /* 3c8 */ s8 *mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 mUnk_3d4;
    /* 3d5 */ s8 mUnk_3d5;
    /* 3d6 */ s8 mUnk_3d6;
    /* 3d7 */ u8 pad_3d7;
};

class UnkStruct_020d2264 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d2264();
    virtual ~UnkStruct_020d2264();
    virtual s32 func_ov008_020d8a0c();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_ov008_020d81d0();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_ov008_020d6e30();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov008_020d7734();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov008_020d81cc();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov008_020d81d8();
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
    void func_ov008_020d65dc();
    void func_ov008_020d67f8();
    void func_ov008_020d6a14();
    void func_ov008_020d6a40();
    void func_ov008_020d6a50();
    void func_ov008_020d6e1c();
    void func_ov008_020d52f0();

    /* 120 */ UnkStruct_020dda80 mUnk_120[2];
    /* 8d0 */ Unk020d2264D mUnk_8d0[2];
    /* c00 */ UnkStruct_02019948 mUnk_c00;
    /* c90 */ Unk020d23b4B *mUnk_c90;
    /* c94 */ UnkStruct_02018c3c mUnk_c94;
    /* cc0 */ UnkStruct_02018c3c mUnk_cc0;
    /* cec */ UnkStruct_02018c3c mUnk_cec;
    /* d18 */ UnkStruct_02019948 mUnk_d18;
    /* da8 */ UnkStruct_02018c3c mUnk_da8;
    /* dd4 */ UnkStruct_02018c3c mUnk_dd4;
    /* e00 */ UnkStruct_020194e0 mUnk_e00[4];
    /* 10a0 */ UnkStruct_020194e0 mUnk_10a0;
    /* 1148 */ UnkStruct_02019948 mUnk_1148[4];
    /* 1388 */ UnkStruct_02018c3c mUnk_1388[4];
    /* 1438 */ UnkStruct_02019948 mUnk_1438[5];
    /* 1708 */ UnkStruct_02018c3c mUnk_1708[5];
    /* 17e4 */ UnkStruct_02018c3c mUnk_17e4[5];
    /* 18c0 */ UnkStruct_02019948 mUnk_18c0[5];
    /* 1b90 */ UnkStruct_02019948 mUnk_1b90;
    /* 1c20 */ UnkStruct_020194e0 mUnk_1c20;
    /* 1cc8 */ UnkStruct_020194e0 mUnk_1cc8[2];
    /* 1e18 */ u8 *mUnk_1e18;
    /* 1e1c */ UnkStruct_02039208 mUnk_1e1c;
    /* 1e2c */ UnkStruct_02039208 mUnk_1e2c[2];
    /* 1e4c */ UnkStruct_02039208 mUnk_1e4c[2];
    /* 1e6c */ UnkStruct_02039208 mUnk_1e6c[2];
    /* 1e8c */ UnkStruct_02039208 mUnk_1e8c;
    /* 1e9c */ UnkStruct_020391f8 mUnk_1e9c;
    /* 1ea8 */ UnkStruct_02039208 mUnk_1ea8;
    /* 1eb8 */ UnkStruct_020391f8 mUnk_1eb8;
    /* 1ec4 */ UnkStruct_02039208 mUnk_1ec4;
    /* 1ed4 */ UnkStruct_02039208 mUnk_1ed4;
    /* 1ee4 */ UnkStruct_02039208 mUnk_1ee4[4];
    /* 1f24 */ UnkStruct_02039208 mUnk_1f24[5];
    /* 1f74 */ UnkStruct_020391f8 mUnk_1f74[5];
    /* 1fb0 */ UnkStruct_02039208 mUnk_1fb0[8];
    /* 2030 */ UnkStruct_02039208 mUnk_2030;
    /* 2040 */ UnkStruct_02039208 mUnk_2040;
    /* 2050 */ UnkStruct_02039208 mUnk_2050;
    /* 2060 */ UnkStruct_020391e8 mUnk_2060;
    /* 206c */ Unk020ee424A *mUnk_206c;
    /* 2070 */ void (UnkStruct_020d2264::*mUnk_2070)();
    void func_ov008_020daaac();
    /* 2078 */ s32 mUnk_2078;
    /* 207c */ s32 mUnk_207c;
    /* 2080 */ s32 mUnk_2080[4];
    /* 2090 */ s32 mUnk_2090[2];
    /* 2098 */ s32 mUnk_2098[2];
    /* 20a0 */ s32 mUnk_20a0[2];
    /* 20a8 */ s32 mUnk_20a8[2];
    /* 20b0 */ s32 mUnk_20b0;
    /* 20b4 */ u8 pad_20b4[4];
    /* 20b8 */ s32 mUnk_20b8;
    /* 20bc */ s32 mUnk_20bc;
    /* 20c0 */ s32 mUnk_20c0;
    /* 20c4 */ s32 mUnk_20c4;
    /* 20c8 */ s32 mUnk_20c8;
    /* 20cc */ s32 mUnk_20cc;
    /* 20d0 */ s32 mUnk_20d0[4];
    /* 20e0 */ s32 mUnk_20e0;
    /* 20e4 */ s32 mUnk_20e4;
    /* 20e8 */ s32 mUnk_20e8;
    /* 20ec */ s32 mUnk_20ec;
    /* 20f0 */ s32 mUnk_20f0;
    /* 20f4 */ s32 mUnk_20f4;
    /* 20f8 */ s32 mUnk_20f8[2];
    /* 2100 */ s32 mUnk_2100[2];
    /* 2108 */ s32 mUnk_2108[30];
    /* 2180 */ s32 mUnk_2180[30];
    /* 21f8 */ s32 mUnk_21f8[2];
    /* 2200 */ u8 pad_2200[4];
    /* 2204 */ s32 mUnk_2204;
    /* 2208 */ s32 mUnk_2208;
    /* 220c */ s32 mUnk_220c;
    /* 2210 */ s32 mUnk_2210;
    /* 2214 */ s32 mUnk_2214;
    /* 2218 */ s32 mUnk_2218;
    /* 221c */ s32 mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ s32 mUnk_2224;
    /* 2228 */ s32 mUnk_2228[2];
    /* 2230 */ s32 mUnk_2230[2];
    /* 2238 */ s32 mUnk_2238[2][3];
    /* 2250 */ s32 mUnk_2250[2];
    /* 2258 */ Unk020d2264C mUnk_2258[2];
    /* 2268 */ s32 mUnk_2268;
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ s32 mUnk_2270;
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 mUnk_227c;
    /* 2280 */ s32 mUnk_2280;
    /* 2284 */ s32 mUnk_2284;
    /* 2288 */ s32 mUnk_2288;
    /* 228c */ s32 mUnk_228c;
    /* 2290 */ s16 mUnk_2290[2];
    /* 2294 */ s16 mUnk_2294[2];
    /* 2298 */ s16 mUnk_2298[2];
    /* 229c */ u16 mUnk_229c;
    /* 229e */ u8 pad_229e[2];
    /* 22a0 */ s32 mUnk_22a0[4];
    /* 22b0 */ u8 mUnk_22b0[30];
    /* 22ce */ u8 mUnk_22ce[8];
    /* 22d6 */ u8 mUnk_22d6[2];
    /* 22d8 */ u8 mUnk_22d8[2][2];
    /* 22dc */ u8 mUnk_22dc[2];
    /* 22de */ u8 mUnk_22de[2];
    /* 22e0 */ u8 mUnk_22e0;
    /* 22e1 */ u8 mUnk_22e1;
    /* 22e2 */ u8 mUnk_22e2;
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
    /* 22f4 */ u8 mUnk_22f4;
    /* 22f5 */ u8 mUnk_22f5;
    /* 22f6 */ u8 mUnk_22f6;
    /* 22f7 */ u8 mUnk_22f7;
    /* 22f8 */ u8 mUnk_22f8;
    /* 22f9 */ u8 pad_22f9;
    /* 22fa */ u8 mUnk_22fa;
    /* 22fb */ u8 mUnk_22fb;
};

extern void (UnkStruct_020d2264::*data_ov008_020ee65c[])();
extern void (UnkStruct_020d2264::*data_ov008_020ee6fc[])();

void func_ov008_020d24b0(Unk020d23b4 *a);

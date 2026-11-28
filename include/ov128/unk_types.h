#pragma once

#include "types.h"

typedef struct Unk020fb2e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk020fb2e4;
extern Unk020fb2e4 data_ov128_020fb2e4;

typedef struct Unk02100dec {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0xc];
    /* 50 */ s32 mUnk_50;
} Unk02100dec;
extern Unk02100dec data_ov128_02100dec;

typedef struct Unk02103088 {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x38];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
} Unk02103088;
extern Unk02103088 data_ov128_02103088;

typedef struct Unk02104384 {
    /* 0000 */ void *mUnk_0000;
    /* 0004 */ u8 pad_0004[0x88];
    /* 008c */ s32 mUnk_008c;
    /* 0090 */ void *mUnk_0090;
    /* 0094 */ u8 pad_0094[0x8];
    /* 009c */ s32 mUnk_009c;
    /* 00a0 */ s32 mUnk_00a0;
    /* 00a4 */ s32 mUnk_00a4;
    /* 00a8 */ void *mUnk_00a8;
    /* 00ac */ s32 mUnk_00ac;
    /* 00b0 */ u8 pad_00b0[0x245c];
    /* 250c */ s32 mUnk_250c;
    /* 2510 */ u8 pad_2510[0x4];
    /* 2514 */ s32 mUnk_2514;
    /* 2518 */ s32 mUnk_2518;
    /* 251c */ u8 mUnk_251c;
} Unk02104384;
extern Unk02104384 *data_ov128_02104384;

typedef struct Unk02104cbc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
} Unk02104cbc;
extern Unk02104cbc data_ov128_02104cbc;

typedef struct Unk02104cec {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
} Unk02104cec;
extern Unk02104cec data_ov128_02104cec;

typedef struct Unk02104cf4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
} Unk02104cf4;
extern Unk02104cf4 data_ov128_02104cf4;

typedef struct Unk02104d14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
} Unk02104d14;
extern Unk02104d14 data_ov128_02104d14;

typedef struct Unk02104d24 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
} Unk02104d24;
extern Unk02104d24 data_ov128_02104d24;

typedef struct Unk02105d34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02105d34;
extern Unk02105d34 data_ov128_02105d34;

typedef struct Unk021060f0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x2a];
    /* 36 */ s16 mUnk_36;
    /* 38 */ u8 pad_38[0x1];
    /* 39 */ u8 mUnk_39;
} Unk021060f0;
extern Unk021060f0 *data_ov128_021060f0;

class UnkStruct_020c2008 {
public:
    UnkStruct_020c2008();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v4();

    /* 04 */ u8 pad_04[0x78];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
};

class UnkStruct_020cbc90 {
public:
    UnkStruct_020cbc90();
    virtual void func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ void *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x2];
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
};

class UnkStruct_020ce280 {
public:
    UnkStruct_020ce280();
    virtual void func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ void *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
};

class UnkStruct_020db4a4 {
public:
    UnkStruct_020db4a4();
    virtual void func_v0();
    virtual s32 func_v1();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ void *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ void *mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
};

extern s16 data_ov128_020fb340;

extern s16 data_ov128_020fb348;

extern s32 data_ov128_020fe3bc;

extern s32 data_ov128_020fe3c0;

extern s32 data_ov128_020fe3c8;

extern s32 data_ov128_020fe3cc;

extern s32 data_ov128_020fe3d0;

extern s32 data_ov128_020fe3d4;

extern s32 data_ov128_020fe3dc;

extern s32 data_ov128_020fe3e0;

extern s32 data_ov128_020fe3e4;

extern s32 data_ov128_020fe3e8;

extern s32 data_ov128_020fe3ec;

extern s32 data_ov128_020fe3f0;

extern s32 data_ov128_020fe3f4;

extern s32 data_ov128_020fe3f8;

extern s32 data_ov128_020fe3fc;

extern s32 data_ov128_020fe400;

extern s32 data_ov128_020fe408;

extern s32 data_ov128_020fe40c;

extern s32 data_ov128_020fe410;

extern s32 data_ov128_020fe414;

extern s32 data_ov128_020fe418;

extern s32 data_ov128_020fe41c;

extern s32 data_ov128_020fe420;

extern s32 data_ov128_020fe5bc;

extern s32 data_ov128_020fe5c0;

extern s32 data_ov128_020fe614;

extern s32 data_ov128_020ff978;

extern s32 data_ov128_0210439c;

extern s32 data_ov128_02104848;

extern s32 data_ov128_0210484c;

extern s32 data_ov128_02104854;

extern s32 data_ov128_02104858;

extern s32 data_ov128_02104874;

extern s32 data_ov128_02104878;

extern s32 data_ov128_0210487c;

extern s16 data_ov128_02104c54;

extern s32 data_ov128_02104c58;

extern s32 data_ov128_02104c60;

extern s32 data_ov128_02104c64;

extern s32 data_ov128_02104c68;

extern s32 data_ov128_02104c6c;

extern s32 data_ov128_02104c74;

extern s32 data_ov128_02104c78;

extern s32 data_ov128_02104c7c;

extern s32 data_ov128_02104c80;

extern s32 data_ov128_02104c84;

extern s32 data_ov128_02104c88;

extern s32 data_ov128_02104c8c;

extern s32 data_ov128_02104c94;

extern s32 data_ov128_02104c98;

extern s32 data_ov128_02104ca8;

extern s32 data_ov128_02104cac;

extern s32 data_ov128_02104cb0;

extern s32 data_ov128_02105c14;

extern s32 data_ov128_02105c18;

extern s32 data_ov128_02105c1c;

extern s16 data_ov128_02105d1c;

extern s16 data_ov128_02105d28;

extern s32 data_ov128_02105ed8;

extern s32 data_ov128_02105edc;

extern s16 data_ov128_021060e0;

extern s32 data_ov128_021060e4;

extern s32 data_ov128_021064f0;

extern s32 data_ov128_021064f8;

typedef struct Unk020fb2cc Unk020fb2cc;
extern Unk020fb2cc *data_ov128_020fb2cc;

typedef struct Unk020fe3b8 Unk020fe3b8;
extern Unk020fe3b8 *data_ov128_020fe3b8;

typedef struct Unk020fe3c4 Unk020fe3c4;
extern Unk020fe3c4 *data_ov128_020fe3c4;

typedef struct Unk020fe3d8 Unk020fe3d8;
extern Unk020fe3d8 *data_ov128_020fe3d8;

typedef struct Unk020fe404 Unk020fe404;
extern Unk020fe404 *data_ov128_020fe404;

typedef struct Unk020fee98 Unk020fee98;
extern Unk020fee98 *data_ov128_020fee98;

typedef struct Unk020ff194 Unk020ff194;
extern Unk020ff194 *data_ov128_020ff194;

typedef struct Unk020ff970 Unk020ff970;
extern Unk020ff970 *data_ov128_020ff970;

typedef struct Unk020ff974 Unk020ff974;
extern Unk020ff974 *data_ov128_020ff974;

typedef struct Unk020ff97c Unk020ff97c;
extern Unk020ff97c *data_ov128_020ff97c;

typedef struct Unk020ff980 Unk020ff980;
extern Unk020ff980 *data_ov128_020ff980;

typedef struct Unk02104394 Unk02104394;
extern Unk02104394 *data_ov128_02104394;

typedef struct Unk02104398 Unk02104398;
extern Unk02104398 *data_ov128_02104398;

typedef struct Unk02104850 Unk02104850;
extern Unk02104850 *data_ov128_02104850;

typedef struct Unk02104860 Unk02104860;
extern Unk02104860 *data_ov128_02104860;

typedef struct Unk02104864 Unk02104864;
extern Unk02104864 *data_ov128_02104864;

typedef struct Unk02104880 Unk02104880;
extern Unk02104880 *data_ov128_02104880;

typedef struct Unk02104884 Unk02104884;
extern Unk02104884 *data_ov128_02104884;

typedef struct Unk02104c5c Unk02104c5c;
extern Unk02104c5c *data_ov128_02104c5c;

typedef struct Unk02104c70 Unk02104c70;
extern Unk02104c70 *data_ov128_02104c70;

typedef struct Unk02104c90 Unk02104c90;
extern Unk02104c90 *data_ov128_02104c90;

typedef struct Unk02104c9c Unk02104c9c;
extern Unk02104c9c *data_ov128_02104c9c;

typedef struct Unk02104ca0 Unk02104ca0;
extern Unk02104ca0 *data_ov128_02104ca0;

typedef struct Unk02104dd4 Unk02104dd4;
extern Unk02104dd4 *data_ov128_02104dd4;

typedef struct Unk02104dd8 Unk02104dd8;
extern Unk02104dd8 *data_ov128_02104dd8;

typedef struct Unk02105ee0 Unk02105ee0;
extern Unk02105ee0 *data_ov128_02105ee0;

typedef struct Unk021060fc Unk021060fc;
extern Unk021060fc *data_ov128_021060fc;

typedef struct Unk021064ec Unk021064ec;
extern Unk021064ec *data_ov128_021064ec;

typedef struct Unk0210658c Unk0210658c;
extern Unk0210658c *data_ov128_0210658c;

typedef struct Unk02106590 Unk02106590;
extern Unk02106590 *data_ov128_02106590;

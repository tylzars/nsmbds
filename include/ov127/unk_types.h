#pragma once

#include "types.h"
#include "main/code_020249dc.h"
#include "main/code_0200bed4.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/unk_types.h"
#include "main/code_02018b1c.h"
#include "code_0204430c.h"
#include "code_0205a70c.h"
#include "code_02057b94.h"
#include "code_0206c648.h"

class UnkStruct_02099be0;
class UnkStruct_020b7260;

typedef struct Unk020b88a4 {
    /* 00 */ Unk0206c890 mUnk_00;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ void *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
} Unk020b88a4;
extern Unk020b88a4 data_ov127_020b88a4;

class UnkStruct_0203d088 {
public:
    virtual s32 func_v0() = 0;
    virtual s32 func_v1() = 0;
    virtual s32 func_v2() = 0;
    virtual s32 func_v3() = 0;
};

class UnkStruct_02099640 : public UnkStruct_0203d088 {
public:
    UnkStruct_02099640();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();

    /* 04 */ UnkStruct_02099be0 *mUnk_04;
};
extern UnkStruct_02099640 data_ov127_020b6f58;

class UnkStruct_02099be0 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02099be0();
    virtual ~UnkStruct_02099be0();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7(s32 a, s32 b, s32 c);
    virtual void func_v8();
    virtual s32 func_v9();
    virtual void func_v10(s32 a);
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19();
    virtual s32 func_v20();
    virtual void func_v21();
    virtual void func_v22() = 0;
    virtual void func_v23() = 0;
    virtual s32 func_v24() = 0;
    virtual void func_v25() = 0;
    virtual void func_v26() = 0;
    virtual s32 func_v27() = 0;

    void func_ov127_02098c8c();
    void func_ov127_02099044(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    void func_ov127_020992bc(u8 a, s32 b, s32 c);

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
};
extern UnkStruct_02099be0 *data_ov127_020b6f50;

typedef void (UnkStruct_020b7260::*Unk020b7260Fn)();

typedef struct Unk020b7260A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020b7260A;

class UnkStruct_020b7260 {
public:
    void func_ov127_0209a66c();
    void func_ov127_0209a6dc();
    void func_ov127_0209a748();
    void func_ov127_0209a798(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
    void func_ov127_0209b898();
    void func_ov127_0209b9a8();
    void func_ov127_0209b9e4();
    void func_ov127_0209ba00();
    void func_ov127_0209bbd8();
    void func_ov127_0209bdb0();
    void func_ov127_0209bdd8();
    void func_ov127_0209be38();
    void func_ov127_0209be80();
    BOOL func_ov127_0209bec8();
    void func_ov127_0209bee0();
    BOOL func_ov127_0209bdec();
    void func_ov127_0209bf70();
    void func_ov127_0209bfa0();
    void func_ov127_0209bfc4();
    void func_ov127_0209c210();
    void func_ov127_0209c464();
    void func_ov127_0209c6b0();
    void func_ov127_0209c6d8();
    void func_ov127_0209c8a0();
    void func_ov127_0209c8d0();
    void func_ov127_0209c8dc();
    void func_ov127_0209c90c();
    BOOL func_ov127_0209c918();
    void func_ov127_0209c930();
    BOOL func_ov127_0209c93c();
    void func_ov127_0209c954();
    UnkStruct_020b7260();
    ~UnkStruct_020b7260();
    void func_ov127_0209af60();
    void func_ov127_0209b038();
    void func_ov127_0209b06c();
    void func_ov127_0209b0b0();
    void func_ov127_0209b264();
    BOOL func_ov127_0209b2f0();
    void func_ov127_0209b310();
    void func_ov127_0209b32c();
    void func_ov127_0209b3e8();
    void func_ov127_0209b3ec();
    void func_ov127_0209b510();
    void func_ov127_0209b538();
    void func_ov127_0209b57c();
    void func_ov127_0209b5bc();
    void func_ov127_0209b5e0();
    void func_ov127_0209b6a8();
    void func_ov127_0209b6d0();

    /* 00 */ Unk020b7260Fn mUnk_00;
    /* 08 */ Unk020b7260Fn mUnk_08;
    /* 10 */ Unk020b7260A mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e[6];
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ Unk0200bed4A mUnk_48[32];
};

typedef struct Unk020a6d00 {
    /* 00 */ s32 mUnk_00[3];
} Unk020a6d00;
extern Unk020a6d00 data_ov127_020a6d00;
extern Unk020b7260Fn data_ov127_020b7024[16];
extern Unk020b7260Fn data_ov127_020b70a4[16];
extern Unk020b7260Fn data_ov127_020b7124[16];
extern Unk0200bed4A *data_ov127_020b71a4[];
extern Unk0200bed4A *data_ov127_020b2208[];
extern Unk0200bed4A *data_ov127_020b2218[];
extern Unk0200bed4A *data_ov127_020b22c8[];
extern const u8 *data_ov127_020b1910[];
extern Unk020b7260Fn data_ov127_020b1790;
extern Unk020b7260Fn data_ov127_020b1830;
extern Unk020b7260Fn data_ov127_020b1840;
extern Unk020b7260Fn data_ov127_020b1780;
extern Unk020b7260Fn data_ov127_020b1788;
extern Unk020b7260Fn data_ov127_020b17a8;
extern Unk020b7260Fn data_ov127_020b1820;
extern Unk020b7260Fn data_ov127_020b1838;
extern s16 data_02083304[];
extern void *data_ov127_020b6ef0[];
void func_ov128_020b8ecc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_ov130_02137508(void);
extern Unk020b7260Fn data_ov127_020b1900;
extern void *data_ov127_020b1d10[];
extern Unk020b7260Fn data_ov127_020b1808;
extern Unk020b7260Fn data_ov127_020b1888;

typedef struct Unk0211bc44D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
} Unk0211bc44D;
extern Unk0211bc44D data_ov129_0211bc44;

typedef struct Unk02100decD {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
} Unk02100decD;
extern Unk02100decD data_ov128_02100dec;
extern UnkStruct_020b7260 data_ov127_020b7260[6];

extern s32 data_ov127_020b1c10;

extern s32 data_ov127_020b1c20;

extern u8 data_ov127_020b6f04;

extern u32 data_ov127_020b6f20;

extern u32 data_ov127_020b6f24;

extern u32 data_ov127_020b6f28;

extern u32 data_ov127_020b6f2c;

extern u32 data_ov127_020b6f30;

extern u32 data_ov127_020b6f34;

extern u32 data_ov127_020b6f38;

extern u32 data_ov127_020b6f3c;

extern u32 data_ov127_020b6f40;

extern u32 data_ov127_020b6f44;

extern u32 data_ov127_020b6f4c;

extern u8 data_ov127_020b6f74[6];

extern s32 data_ov127_020b8630;

extern u8 data_ov127_020b8754;

extern u16 data_ov127_020b8758;

extern s32 data_ov127_020b875c;

extern s32 data_ov127_020b8760;

extern s32 data_ov127_020b8764;

extern s32 data_ov127_020b8770;

extern s32 data_ov127_020b8774;

extern s32 data_ov127_020b877c;

extern s32 data_ov127_020b8780;

extern s32 data_ov127_020b8788;

extern u8 data_ov127_020b88e4;

extern s32 data_ov127_020b88f4;
extern s32 data_ov127_020b88e8;
extern s32 data_ov127_020b88f8;
extern s32 data_ov127_020b8900;
extern s32 data_ov127_020b8904;

extern s32 data_ov127_020b1c0c;

extern s32 data_ov127_020b1c14;

extern s32 data_ov127_020b1c18;

extern s32 data_ov127_020b1c1c;

class UnkStruct_020a04a4;
extern UnkStruct_020a04a4 *data_ov127_020b8664;

class UnkStruct_0209fd28;
extern UnkStruct_0209fd28 *data_ov127_020b8714[];

extern s32 data_ov127_020b8650;
extern void *data_ov127_020b8654;
extern s32 data_ov127_020b86d8[];

typedef struct Unk020a710c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ s32 mUnk_10[4];
    /* 20 */ Vec3 mUnk_20;
    /* 2c */ s32 mUnk_2c;
} Unk020a710c;
extern Unk020a710c data_ov127_020a710c[][2];
extern Unk020a710c data_ov127_020a7cdc[][5];
extern Unk020a710c data_ov127_020a746c[][3];
extern Unk020a710c data_ov127_020a6e0c[][4];
extern MtxFx43 data_ov127_020a6ddc;

extern s32 data_ov127_020b8818;
extern void **data_ov127_020b881c;
extern void *data_ov127_020b381c[];
extern s32 data_ov127_020b88f0;
extern Unk020b88a4 *data_ov127_020b88ec;
extern s8 *data_ov127_020b88d8;
extern u8 data_ov127_020b88fc[4];

extern s32 data_ov127_020b6f70;

class UnkStruct_020b7a10;
typedef void (UnkStruct_020b7a10::*Unk020b7a10Fn)();

class UnkStruct_020b7a10 {
public:
    UnkStruct_020b7a10();
    ~UnkStruct_020b7a10();
    void func_ov127_0209c9ec();
    void func_ov127_0209ca40();
    void func_ov127_0209cafc();
    void func_ov127_0209cb3c();
    void func_ov127_0209cc24();
    void func_ov127_0209cc90();
    void func_ov127_0209ccd0(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e,
                             void (*f)());

    /* 00 */ void (*mUnk_00)();
    /* 04 */ UnkStruct_020030d8 mUnk_04;
    /* 10 */ UnkStruct_020030d8 mUnk_10;
    /* 1c */ UnkStruct_020030d8 mUnk_1c;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
};
extern UnkStruct_020b7a10 data_ov127_020b7a10[64];
extern Unk020b7a10Fn data_ov127_020b6fc4[2];
extern Unk020b7a10Fn data_ov127_020b6fd4[2];
extern Unk020b7a10Fn data_ov127_020b18f8;
extern Unk020b7a10Fn data_ov127_020b1828;
extern Unk020b7a10Fn data_ov127_020b17b0;
extern Unk020b7a10Fn data_ov127_020b1908;
extern Unk0200bed4A *data_ov127_020b214c[];
extern Unk0200bed4A *data_ov127_020b1f80;
extern Unk0200bed4A *data_ov127_020b1f84;
extern Unk0200bed4A *data_ov127_020b1f88;
extern Unk0200bed4A *data_ov127_020b1f8c;
extern Unk0200bed4A *data_ov127_020b1f90;
extern Unk0200bed4A *data_ov127_020b1f94;
extern Unk0200bed4A *data_ov127_020b1f98;
extern Unk0200bed4A *data_ov127_020b1f9c;
extern Unk0200bed4A *data_ov127_020b1fa0;
extern Unk0200bed4A *data_ov127_020b1fa4;
extern Unk0200bed4A *data_ov127_020b1fa8;
extern Unk0200bed4A *data_ov127_020b1fac;
extern Unk0200bed4A *data_ov127_020b1fb0;
extern Unk0200bed4A *data_ov127_020b1fb4;
extern Unk0200bed4A *data_ov127_020b1fb8;
extern Unk0200bed4A *data_ov127_020b1fbc;
extern Unk0200bed4A *data_ov127_020b1fc0;
extern Unk0200bed4A *data_ov127_020b1fc4;
extern Unk0200bed4A *data_ov127_020b1fc8;
extern Unk0200bed4A *data_ov127_020b1fcc;
extern Unk0200bed4A *data_ov127_020b1fd0;
extern Unk0200bed4A *data_ov127_020b1fd4;
extern Unk0200bed4A *data_ov127_020b1fd8;
extern Unk0200bed4A *data_ov127_020b1fdc;
extern Unk0200bed4A *data_ov127_020b1fe0;
extern Unk0200bed4A *data_ov127_020b1fe4;
extern Unk0200bed4A *data_ov127_020b1fe8;
extern Unk0200bed4A *data_ov127_020b1fec;
extern Unk0200bed4A *data_ov127_020b1ff0;
extern Unk0200bed4A *data_ov127_020b1ff4;
extern Unk0200bed4A *data_ov127_020b1ff8;
extern Unk0200bed4A *data_ov127_020b1ffc;
extern Unk0200bed4A *data_ov127_020b2000;
extern Unk020b7260Fn data_ov127_020b18f0;
extern Unk020b7260Fn data_ov127_020b18e8;
extern Unk020b7260Fn data_ov127_020b18e0;
extern Unk020b7260Fn data_ov127_020b18d8;
extern Unk020b7260Fn data_ov127_020b18d0;
extern Unk020b7260Fn data_ov127_020b18c8;
extern Unk020b7260Fn data_ov127_020b18c0;
extern Unk020b7260Fn data_ov127_020b18b8;
extern Unk020b7260Fn data_ov127_020b18b0;
extern Unk020b7260Fn data_ov127_020b18a8;
extern Unk020b7260Fn data_ov127_020b18a0;
extern Unk020b7260Fn data_ov127_020b1898;
extern Unk020b7260Fn data_ov127_020b17d0;
extern Unk020b7260Fn data_ov127_020b1770;
extern Unk020b7260Fn data_ov127_020b1880;
extern Unk020b7260Fn data_ov127_020b1870;
extern Unk020b7260Fn data_ov127_020b1868;
extern Unk020b7260Fn data_ov127_020b1860;
extern Unk020b7260Fn data_ov127_020b17b8;
extern Unk020b7260Fn data_ov127_020b1850;
extern Unk020b7260Fn data_ov127_020b17a0;
extern Unk020b7260Fn data_ov127_020b1858;
extern Unk020b7260Fn data_ov127_020b1890;
extern Unk020b7260Fn data_ov127_020b1768;
extern Unk020b7260Fn data_ov127_020b1810;
extern Unk020b7260Fn data_ov127_020b1818;
extern Unk020b7260Fn data_ov127_020b1848;
extern Unk020b7260Fn data_ov127_020b1798;
extern Unk020b7260Fn data_ov127_020b1878;
extern Unk020b7260Fn data_ov127_020b1800;
extern Unk020b7260Fn data_ov127_020b17f8;
extern Unk020b7260Fn data_ov127_020b17f0;
extern Unk020b7260Fn data_ov127_020b17e8;
extern Unk020b7260Fn data_ov127_020b17e0;
extern Unk020b7260Fn data_ov127_020b17d8;
extern Unk020b7260Fn data_ov127_020b1778;
extern Unk020b7260Fn data_ov127_020b17c8;
extern Unk020b7260Fn data_ov127_020b17c0;
extern void *data_ov127_020b1cfc[5];

extern u8 data_ov127_020a6ce0[];

class UnkStruct_0209ce28;
class UnkStruct_020391e8;
extern UnkStruct_0209ce28 *data_ov129_021214c4;
extern UnkStruct_0209ce28 *data_ov129_021214d4;
extern UnkStruct_0209ce28 *data_ov128_0210439c;
void func_ov128_020d4e80(s32 a, s32 b, s32 c);
void func_ov129_020e5ab4(UnkStruct_020391e8 *a, s16 b, s32 c);
void func_ov130_02123270(s32 a, s32 b);
void func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_021236b0(s32 a);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
s32 func_ov130_0212632c(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, u16 h);
void func_ov130_02126780(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, void *g);
extern u8 data_ov127_020b6f77[];

class UnkStruct_02124c48D {
public:
    UnkStruct_02124c48D();
    virtual ~UnkStruct_02124c48D();
    void func_ov130_02124a70(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e);
    void func_ov130_02124bf8(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c);

    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
};

class UnkStruct_0212509cD {
public:
    UnkStruct_0212509cD();
    virtual ~UnkStruct_0212509cD();
    virtual void func_v2();
    virtual void func_v3(s32 a);
    virtual void func_v4();
    virtual void func_v5(s32 a);
    void func_ov130_02124ca8(Unk0205a70c *a, s32 b, s32 c, s32 d, s32 e, u16 f);
    void func_ov130_02124e34();
    BOOL func_ov130_02124fb8(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e);

    /* 04 */ u8 pad_04[0x2c];
    /* 30 */ void *mUnk_30;
    /* 34 */ u8 pad_34[0x24];
    /* 58 */ Unk0205a094 *mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ void *mUnk_9c;
    /* a0 */ void *mUnk_a0;
    /* a4 */ u8 pad_a4[0x28];
};

class UnkStruct_021255fcD {
public:
    UnkStruct_021255fcD();
    virtual ~UnkStruct_021255fcD();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    virtual void func_v4();
    virtual void func_v5(s32 a);
    BOOL func_ov130_021255a4(NNSG3dResFileHeader *a, u32 b, s32 c);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ Unk0205a094 *mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ MtxFx43 mUnk_60;
};

class UnkStruct_02125378D {
public:
    UnkStruct_02125378D();
    virtual ~UnkStruct_02125378D();
    virtual void func_v2();
    virtual void func_v3(Vec3 *a);
    void func_ov130_021251b0(Unk0205a70c *a, s32 b, u32 c, s32 d, u16 e);
    BOOL func_ov130_021252a4(NNSG3dResFileHeader *a, Unk0205a70c *b, u32 c, s32 d, s32 e);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ Unk0205a094 *mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ MtxFx43 mUnk_60;
    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ u8 pad_9c[0x4];
    /* a0 */ void *mUnk_a0;
    /* a4 */ u8 pad_a4[0x8];
};

void func_ov130_02137528(Unk021395d0 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c);
void func_ov130_021376f8(Unk021395d0 *a, Unk021395d0 *b, s32 c, Unk021395d0 *d);
void func_ov130_021377e8(Unk021395d0 *a, Unk021395d0 *b, Unk021395d0 *c);
void func_ov130_021379bc(Unk021395d0 *a, MtxFx43 *b);
void func_ov130_02137b44(Unk021395d0 *a);

void func_ov128_020bb608(s32 a, s32 b, s32 c);
void func_ov130_021232a8(s32 a);
void func_ov130_02124a5c(void *a, u32 b);
void func_ov130_021249ec(void *a, u32 b);
void func_ov130_02124a48(Unk0204430c *a);
void func_ov130_021249d8(Unk0204430c *a);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
void *func_ov130_021249cc(Unk0204430c *a);
void func_ov130_02125470(UnkStruct_0212509cD *a, void (*b)(NNSG3dRS *), u8 *c, u32 d, u32 e);

class UnkStruct_02124a5c : public Unk0204430c {
public:
    UnkStruct_02124a5c(u32 a) {
        func_ov130_02124a5c(this, a);
    }
    ~UnkStruct_02124a5c() {
        func_ov130_02124a48(this);
    }
};

class UnkStruct_021249ec : public Unk0204430c {
public:
    UnkStruct_021249ec(u32 a) {
        func_ov130_021249ec(this, a);
    }
    ~UnkStruct_021249ec() {
        func_ov130_021249d8(this);
    }
};

class UnkStruct_02124a5cB : public Unk0204430c {
public:
    UnkStruct_02124a5cB(u32 a);
    ~UnkStruct_02124a5cB();
};

class UnkStruct_021249ecB : public Unk0204430c {
public:
    UnkStruct_021249ecB(u32 a);
    ~UnkStruct_021249ecB();
};

extern UnkStruct_02124a5cB data_ov127_020b8670;
extern UnkStruct_021249ecB data_ov127_020b8668;
extern UnkStruct_02124a5cB data_ov127_020b87ac;
extern UnkStruct_021249ecB data_ov127_020b87b4;
extern UnkStruct_021249ecB data_ov127_020b87bc;
extern UnkStruct_021249ecB data_ov127_020b8794;
extern UnkStruct_021249ecB data_ov127_020b878c;
extern UnkStruct_021249ecB data_ov127_020b879c;
extern UnkStruct_021249ecB data_ov127_020b87a4;

extern MtxFx44 data_027e00d0;
extern MtxFx43 data_027e0114;

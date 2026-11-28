#pragma once

#include "types.h"
#include "main/code_020249dc.h"

class UnkStruct_02099be0;
class UnkStruct_020b7260;

typedef struct Unk020b6f58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_02099be0 *mUnk_04;
} Unk020b6f58;
extern Unk020b6f58 data_ov127_020b6f58;

typedef struct Unk020b88a4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ void *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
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
    void func_ov127_0209bee0();
    BOOL func_ov127_0209bdec();
    void func_ov127_0209bf70();

    /* 00 */ Unk020b7260Fn mUnk_00;
    /* 08 */ Unk020b7260Fn mUnk_08;
    /* 10 */ Unk020b7260A mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x103];
};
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

typedef struct Unk020b1c0c Unk020b1c0c;
extern Unk020b1c0c *data_ov127_020b1c0c;

typedef struct Unk020b1c14 Unk020b1c14;
extern Unk020b1c14 *data_ov127_020b1c14;

typedef struct Unk020b1c18 Unk020b1c18;
extern Unk020b1c18 *data_ov127_020b1c18;

typedef struct Unk020b1c1c Unk020b1c1c;
extern Unk020b1c1c *data_ov127_020b1c1c;

typedef struct Unk020b8664 Unk020b8664;
extern Unk020b8664 *data_ov127_020b8664;

typedef struct Unk020b8778 Unk020b8778;
extern Unk020b8778 *data_ov127_020b8778;

typedef struct Unk020b8818 Unk020b8818;
extern Unk020b8818 *data_ov127_020b8818;

typedef struct Unk020b881c Unk020b881c;
extern Unk020b881c *data_ov127_020b881c;

typedef struct Unk020b88f0 Unk020b88f0;
extern Unk020b88f0 *data_ov127_020b88f0;

extern s32 data_ov127_020b6f70;

typedef struct Unk020b7a10 {
    /* 00 */ u8 pad_00[0x2a];
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u8 pad_2c[0x4];
} Unk020b7a10;
extern Unk020b7a10 data_ov127_020b7a10[64];

extern u8 data_ov127_020a6ce0[];

void func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_021236b0(s32 a);

#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "ov000/unk_types.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"

class UnkStruct_020cc85c;
typedef void (UnkStruct_020cc85c::*Unk020cc85cFn)(s32);
struct Unk020dbbb0;
typedef void (Unk020dbbb0::*Unk020dbbb0Fn)();

class UnkStruct_020cc2e0 {
public:
    void func_ov009_020cc2e0();
    void func_ov009_020cc2ec();
    void func_ov009_020cc2f8();
    void func_ov009_020cc304();
    void func_ov009_020cc310();
    void func_ov009_020cc4d0();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_020cc4ec {
public:
    void func_ov009_020cc4ec();
    void func_ov009_020cc560();

    /* 00 */ s32 mUnk_00;
};

class UnkStruct_020cc5e8 {
public:
    void func_ov009_020cc5d4();
    void func_ov009_020cc5e8(u8 a);
    void func_ov009_020cc5f8();
    void func_ov009_020cc6b4();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

class UnkStruct_020cc70c {
public:
    UnkStruct_020cc70c();
    ~UnkStruct_020cc70c();
    void func_ov009_020cc6d4(s32 a, s32 b);
    void func_ov009_020cc6e8();
    void func_ov009_020cc70c();
    void func_ov009_020cc810();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020cc85c {
public:
    void func_ov009_020cc85c(s32 a);
    void func_ov009_020cc87c(s32 a);
    void func_ov009_020cc8ac(s32 a);
    void func_ov009_020cc914(s32 a);
    void func_ov009_020cc978(s32 a);
    void func_ov009_020cc9c4(s32 a);
    void func_ov009_020cca0c(s32 a);
    void func_ov009_020cca4c(s32 a);
    void func_ov009_020cca8c(s32 a);
    void func_ov009_020ccb24(s32 a);
    void func_ov009_020ccb8c(s32 a);
    void func_ov009_020ccbec(s32 a);
    void func_ov009_020ccc50(s32 a);
    void func_ov009_020cccb8(s32 a);
    void func_ov009_020ccd4c(s32 a);
    void func_ov009_020ccd84(s32 a);
    void func_ov009_020cce14(s32 a);
    void func_ov009_020cce98(s32 a);
    void func_ov009_020ccf38(s32 a);
    void func_ov009_020ccfc8(s32 a);

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020cc85cFn mUnk_04;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020cd014 {
public:
    void func_ov009_020cd014();
    void func_ov009_020cd138();
    void func_ov009_020cd170();
    void func_ov009_020cd1c0();
    void func_ov009_020cd1f8();

    /* 00 */ UnkStruct_020cc85c mUnk_00[3];
    /* 78 */ s32 mUnk_78;
};

class UnkStruct_020ce048 {
public:
    void func_ov009_020ce048();
    void func_ov009_020ce0f0();
    void func_ov009_020ce1e0();
    void func_ov009_020ce264();
    void func_ov009_020ce294();
    void func_ov009_020ce2f8();

    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

typedef struct Unk020dbba8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
} Unk020dbba8;
extern Unk020dbba8 *data_ov009_020dbba8;

typedef struct Unk020dbbb0 {
    Unk020dbbb0();
    virtual ~Unk020dbbb0();
    void func_ov009_020cd84c();
    void func_ov009_020cd884();
    void func_ov009_020cd994();
    void func_ov009_020cd9ac();
    void func_ov009_020cd9bc();
    void func_ov009_020cdb24();
    void func_ov009_020cdd0c();
    void func_ov009_020cdd50();
    void func_ov009_020cddb0();
    void func_ov009_020ce35c(Unk020dbba8 *a);
    void func_ov009_020cd2d0();
    void func_ov009_020cd334();
    void func_ov009_020cd3dc();
    void func_ov009_020cd41c(s32 a);
    void func_ov009_020cd464();
    void func_ov009_020cd54c();
    void func_ov009_020cd580();
    void func_ov009_020cd5f0();
    void func_ov009_020cd634();
    void func_ov009_020cd660();
    void func_ov009_020cd688();
    void func_ov009_020cd6b0();
    void func_ov009_020cd6d8();
    void func_ov009_020cd740();
    void func_ov009_020cd770();
    void func_ov009_020cd798();
    void func_ov009_020cd7c8();
    void func_ov009_020cd7f0();
    void func_ov009_020cd818();
    void func_ov009_020cd9ec();
    void func_ov009_020cdaac();

    /* 004 */ s32 mUnk_004;
    /* 008 */ Unk020dbbb0Fn mUnk_008;
    /* 010 */ void *mUnk_010;
    /* 014 */ void *mUnk_014;
    /* 018 */ void *mUnk_018;
    /* 01c */ void *mUnk_01c;
    /* 020 */ void *mUnk_020;
    /* 024 */ void *mUnk_024;
    /* 028 */ void *mUnk_028;
    /* 02c */ void *mUnk_02c;
    /* 030 */ void *mUnk_030;
    /* 034 */ void *mUnk_034;
    /* 038 */ void *mUnk_038;
    /* 03c */ s32 mUnk_03c;
    /* 040 */ s32 mUnk_040;
    /* 044 */ s32 mUnk_044;
    /* 048 */ UnkStruct_020cd014 mUnk_048;
    /* 0c4 */ UnkStruct_020cc2e0 mUnk_0c4;
    /* 0dc */ UnkStruct_020cc70c mUnk_0dc;
    /* 0e8 */ UnkStruct_020cc5e8 mUnk_0e8;
    /* 0eb */ u8 pad_0eb[0x1];
    /* 0ec */ UnkStruct_020cc4ec mUnk_0ec;
    /* 0f0 */ UnkStruct_020ce048 mUnk_0f0;
    /* 110 */ UnkStruct_02023180 mUnk_110;
    /* 904 */ u8 mUnk_904;
    /* 905 */ u8 mUnk_905;
    /* 906 */ u8 mUnk_906;
    /* 907 */ u8 mUnk_907;
} Unk020dbbb0;
extern Unk020dbbb0 *data_ov009_020dbbb0;

typedef struct Unk020dc164 {
    /* 000 */ u8 pad_000[0x1b8];
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0xc];
    /* 1c8 */ void *mUnk_1c8;
} Unk020dc164;
extern Unk020dc164 *data_ov009_020dc164;

typedef struct Unk020dc1a0 {
    /* 000 */ u8 pad_000[0x1b8];
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0xc];
    /* 1c8 */ void *mUnk_1c8;
} Unk020dc1a0;
extern Unk020dc1a0 *data_ov009_020dc1a0;

class UnkStruct_020d4968 {
public:
    UnkStruct_020d4968();
    virtual ~UnkStruct_020d4968();
    void func_ov009_020d4688(s32 a);
    void func_ov009_020d46d0(s32 a);
    void func_ov009_020d4718(s32 a);
    void func_ov009_020d47a0(s32 a, s32 b);
    void func_ov009_020d4860();
    void func_ov009_020d4870(Unk02018e74A *a);

    /* 004 */ UnkStruct_0212db78 mUnk_004;
    /* 3c8 */ s8 *mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 mUnk_3d4;
    /* 3d5 */ s8 mUnk_3d5;
    /* 3d6 */ s8 mUnk_3d6;
    /* 3d7 */ u8 pad_3d7;
};

class UnkStruct_020d5238 {
public:
    UnkStruct_020d5238();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d5238();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x11d];
    /* 121 */ u8 mUnk_121;
    /* 122 */ u8 pad_122[0xe];
    /* 130 */ void *mUnk_130;
    /* 134 */ u8 pad_134[0x28];
};

class UnkStruct_020d52d0 {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d52d0();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xc];
};

class UnkStruct_020d598c {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d598c();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1b8];
    /* 1bc */ void *mUnk_1bc;
    /* 1c0 */ u8 pad_1c0[0x8];
};

class UnkStruct_020d5d8c {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual void func_v15();
    virtual ~UnkStruct_020d5d8c();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x4f8];
    /* 504 */ void *mUnk_504;
};

class UnkStruct_020d76e0 {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d76e0();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4];
};

class UnkStruct_020d875c {
public:
    UnkStruct_020d875c();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d875c();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1c4];
    /* 1c8 */ void *mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x118];
};

class UnkStruct_020d8918 {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d8918();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1b8];
    /* 1bc */ void *mUnk_1bc;
    /* 1c0 */ u8 pad_1c0[0x4];
};

class UnkStruct_020d8c50 {
public:
    virtual void func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d8c50();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u8 pad_00c[0x54];
    /* 060 */ s32 mUnk_060;
    /* 064 */ void *mUnk_064;
    /* 068 */ void *mUnk_068;
    /* 06c */ u8 pad_06c[0xb4];
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x5c];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x34];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ void *mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
};

class UnkStruct_020d950c {
public:
    UnkStruct_020d950c();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_020d950c();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x1c4];
    /* 1c8 */ void *mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x48];
};

class UnkStruct_020dab3c : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_020dab3c();
    virtual s32 func_ov009_020d3b68();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_ov009_020d3a50();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d3a94();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* cc */ UnkStruct_02039208 mUnk_cc;
    /* dc */ UnkStruct_02039208 mUnk_dc;
    /* ec */ UnkStruct_02039208 mUnk_ec;
    /* fc */ UnkStruct_020391f8 mUnk_fc;
};

class UnkStruct_020daaec : public UnkStruct_020dab3c {
public:
    virtual ~UnkStruct_020daaec();
    virtual s32 func_ov009_020d3b68();
    virtual s32 func_ov009_020d3a50();
    virtual s32 func_ov009_020d3a94();
    void func_ov009_020d39a4(s32 a, s32 b, s32 c, s32 d);
};

extern s32 data_ov009_020d98c8;

extern u8 data_ov009_020dbb80;

extern u8 data_ov009_020dbb84;

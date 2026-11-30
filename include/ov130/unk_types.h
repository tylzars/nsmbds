#pragma once

#include "types.h"
#include "code_0205d4b0.h"
#include "code_0205ea1c.h"
#include "code_0205339c.h"
#include "code_0205a340.h"
#include "main/code_02018b1c.h"
#include "main/code_020249dc.h"
#include "main/code_02022a50.h"
#include "main/code_0202509c.h"
#include "main/code_02025f50.h"
#include "main/unk_types.h"

typedef struct Unk02139708 {
    void func_ov130_02122cc8();
    void func_ov130_02122ce8(s32 b, s32 c, s32 d, s16 e);
    /* 00 */ s32 mUnk_00;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ Unk0205d4b0H mUnk_08;
    /* 0c */ struct Unk02139708 *mUnk_0c;
    /* 10 */ struct Unk02139708 *mUnk_10;
} Unk02139708;

typedef struct Unk02139700 {
    Unk02139700();
    /* 000 */ s32 mUnk_000;
    /* 004 */ u8 mUnk_004;
    /* 005 */ u8 pad_005[0x3];
    /* 008 */ Unk02139708 mUnk_008[64];
    /* 508 */ Unk02139708 *mUnk_508[16];
} Unk02139700;
extern Unk02139700 data_ov130_02139700;

typedef struct Unk02137f60 {
    /* 00 */ u8 pad_00[0x3];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ u32 mUnk_10[5];
    /* 24 */ u8 pad_24[0x8];
} Unk02137f60;
extern Unk02137f60 data_ov130_02137f60[];

typedef struct Unk021385b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk021385b0;
extern Unk021385b0 data_ov130_021385b0[];

typedef struct Unk02042590 {
    /* 000 */ u8 pad_000[0x88];
    /* 088 */ void *mUnk_088;
    /* 08c */ void *mUnk_08c;
    /* 090 */ u8 pad_090[0x28];
    /* 0b8 */ void *mUnk_0b8;
    /* 0bc */ void *mUnk_0bc;
    /* 0c0 */ void *mUnk_0c0;
    /* 0c4 */ void *mUnk_0c4;
    /* 0c8 */ void *mUnk_0c8;
    /* 0cc */ s32 mUnk_0cc;
    /* 0d0 */ void *mUnk_0d0;
    /* 0d4 */ u8 pad_0d4[0x1c];
    /* 0f0 */ void *mUnk_0f0;
    /* 0f4 */ void *mUnk_0f4;
    /* 0f8 */ void *mUnk_0f8;
    /* 0fc */ u8 pad_0fc[0xe4];
    /* 1e0 */ void *mUnk_1e0;
    /* 1e4 */ void *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x74];
    /* 25c */ void *mUnk_25c;
    /* 260 */ u8 pad_260[0x10];
    /* 270 */ void *mUnk_270;
} Unk02042590;
extern Unk02042590 data_02042590;

class UnkStruct_02136170;
extern UnkStruct_02136170 data_ov130_0213ad08;

class UnkStruct_0212497c {
public:
    UnkStruct_0212497c();
    virtual ~UnkStruct_0212497c();
    virtual void func_v2();
    virtual void func_v3();
    void func_ov130_02124794();
    void func_ov130_021247b8();
    BOOL func_ov130_021247e4(s32 a);
    void func_ov130_02124934(s32 a, s32 b, s32 c, s16 d, s16 e);

    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_02124c48 {
public:
    UnkStruct_02124c48();
    virtual ~UnkStruct_02124c48();
    void func_ov130_02124a70(MtxFx43 *a, s32 b, s32 c, s32 d, u8 e);
    void func_ov130_02124b88(void *a, s32 b, void *c, s32 d, s32 e);
    void func_ov130_02124bf8(NNSG3dResFileHeader *a, s32 b, NNSG3dResFileHeader *c);

    /* 04 */ NNSG3dResMdl *mUnk_04;
    /* 08 */ NNSG3dResTex *mUnk_08;
};

typedef struct Unk0212509cA {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0212509cA;

typedef struct Unk0212509cB {
    /* 00 */ Unk0212509cA *mUnk_00;
    /* 04 */ u8 mUnk_04;
} Unk0212509cB;

class UnkStruct_02125700 {
public:
    UnkStruct_02125700();
    virtual ~UnkStruct_02125700();
    virtual void func_v2() = 0;
    virtual void func_v3(s32 a) = 0;
};

typedef struct Unk02125750A {
    /* 00 */ u32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
} Unk02125750A;

typedef struct Unk02125a7c {
    /* 00 */ Unk02125750A *mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02125a7c;

class UnkStruct_02125750 {
public:
    BOOL func_ov130_02125750();
    BOOL func_ov130_02125760(s32 a);
    void func_ov130_021257a8(s32 a, s32 b);
    void func_ov130_021259e8();
    void func_ov130_02125a7c(Unk02125a7c *a, s32 b, u8 c, u8 d, u8 e);

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk02125750A *mUnk_04;
    /* 08 */ u32 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ s8 mUnk_2e;
    /* 2f */ s8 mUnk_2f;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
};

class UnkStruct_02126a38 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02126a38() {
    }
    virtual ~UnkStruct_02126a38();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual void func_v18() = 0;
    virtual s8 *func_v19(s32 a) = 0;
    virtual void func_v20(s32 a) = 0;
    void func_ov130_02126c7c();
    void func_ov130_02126fc8();
    BOOL func_ov130_02127050();
    BOOL func_ov130_02127110();
    void func_ov130_021271d0();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s16 mUnk_70;
    /* 72 */ s16 mUnk_72;
    /* 74 */ s16 mUnk_74;
    /* 76 */ s16 mUnk_76;
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
};

class UnkStruct_02136170 : public UnkStruct_02023920 {
public:
    UnkStruct_02136170();
    virtual ~UnkStruct_02136170();
    virtual void func_v2();
    virtual s32 func_v3(s32 a, s32 b);
    virtual s32 func_v4(s32 a);
    virtual s32 func_v5();
    virtual s32 func_v6();
    virtual s32 func_v7();
    void func_ov130_02135230(s32 a);
    void func_ov130_021352a0();
    void func_ov130_021353f8();
    void func_ov130_021354f8();
    void func_ov130_021357dc();
    void func_ov130_02135b24();
    void func_ov130_021360dc();

    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28;
};

typedef struct Unk02138bb0A {
    /* 00 */ s32 mUnk_00[4];
} Unk02138bb0A;

class UnkStruct_ov130_0203d088D {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();
};

class UnkStruct_02138bb0 : public UnkStruct_ov130_0203d088D {
public:
    virtual s32 func_v2();
    void func_ov130_0212a014();
    void func_ov130_0212a100(Unk02138bb0A *a, s32 b, s32 c, s32 d, s32 e, s32 f);

    /* 04 */ Unk02138bb0A mUnk_04;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0x3];
};
extern UnkStruct_02138bb0 data_ov130_0213ac78;

class UnkStruct_02138da0 {
public:
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();
};
extern UnkStruct_02138da0 data_ov130_0213acb8;

class UnkStruct_021246cc : public UnkStruct_0212497c {
public:
    UnkStruct_021246cc();
    virtual ~UnkStruct_021246cc();
    virtual void func_v2();
    void func_ov130_021244e8(UnkStruct_020391e8 *a, s32 b);
    void func_ov130_0212456c(UnkStruct_020391e8 *a, s32 b);
    BOOL func_ov130_021245d0(s32 a);
    void func_ov130_0212469c(s32 a, s32 b, s32 c, s16 d, s16 e);

    /* 20 */ void *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

class UnkStruct_021255fc : public UnkStruct_02125700 {
public:
    UnkStruct_021255fc();
    virtual ~UnkStruct_021255fc();
    virtual void func_v2();
    virtual void func_v3(s32 a);
    virtual void func_v4();
    virtual void func_v5(s32 a);
    NNSG3dResMatData *func_ov130_02125434(s32 a);
    void func_ov130_02125460(NNSG3dSbcCallBackFunc a);
    void func_ov130_02125470(NNSG3dSbcCallBackFunc a, u8 *b, u8 c, u32 d);
    void func_ov130_02125584();
    void func_ov130_02125590();
    BOOL func_ov130_021255a4(NNSG3dResFileHeader *a, u32 b, s32 c);

    /* 04 */ NNSG3dRenderObj mUnk_04;
    /* 58 */ NNSG3dResMdl *mUnk_58;
    /* 5c */ NNSG3dResTex *mUnk_5c;
    /* 60 */ u8 mUnk_60[0x24];
    /* 84 */ Vec3 mUnk_84;
};

class UnkStruct_021364f8 : public UnkStruct_0212497c {
public:
    UnkStruct_021364f8();
    virtual ~UnkStruct_021364f8();
    virtual void func_v3();
    void func_ov130_0213640c(s32 a);
    BOOL func_ov130_02136424();
    void func_ov130_021364a0(s32 a, s32 b, s32 c);

    /* 20 */ s32 mUnk_20;
};

class UnkStruct_02124000 : public UnkStruct_021246cc {
public:
    UnkStruct_02124000();
    virtual ~UnkStruct_02124000();
    virtual void func_v3();
    void func_ov130_02123e18();
    void func_ov130_02123f80(s32 a, s32 b, s32 c, s32 d);

    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
};

class UnkStruct_021241bc : public UnkStruct_021246cc {
public:
    UnkStruct_021241bc();
    virtual ~UnkStruct_021241bc();
    virtual void func_v2();
    virtual void func_v3();
    void func_ov130_02124088();
    void func_ov130_02124154(s16 a, s16 b, u8 c, u8 d);

    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u16 mUnk_50;
    /* 52 */ u8 mUnk_52;
};

class UnkStruct_02124450 : public UnkStruct_021246cc {
public:
    UnkStruct_02124450();
    virtual ~UnkStruct_02124450();
    virtual void func_v2();
    virtual void func_v3();
    void func_ov130_02124248(s32 a);
    BOOL func_ov130_021242c4(s32 a);
    void func_ov130_021243c4(s16 a, s16 b, s32 c, u8 d);

    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ void *mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u16 mUnk_5c;
};

class UnkStruct_02125378 : public UnkStruct_021255fc {
public:
    UnkStruct_02125378();
    virtual ~UnkStruct_02125378();
    virtual void func_v3(s32 a);
    virtual void func_v4();
    virtual void func_v5(s32 a);
    void func_ov130_021251b0(Unk0205a70c *a, s32 b, u32 c, s32 d, u16 e);
    BOOL func_ov130_021252a4(NNSG3dResFileHeader *a, Unk0205a70c *b, u32 c, s32 d, s32 e);

    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ NNSG3dAnmObj *mUnk_9c;
    /* a0 */ Unk02018e74A *mUnk_a0;
    /* a4 */ Unk0205a70c *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
};

class UnkStruct_02127570 : public UnkStruct_021246cc {
public:
    UnkStruct_02127570();
    virtual ~UnkStruct_02127570();
    virtual void func_v3();
    void func_ov130_0212752c();

    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_021276b4 : public UnkStruct_021246cc {
public:
    UnkStruct_021276b4();
    virtual ~UnkStruct_021276b4();
    virtual void func_v3();
    BOOL func_ov130_021275d8();
    void func_ov130_0212764c(s32 a);

    /* 40 */ s32 mUnk_40;
};

class UnkStruct_02128218 : public UnkStruct_021246cc {
public:
    UnkStruct_02128218();
    virtual ~UnkStruct_02128218();
    virtual void func_v3();
    BOOL func_ov130_02128134();
    void func_ov130_021281a8(s32 a);

    /* 40 */ s32 mUnk_40;
};

class UnkStruct_021389d0 : public UnkStruct_02126a38 {
public:
    UnkStruct_021389d0() {
    }
    virtual ~UnkStruct_021389d0();
    virtual void func_v18();
    virtual s8 *func_v19(s32 a);
    virtual void func_v20(s32 a);
};

class UnkStruct_02138904 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138904() {
    }
    virtual ~UnkStruct_02138904();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_02124450 mUnk_64;
    /* c4 */ UnkStruct_021276b4 mUnk_c4;
    /* 108 */ UnkStruct_021276b4 mUnk_108;
    /* 14c */ UnkStruct_02127570 mUnk_14c;
    /* 19c */ u8 mUnk_19c;
    /* 19d */ u8 pad_19d[0x3];
};

class UnkStruct_02138a58 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138a58() {
    }
    virtual ~UnkStruct_02138a58();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_02124450 mUnk_64;
    /* c4 */ UnkStruct_02128218 mUnk_c4;
    /* 108 */ UnkStruct_02128218 mUnk_108;
    /* 14c */ s32 mUnk_14c;
};

class UnkStruct_02128a4c : public UnkStruct_021246cc {
public:
    UnkStruct_02128a4c();
    virtual ~UnkStruct_02128a4c();
    virtual void func_v3();
    void func_ov130_0212893c();
    void func_ov130_02128968(s32 a, s32 b);
    void func_ov130_02128a04(s32 a);

    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
};

class UnkStruct_02128cac : public UnkStruct_021246cc {
public:
    UnkStruct_02128cac();
    virtual ~UnkStruct_02128cac();
    virtual void func_v2();
    virtual void func_v3();
    void func_ov130_02128ab4(s32 a);
    BOOL func_ov130_02128b14(s32 a);
    void func_ov130_02128c68();

    /* 40 */ s32 mUnk_40;
};

class UnkStruct_0212a2a0 : public UnkStruct_021246cc {
public:
    UnkStruct_0212a2a0();
    virtual ~UnkStruct_0212a2a0();
    virtual void func_v3();
    BOOL func_ov130_0212a22c(s32 a);
    void func_ov130_0212a260();

    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
};

class UnkStruct_0212a3c8 : public UnkStruct_021246cc {
public:
    UnkStruct_0212a3c8();
    virtual ~UnkStruct_0212a3c8();
    virtual void func_v3();
    BOOL func_ov130_0212a354(s32 a);
    void func_ov130_0212a388();

    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
};

class UnkStruct_0212aec4 : public UnkStruct_021246cc {
public:
    UnkStruct_0212aec4();
    virtual ~UnkStruct_0212aec4();
    virtual void func_v3();
    void func_ov130_0212a430(s32 a, s32 b, s32 c);
    void func_ov130_0212a478(u8 *a);
    BOOL func_ov130_0212a4cc();
    void func_ov130_0212a4f8(u8 *a);
    void func_ov130_0212a5a8();
    void func_ov130_0212a638();
    void func_ov130_0212a690();
    void func_ov130_0212a6e4();
    void func_ov130_0212ada0(s32 a, s32 b, s32 c, s32 d, u8 *e, u8 f);

    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 mUnk_78;
    /* 79 */ u8 pad_79[0x3];
};

class UnkStruct_0212dbb0 : public UnkStruct_021246cc {
public:
    UnkStruct_0212dbb0();
    virtual ~UnkStruct_0212dbb0();
    virtual void func_v3();
    void func_ov130_0212daf8();
    void func_ov130_0212db58(s32 a);

    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_0212de1c : public UnkStruct_021246cc {
public:
    UnkStruct_0212de1c();
    virtual ~UnkStruct_0212de1c();
    virtual void func_v3();
    BOOL func_ov130_0212dc3c();
    BOOL func_ov130_0212dd28();
    void func_ov130_0212dd54();
    void func_ov130_0212ddb4(s32 a);

    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_02132210 : public UnkStruct_021246cc {
public:
    UnkStruct_02132210();
    virtual ~UnkStruct_02132210();
    virtual void func_v3();
    void func_ov130_021321bc(s32 a);

    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
};

class UnkStruct_021323a8 : public UnkStruct_021246cc {
public:
    UnkStruct_021323a8();
    virtual ~UnkStruct_021323a8();
    virtual void func_v3();
    BOOL func_ov130_021322e0(s32 a);
    void func_ov130_02132314();
    void func_ov130_02132354();

    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x4];
};

class UnkStruct_02132574 : public UnkStruct_021246cc {
public:
    UnkStruct_02132574();
    virtual ~UnkStruct_02132574();
    void func_ov130_02132434(s32 a);
    void func_ov130_021324e8();
    void func_ov130_02132528(s32 a);

    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_02132710 : public UnkStruct_021246cc {
public:
    UnkStruct_02132710();
    virtual ~UnkStruct_02132710();
    virtual void func_v3();
    void func_ov130_0213266c();
    void func_ov130_021326ac(s32 a);

    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
};

class UnkStruct_0213288c : public UnkStruct_021246cc {
public:
    UnkStruct_0213288c();
    virtual ~UnkStruct_0213288c();
    virtual void func_v3();
    void func_ov130_02132844(s32 a);

    /* 40 */ s32 mUnk_40;
};

class UnkStruct_0213294c : public UnkStruct_021246cc {
public:
    UnkStruct_0213294c();
    virtual ~UnkStruct_0213294c();
    virtual void func_v3();
    void func_ov130_02132914(s32 a);
};

class UnkStruct_02132a54 : public UnkStruct_021246cc {
public:
    UnkStruct_02132a54();
    virtual ~UnkStruct_02132a54();
    virtual void func_v3();
    void func_ov130_02132a00(s32 a, s32 b);

    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

class UnkStruct_02132d44 : public UnkStruct_021246cc {
public:
    UnkStruct_02132d44();
    virtual ~UnkStruct_02132d44();
    virtual void func_v3();
    void func_ov130_02132cd0(s32 a, s32 b, s32 c);

    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

class UnkStruct_02134608 : public UnkStruct_021246cc {
public:
    UnkStruct_02134608();
    virtual ~UnkStruct_02134608();
    BOOL func_ov130_02134528();
    void func_ov130_02134560(s32 a);
    void func_ov130_021345b8(s32 a);
};

class UnkStruct_021363a4 : public UnkStruct_021246cc {
public:
    UnkStruct_021363a4();
    virtual ~UnkStruct_021363a4();
    virtual void func_v3();
    void func_ov130_02136234();
    void func_ov130_0213626c(s32 a);
    BOOL func_ov130_021362d4(s32 a);
    void func_ov130_02136334(s32 a, s32 b);

    /* 40 */ s32 mUnk_40;
};

class UnkStruct_021366b0 : public UnkStruct_021246cc {
public:
    UnkStruct_021366b0();
    virtual ~UnkStruct_021366b0();
    virtual void func_v3();
    void func_ov130_02136560(s32 a);
    BOOL func_ov130_021365c8(s32 a);
    void func_ov130_02136630(s32 a, s32 b, s32 c, s32 d);

    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
};

class UnkStruct_021371a0 {
public:
    UnkStruct_021371a0();
    virtual ~UnkStruct_021371a0();
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
    virtual void func_v4(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a);
    u8 func_ov130_02136ab8();
    u8 func_ov130_02136ec4();
    void func_ov130_02136a5c(s32 a);
    void func_ov130_0213672c(s32 a);
    void func_ov130_021368a4(s32 a);
    void func_ov130_02136a00(s32 a, s32 b);
    void func_ov130_02136a20();
    void func_ov130_02136b3c();
    void func_ov130_02136bb0();
    void func_ov130_02136c18();
    void func_ov130_02136cb8();
    void func_ov130_02136cf8();
    void func_ov130_02136d68();
    void func_ov130_02136e40();
    void func_ov130_021370c4(s32 a);

    /* 004 */ s32 mUnk_004;
    /* 008 */ UnkStruct_021366b0 mUnk_008[3];
    /* 0e0 */ UnkStruct_021364f8 mUnk_0e0[4];
    /* 170 */ UnkStruct_021363a4 mUnk_170[2];
    /* 1f8 */ UnkStruct_0212497c *mUnk_1f8[4];
    /* 208 */ u16 mUnk_208;
    /* 20a */ u8 mUnk_20a;
    /* 20b */ u8 mUnk_20b;
    /* 20c */ u8 mUnk_20c;
    /* 20d */ u8 mUnk_20d;
    /* 20e */ u8 mUnk_20e;
};

class UnkStruct_0212da50 : public UnkStruct_021371a0 {
public:
    UnkStruct_0212da50();
    virtual ~UnkStruct_0212da50();
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
    virtual void func_v4(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v6();
    virtual void func_v7();

    /* 20f */ u8 pad_20f[0x1];
    /* 210 */ s16 mUnk_210;
};

struct Unk021305c4A {
    u16 mUnk_0 : 2;
    u16 mUnk_2 : 4;
    u16 mUnk_6 : 1;
    u16 mUnk_7 : 1;
    u16 mUnk_8 : 5;
    u16 mUnk_d : 1;
    u16 mUnk_e : 2;
};

class UnkStruct_021305c4 : public UnkStruct_021371a0 {
public:
    UnkStruct_021305c4();
    virtual ~UnkStruct_021305c4();
    virtual void func_v2();
    virtual s32 func_v3(s32 a);
    virtual void func_v4(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a);
    void func_ov130_021302f8();

    /* 20f */ u8 pad_20f[0x1];
    /* 210 */ Unk021305c4A mUnk_210;
    /* 212 */ u8 pad_212[0x2];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s16 mUnk_21c;
};

class UnkStruct_02123c30 : public UnkStruct_02124000 {
public:
    UnkStruct_02123c30();
    virtual ~UnkStruct_02123c30();
    virtual void func_v3();
    void func_ov130_02123b20(s32 a, s32 b, s32 c);
    void func_ov130_02123c98();
    void func_ov130_02123d8c(s32 a);

    /* 46 */ u8 pad_46[0x2];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
};

class UnkStruct_02123db0 : public UnkStruct_02124000 {
public:
    UnkStruct_02123db0();
    virtual ~UnkStruct_02123db0();
};

class UnkStruct_0212509cB : public UnkStruct_021255fc {
public:
    UnkStruct_0212509cB();
    virtual ~UnkStruct_0212509cB();
    virtual void func_v3(s32 a);
    virtual void func_v4();
    virtual void func_v5(s32 a);
    void func_ov130_02124ca8(Unk0205a70c *a, s32 b, s32 c, s32 d, s32 e, u16 f);
    void func_ov130_02124e34();
    void func_ov130_02124f6c(Unk0212509cB *a);
    void func_ov130_02124f98(Unk0212509cB *a);
    BOOL func_ov130_02124fb8(NNSG3dResFileHeader *a, void *b, u32 c, s32 d, s32 e);

    /* 90 */ UnkStruct_0201fe74 mUnk_90;
    /* 9c */ void *mUnk_9c;
    /* a0 */ Unk02018e74A *mUnk_a0;
    /* a4 */ Unk02018e74A *mUnk_a4;
    /* a8 */ Unk0212509cB mUnk_a8[2];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s8 mUnk_c8;
    /* c9 */ s8 mUnk_c9;
};

class UnkStruct_02138af8 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138af8() {
    }
    virtual ~UnkStruct_02138af8();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    void func_ov130_02128d14();
    void func_ov130_02128d38();
    void func_ov130_02128d50();
    void func_ov130_02128dc8(s32 a);
    void func_ov130_02128e30();

    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ UnkStruct_02124450 mUnk_64;
    /* c4 */ UnkStruct_02123db0 mUnk_c4[4];
    /* 1e4 */ UnkStruct_02128a4c mUnk_1e4[4];
    /* 2f4 */ UnkStruct_02128cac mUnk_2f4;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u32 mUnk_33c;
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344;
    /* 348 */ s32 mUnk_348;
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u16 mUnk_350;
    /* 352 */ u16 mUnk_352;
    /* 354 */ u16 mUnk_354;
    /* 356 */ u8 mUnk_356;
    /* 357 */ u8 mUnk_357;
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x3];
};

class UnkStruct_ov130_0209ce28D {
public:
    UnkStruct_ov130_0209ce28D() {
        func_ov127_0209d2b8();
    }
    void func_ov127_0209d2b8();
    void func_ov127_0209d094();

    /* 00 */ u8 pad_00[0xa0];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ u8 pad_b8[0xc];
    /* c4 */ u16 mUnk_c4;
    /* c6 */ u8 pad_c6[0x2];
};

void func_ov127_020986e4(void);

class UnkStruct_02138bc8 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138bc8() {
    }
    virtual ~UnkStruct_02138bc8();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    void func_ov130_0212af50();
    void func_ov130_0212b04c();
    void func_ov130_0212b2a8();
    BOOL func_ov130_0212b374();
    void func_ov130_0212b654();
    void func_ov130_0212b818();
    void func_ov130_0212b9d4();
    void func_ov130_0212ba4c();
    void func_ov130_0212bad4();
    void func_ov130_0212bb34();
    void func_ov130_0212bbbc();
    void func_ov130_0212bc28();

    /* 5c */ u8 pad_5c[0x80];
    /* dc */ UnkStruct_ov130_0209ce28D mUnk_dc;
    /* 1a4 */ UnkStruct_0212aec4 mUnk_1a4[4];
    /* 394 */ UnkStruct_0212a3c8 mUnk_394;
    /* 3dc */ UnkStruct_0212a2a0 mUnk_3dc;
    /* 424 */ UnkStruct_02023180 mUnk_424;
    /* c18 */ Unk02138bb0A mUnk_c18;
    /* c28 */ u8 mUnk_c28[4];
    /* c2c */ u8 pad_c2c[0x8];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
    /* c3c */ s32 mUnk_c3c;
    /* c40 */ s32 mUnk_c40;
    /* c44 */ s32 mUnk_c44;
    /* c48 */ s32 mUnk_c48;
    /* c4c */ s32 mUnk_c4c;
    /* c50 */ s32 mUnk_c50;
    /* c54 */ s32 mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ u32 mUnk_c60;
    /* c64 */ u32 mUnk_c64;
    /* c68 */ u16 mUnk_c68;
    /* c6a */ s16 mUnk_c6a;
    /* c6c */ u16 mUnk_c6c;
    /* c6e */ u8 mUnk_c6e;
    /* c6f */ u8 mUnk_c6f;
    /* c70 */ u8 mUnk_c70;
    /* c71 */ u8 mUnk_c71;
    /* c72 */ u8 mUnk_c72;
    /* c73 */ u8 mUnk_c73;
    /* c74 */ u8 mUnk_c74;
    /* c75 */ u8 mUnk_c75;
    /* c76 */ u8 mUnk_c76;
    /* c77 */ u8 mUnk_c77;
    /* c78 */ u8 mUnk_c78;
    /* c79 */ u8 pad_c79[0x1];
    /* c7a */ u8 mUnk_c7a;
    /* c7b */ s8 mUnk_c7b;
    /* c7c */ u8 mUnk_c7c;
    /* c7d */ u8 pad_c7d[0xc];
    /* c89 */ u8 mUnk_c89[4];
    /* c8d */ u8 mUnk_c8d[4];
    /* c91 */ u8 mUnk_c91[4];
    /* c95 */ u8 mUnk_c95[4];
    /* c99 */ u8 pad_c99[0xb];
};

class UnkStruct_02138c98 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138c98() {
    }
    virtual ~UnkStruct_02138c98();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5(s32 a);
    virtual s32 func_v6();
    virtual s32 func_v7();
    virtual void func_v8(s32 a);
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_0212da50 mUnk_64;
    /* 278 */ UnkStruct_02123c30 mUnk_278[4];
    /* 3b8 */ UnkStruct_0212de1c mUnk_3b8[5];
    /* 548 */ UnkStruct_0212dbb0 mUnk_548;
    /* 598 */ UnkStruct_0212dbb0 mUnk_598;
    /* 5e8 */ UnkStruct_02124450 mUnk_5e8;
    /* 648 */ UnkStruct_021241bc mUnk_648;
    /* 69c */ u16 mUnk_69c;
    /* 69e */ u16 mUnk_69e;
    /* 6a0 */ u8 mUnk_6a0;
    /* 6a1 */ u8 mUnk_6a1;
    /* 6a2 */ u8 mUnk_6a2;
    /* 6a3 */ u8 pad_6a3[0x1];
};

class UnkStruct_02138d48 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138d48() {
    }
    virtual ~UnkStruct_02138d48();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a, s32 b, s32 c);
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
    void func_ov130_0212eb9c(s32 a);
    void func_ov130_0212ec6c();
    void func_ov130_0212ee64();
    void func_ov130_0212ef1c();
    void func_ov130_0212ef6c();
    void func_ov130_0212ef70(s32 a);
    void func_ov130_0212efe4();
    void func_ov130_0212f094();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_02123c30 mUnk_64[4];
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u8 mUnk_1c4;
    /* 1c5 */ u8 mUnk_1c5;
    /* 1c6 */ u8 mUnk_1c6;
    /* 1c7 */ u8 pad_1c7[0x1];
    /* 1c8 */ u8 mUnk_1c8;
    /* 1c9 */ u8 mUnk_1c9;
    /* 1ca */ u8 mUnk_1ca;
    /* 1cb */ u8 mUnk_1cb;
    /* 1cc */ u8 mUnk_1cc;
    /* 1cd */ u8 mUnk_1cd;
    /* 1ce */ u8 pad_1ce[0x2];
};

class UnkStruct_0213008c {
public:
    UnkStruct_0213008c();
    ~UnkStruct_0213008c();
    void func_ov130_021300a0(s32 a);
    void func_ov130_021301c0();
    void func_ov130_02130200(s32 a, s32 b);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class UnkStruct_02138de4 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138de4() {
    }
    virtual ~UnkStruct_02138de4();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a, s32 b, s32 c);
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
    void func_ov130_02130ca8();
    void func_ov130_0213062c();
    void func_ov130_02130680();
    void func_ov130_02130990();
    void func_ov130_02130d30();
    void func_ov130_02130d64();
    void func_ov130_02130d94();
    void func_ov130_02130dd4();
    void func_ov130_02130e00();
    void func_ov130_02130ef4();
    void func_ov130_02130ef8(s32 a);
    u8 func_ov130_02130fa8();
    void func_ov130_02130fc0();
    u8 func_ov130_02131080();
    s32 func_ov130_02131098();
    void func_ov130_02131538(s32 a);
    void func_ov130_02131614();
    void func_ov130_02131674();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ s32 mUnk_64;
    /* 68 */ UnkStruct_0213008c mUnk_68[4];
    /* f8 */ UnkStruct_020391e8 mUnk_f8;
    /* 104 */ UnkStruct_020391e8 mUnk_104;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u16 mUnk_118[0x200];
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 pad_521[0x3];
    /* 524 */ UnkStruct_021305c4 mUnk_524;
    /* 744 */ u8 mUnk_744;
    /* 745 */ u8 mUnk_745;
    /* 746 */ u8 mUnk_746;
    /* 747 */ u8 pad_747[0x1];
    /* 748 */ s32 mUnk_748;
    /* 74c */ UnkStruct_02123c30 mUnk_74c[4];
    /* 88c */ UnkStruct_02124450 mUnk_88c;
    /* 8ec */ UnkStruct_021241bc mUnk_8ec;
    /* 940 */ u8 mUnk_940;
    /* 941 */ u8 pad_941[0x3];
};

class UnkStruct_02138f3c : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138f3c();
    virtual ~UnkStruct_02138f3c();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a, s32 b, s32 c);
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
    void func_ov130_02132dfc();
    void func_ov130_0213311c();
    void func_ov130_021333b0();

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_02124450 mUnk_64;
    /* c4 */ UnkStruct_02132d44 mUnk_c4[4];
    /* 214 */ UnkStruct_02132a54 mUnk_214;
    /* 25c */ UnkStruct_0213294c mUnk_25c;
    /* 29c */ UnkStruct_0213288c mUnk_29c;
    /* 2e0 */ UnkStruct_02132710 mUnk_2e0;
    /* 330 */ UnkStruct_02132710 mUnk_330;
    /* 380 */ UnkStruct_02132574 mUnk_380;
    /* 3d0 */ UnkStruct_021323a8 mUnk_3d0;
    /* 420 */ UnkStruct_02132210 mUnk_420;
    /* 468 */ UnkStruct_02132210 mUnk_468;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x4];
    /* 4c4 */ u16 mUnk_4c4;
    /* 4c6 */ s16 mUnk_4c6;
    /* 4c8 */ u8 mUnk_4c8;
    /* 4c9 */ u8 mUnk_4c9;
    /* 4ca */ u8 mUnk_4ca;
    /* 4cb */ u8 mUnk_4cb;
    /* 4cc */ s8 mUnk_4cc;
    /* 4cd */ u8 mUnk_4cd;
    /* 4ce */ u8 mUnk_4ce;
    /* 4cf */ u8 mUnk_4cf[5][6];
    /* 4ed */ u8 pad_4ed[0x3];
};

class UnkStruct_02138fb8 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02138fb8() {
    }
    virtual ~UnkStruct_02138fb8();
    virtual s32 func_v0();
    virtual void func_v1(s32 a, s32 b);
    virtual void func_v2(s32 a, s32 b);
    virtual s32 func_v3();
    virtual void func_v4(s32 a, s32 b, s32 c);
    virtual void func_v5(s32 a, s32 b, s32 c);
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

    /* 5c */ u8 pad_5c[0x8];
    /* 64 */ UnkStruct_02123c30 mUnk_64[4];
    /* 1a4 */ UnkStruct_02134608 mUnk_1a4[2];
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ u16 mUnk_22c;
    /* 22e */ u8 mUnk_22e;
    /* 22f */ u8 pad_22f[0x1];
};

class UnkStruct_02139140 : public UnkStruct_02126a38 {
public:
    UnkStruct_02139140() {
    }
    virtual ~UnkStruct_02139140();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual void func_v18();
    virtual s8 *func_v19(s32 a);
    virtual void func_v20(s32 a);
};

extern u8 data_ov130_02138e2c[];
extern u8 data_ov130_02138e30[];
extern u8 data_ov130_02138e34[];
extern u8 data_ov130_02138e38[];
extern s16 data_ov130_02138e40[];

extern u8 data_0208ae0c;

extern u16 data_0208ae28;

void func_020189a8(u32 a, u32 b, u32 c, u32 d);

extern s16 data_0208b5b4;

typedef struct Unk0208b604 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0208b604;

extern s32 data_0208b5fc;

extern s32 data_0208b600;

extern Unk0208b604 *data_0208b604;

extern Unk0208b604 *data_0208b608;

extern s32 data_0208b60c;

extern s32 data_0208b610;

extern s32 data_ov130_02137bf0;

extern Vec3 data_ov130_02137bf4;

extern Vec3 data_ov130_02137c00;

extern s32 data_ov130_02137df0;

extern s32 data_ov130_021385a4;

extern s32 data_ov130_021395cc;

extern u8 data_ov130_021395e4;

extern u16 data_ov130_021395ec;

extern u8 data_ov130_02139630;

extern s32 data_ov130_02139648;

extern s32 data_ov130_02139654;

extern s32 data_ov130_02139664;

extern u8 data_ov130_0213ac60;

extern u8 data_ov130_0213acb4;

extern u8 data_ov130_0213acbc;

extern u8 data_ov130_0213acc0;

extern u16 data_ov130_0213acc4;

extern u16 data_ov130_0213acc8;

extern u8 data_ov130_0213accc[];

extern u8 data_ov130_0213ace8;

extern s32 data_ov130_0213b334;

extern s32 data_ov130_0213b338;

extern s32 data_ov130_0213b33c;

extern s32 data_ov130_0213b340;

extern s32 data_ov130_0213b344;

extern s32 data_ov130_021395f0;

extern s32 data_ov130_02139640;

extern s32 data_ov130_0213964c;

extern Unk0205f15c *data_ov130_02139650;

extern s32 data_ov130_021395fc;

extern s8 data_ov130_02138590;

extern s8 data_ov130_02138594;

extern u8 data_ov130_02138598;

extern s8 data_ov130_0213859c;

extern s32 data_ov130_021385a0;

extern s32 data_ov130_021385a8;

extern s32 data_ov130_021385ac;

extern s8 data_ov130_02139634;

extern u8 data_ov130_02139638;

extern u8 data_ov130_0213963c;

extern s32 data_ov130_02139644;

extern Unk0205d4b0H data_ov130_02139658;

extern Unk0205d4b0H data_ov130_0213965c;

extern s32 data_ov130_02139660;

extern Unk0205d4b0H data_ov130_02139668;

extern s32 data_ov130_0213966c;

extern Unk0205ed80 data_ov130_02139670;

extern u8 data_ov130_02139c60[];

extern char data_ov130_02138660[];

extern u8 data_ov130_02138678[];

extern u8 data_ov130_0213867c[];

extern u8 data_ov130_0213acd0[];

extern u16 data_ov130_0213acd8[];

extern s32 data_ov130_02137c30[];

extern s16 data_ov130_02137c40[];

extern s16 data_ov130_02137c60[];

extern s16 data_ov130_02137c0c[];

extern u8 data_ov130_02137c18[];

extern u8 data_ov130_02137c19[];

extern u16 data_ov130_02137c1c[];

extern s16 data_ov130_02137c20[][2];

extern s16 data_ov130_02137c22[][2];

extern u16 data_ov130_02137de4;

extern s8 *data_ov130_02138980[];

extern u8 data_ov130_0213ac64;

extern u8 data_ov130_02138a24[];

extern u8 data_ov130_02138a25[];

extern s16 data_ov130_02138a30[][2];

extern s16 data_ov130_02138a32[][2];

extern u16 data_ov130_02137c28[];

extern s16 data_ov130_02138aa0[];

extern u8 data_ov130_02138aac[][4];

extern u8 data_ov130_02138b40[];

extern u8 data_ov130_02138b44[];

extern u8 data_ov130_02138b48[];

extern u8 data_ov130_02138b4c[];

extern s32 data_ov130_02138b50[];

u8 func_ov130_021374a0(void);

s32 func_ov130_021374c8(void);

void func_ov130_021374d8(u8 a);

s32 func_ov130_021374e8(void);

void func_ov130_021346cc(u8 a, u8 b);

extern s32 data_ov130_0213ac68[];

void func_ov130_02137518(u32 a);

void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);

extern u8 data_ov130_02138c10[];

extern u8 data_ov130_02138c14[];

extern u8 data_ov130_02138c18[];

extern u8 data_ov130_02138c28[];

extern u8 data_ov130_02138ce0[];

extern u8 data_ov130_02138cec[];

extern u8 data_ov130_02138cfc[];

extern u16 data_ov130_02138d0c[];

extern u8 data_ov130_0213acac[];

extern u32 data_ov130_02137c90[];

extern u32 data_ov130_02137ca0[];

extern u32 data_ov130_02137c80[];

extern u16 data_ov130_02139100[];
extern u8 data_ov130_021395e4;
extern u8 data_ov130_0213ace8;
extern u16 data_ov130_0213acec;
extern u16 data_ov130_0213acf0;
typedef struct Unk0213ad34 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0213ad34;
extern Unk0213ad34 data_ov130_0213ad34[2][192];
extern u16 data_ov130_02139194;
extern u16 data_ov130_02139198;
extern u8 data_ov130_0213951c[];
extern u16 data_ov130_02139524[];
extern u16 data_ov130_02139528[];
extern u16 data_ov130_0213954c[];
extern u8 data_ov130_02139540[];
extern u8 data_ov130_02139541[];
extern s8 data_ov130_02139000;
extern s8 data_ov130_02139008;
extern s8 data_ov130_02139010;
extern s8 data_ov130_02139018;
extern s8 data_ov130_02139020;
extern s8 data_ov130_02139028;
extern s8 data_ov130_02139030;
extern s8 data_ov130_02139038;
extern s8 data_ov130_02139040;
extern s8 data_ov130_02139048;
extern s8 data_ov130_02139050;
extern s8 data_ov130_02139058;
extern s8 data_ov130_02139060;
extern s8 data_ov130_02139068;
extern s8 data_ov130_02139070;
extern s8 data_ov130_02139078;
extern s8 data_ov130_02139080;
extern s8 data_ov130_02139088;
extern s8 data_ov130_02139090;
extern s8 data_ov130_021390a0;
extern s8 data_ov130_021390ac;
extern s8 data_ov130_021390b8;
extern s8 data_ov130_021390c4;
extern s8 data_ov130_021390d0;
extern s8 data_ov130_021390dc;
extern s8 data_ov130_021390e8;
extern s8 data_ov130_021390f4;

void func_ov130_021346fc(void);

void func_ov130_021347e4(s32 a, s32 b);

s32 func_ov130_02137420(void);

void func_ov130_02137430(s32 a);

s32 func_ov130_02137440(void);

extern s32 data_ov130_02137cb0[];

extern u16 data_ov130_02137df8[][5];

extern s16 data_ov130_02137dfa[][5];

extern s16 data_ov130_02137dfc[][5];

extern s16 data_ov130_02137dfe[][5];

extern u8 data_ov130_02137e00[][10];

s32 func_ov130_02137460(void);

void func_ov130_02137470(s32 a);

s32 func_ov130_02137480(void);

void func_ov130_02137490(s32 a);

extern u8 data_ov130_02138e3c[];

extern u8 data_ov130_02138f0c[];

extern u8 data_ov130_02138f84[];

extern u8 data_ov130_02138f88[];

extern s16 data_ov130_02138f8c[];

extern u8 data_ov130_0213acd4[];

void func_ov130_02137450(s32 a);

void func_ov130_021374f8(s32 a);

s32 func_ov130_02137508(void);

extern Unk021395d0 data_ov130_02137d2c;

extern u8 data_ov130_02139520[];
extern u8 data_ov130_0213952c[];
extern u16 data_ov130_02139530[];
extern u16 data_ov130_02139538[];

extern s32 data_ov130_0213b334;
extern s32 data_ov130_0213b338;
extern s32 data_ov130_0213b33c;
extern s32 data_ov130_0213b340;
extern s32 data_ov130_0213b344;
extern s32 data_ov130_0213b348;

#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "ov000/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/code_0200da60.h"
#include "main/code_02018fb8.h"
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

class UnkStruct_020d875c;
extern UnkStruct_020d875c *data_ov009_020dc164;

class UnkStruct_020d950c;
extern UnkStruct_020d950c *data_ov009_020dc1a0;

class UnkStruct_020d4968 {
public:
    UnkStruct_020d4968();
    virtual ~UnkStruct_020d4968();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    BOOL func_ov009_020d48d8(u8 a, s32 b);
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

class UnkStruct_020d5238;
typedef void (UnkStruct_020d5238::*Unk020d5238Fn)();

class UnkStruct_020d5238 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d5238();
    virtual ~UnkStruct_020d5238();
    s32 func_ov009_020d5220();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d5218();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d5014();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d5080();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    void func_ov009_020d49e4();
    void func_ov009_020d4a54(s32 a);
    void func_ov009_020d4b54();
    void func_ov009_020d4bb8(s32 a);
    void func_ov009_020d4c60(s32 a, s32 b);
    void func_ov009_020d4d08();
    void func_ov009_020d4dd8();
    void func_ov009_020d4f20();
    void func_ov009_020d4fbc();

    /* 120 */ u8 mUnk_120;
    /* 121 */ u8 mUnk_121;
    /* 122 */ s16 mUnk_122;
    /* 124 */ s16 mUnk_124;
    /* 126 */ u8 pad_126[2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ Unk020dbbb0 *mUnk_130;
    /* 134 */ u32 mUnk_134;
    /* 138 */ u32 mUnk_138;
    /* 13c */ u32 mUnk_13c;
    /* 140 */ u32 mUnk_140;
    /* 144 */ u32 mUnk_144;
    /* 148 */ u32 mUnk_148;
    /* 14c */ u32 mUnk_14c;
    /* 150 */ u32 mUnk_150;
    /* 154 */ u32 mUnk_154;
    /* 158 */ u32 mUnk_158;
};

class UnkStruct_020d52d0;
typedef void (UnkStruct_020d52d0::*Unk020d52d0Fn)();

class UnkStruct_020d52d0 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d52d0() {
    }
    virtual ~UnkStruct_020d52d0();
    void func_ov009_020d592c();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d584c();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d5768();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d57e0();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d5848();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d5854();
    void func_ov009_020d5364(s32 a);
    void func_ov009_020d5390();
    void func_ov009_020d5424();
    void func_ov009_020d5480();
    void func_ov009_020d5504();
    void func_ov009_020d5578();
    void func_ov009_020d55b0();
    void func_ov009_020d5634();
    void func_ov009_020d570c();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020d52d0Fn mUnk_1c8;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ Unk020dbbb0 *mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

class UnkStruct_020d598c;
typedef void (UnkStruct_020d598c::*Unk020d598cFn)();

class UnkStruct_020d598c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d598c() {
    }
    virtual ~UnkStruct_020d598c();
    void func_ov009_020d5d2c();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d5c98();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d5b94();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d5c10();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d5c94();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d5ca0();
    void func_ov009_020d5a10(s32 a);
    void func_ov009_020d5a40();
    void func_ov009_020d5a94();
    void func_ov009_020d5ae0();
    void func_ov009_020d5b48();

    /* 120 */ UnkStruct_02019948 mUnk_120;
    /* 1b0 */ Unk020d598cFn mUnk_1b0;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ Unk020dbbb0 *mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u32 mUnk_1c4;
};

class UnkStruct_020d5d8c;
typedef void (UnkStruct_020d5d8c::*Unk020d5d8cFn)();

class UnkStruct_020d5d8c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d5d8c() {
    }
    virtual ~UnkStruct_020d5d8c();
    void func_ov009_020d767c();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d7584();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d7458();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d7524();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d7580();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d758c();
    void func_ov009_020d734c(u32 a);
    void func_ov009_020d5dec(s32 a);
    void func_ov009_020d5e1c();
    void func_ov009_020d5eb0();
    void func_ov009_020d5f14();
    void func_ov009_020d5fa8();
    void func_ov009_020d6014();
    void func_ov009_020d60a4();
    void func_ov009_020d6128();
    void func_ov009_020d6168();
    void func_ov009_020d61b0();
    void func_ov009_020d61e4();
    void func_ov009_020d6218();
    void func_ov009_020d62d0();
    void func_ov009_020d632c();
    void func_ov009_020d6388();
    void func_ov009_020d63e4();
    void func_ov009_020d6434();
    void func_ov009_020d6470();
    void func_ov009_020d65a0();
    void func_ov009_020d6614();
    void func_ov009_020d66b0();
    void func_ov009_020d6724();
    void func_ov009_020d67a8();
    void func_ov009_020d6808();
    void func_ov009_020d6880();
    void func_ov009_020d6904();
    void func_ov009_020d6998();
    void func_ov009_020d6a04();
    void func_ov009_020d6a80();
    void func_ov009_020d6ae0();
    void func_ov009_020d6b58();
    void func_ov009_020d6bb8();
    void func_ov009_020d6c74();
    void func_ov009_020d6cec();
    void func_ov009_020d6d88();
    void func_ov009_020d6e70();
    void func_ov009_020d6f00();
    void func_ov009_020d6f5c();
    void func_ov009_020d6fd0();
    void func_ov009_020d702c();
    void func_ov009_020d70e8();
    void func_ov009_020d71b8();
    void func_ov009_020d7238();
    void func_ov009_020d7298();
    void func_ov009_020d72f8();

    /* 120 */ UnkStruct_020d4968 mUnk_120;
    /* 4f8 */ Unk020d5d8cFn mUnk_4f8;
    /* 500 */ s32 mUnk_500;
    /* 504 */ Unk020dbbb0 *mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
};

class UnkStruct_020d76e0;
typedef void (UnkStruct_020d76e0::*Unk020d76e0Fn)();

class UnkStruct_020d76e0 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d76e0() {
    }
    virtual ~UnkStruct_020d76e0();
    void func_ov009_020d7cc4();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d7bdc();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d7ae8();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d7b54();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d7bd8();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d7be4();
    void func_ov009_020d7774(s32 a);
    void func_ov009_020d77a0();
    void func_ov009_020d77bc();
    void func_ov009_020d7858();
    void func_ov009_020d78f0();
    void func_ov009_020d7964();
    void func_ov009_020d79b0();
    void func_ov009_020d7a1c();
    void func_ov009_020d7a68();
    void func_ov009_020d7abc();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020d76e0Fn mUnk_1c8;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ Unk020dbbb0 *mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

class UnkStruct_020d7d24;
typedef void (UnkStruct_020d7d24::*Unk020d7d24Fn)();

typedef struct Unk020d98f4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s8 mUnk_08;
    /* 09 */ u8 pad_09;
} Unk020d98f4;

class UnkStruct_020d7d24 {
public:
    UnkStruct_020d7d24();
    ~UnkStruct_020d7d24();
    void func_ov009_020d7d24(s32 a);
    void func_ov009_020d7da0();
    void func_ov009_020d7e2c();
    void func_ov009_020d7e50(s32 a, s32 b, s32 c, u8 d);
    void func_ov009_020d7eb8(s32 a, s32 b);
    BOOL func_ov009_020d7ed4();
    s16 func_ov009_020d7f24(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void func_ov009_020d7f48();
    void func_ov009_020d813c();
    void func_ov009_020d8360();
    void func_ov009_020d8400();
    void func_ov009_020d8490();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ s8 mUnk_0d;
    /* 0e */ u8 pad_0e[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ UnkStruct_02039208 mUnk_28;
};

class UnkStruct_020d875c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d875c();
    virtual ~UnkStruct_020d875c();
    BOOL func_ov009_020d86e8();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d867c();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d8564();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d85b0();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d8694();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mUnk_1c8;
    /* 1cc */ UnkStruct_020d7d24 mUnk_1cc[5];
};

class UnkStruct_020d8918;
typedef void (UnkStruct_020d8918::*Unk020d8918Fn)();

class UnkStruct_020d8918 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d8918() {
    }
    virtual ~UnkStruct_020d8918();
    s32 func_ov009_020d8bf0();
    void func_ov009_020d899c(s32 a);
    void func_ov009_020d89c0();
    void func_ov009_020d89c4();
    void func_ov009_020d8a40();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d8b78();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d8aa4();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d8af4();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d8b74();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d8b80();

    /* 120 */ UnkStruct_02019948 mUnk_120;
    /* 1b0 */ Unk020d8918Fn mUnk_1b0;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ Unk020dbbb0 *mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
};

extern Unk020d8918Fn data_ov009_020dc188[];

struct Unk020cd224;

class UnkStruct_020d8c50 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d8c50() {
    }
    virtual ~UnkStruct_020d8c50();
    s32 func_ov009_020d8f88();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d8e60();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d8d40();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d8dc8();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_ov009_020d8e5c();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d8e68();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mUnk_1c8;
    /* 1cc */ Unk020cd224 *mUnk_1cc;
};

class UnkStruct_020d8fe8;
typedef void (UnkStruct_020d8fe8::*Unk020d8fe8Fn)();

typedef struct Unk020d9930 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ s8 mUnk_01;
    /* 02 */ s16 mUnk_02;
} Unk020d9930;
extern Unk020d9930 data_ov009_020d9930[];
extern s32 data_ov009_020d9928[];

class UnkStruct_020d8fe8 {
public:
    UnkStruct_020d8fe8();
    ~UnkStruct_020d8fe8();
    void func_ov009_020d8fe8(s32 a);
    void func_ov009_020d9060();
    void func_ov009_020d90c8();
    void func_ov009_020d914c();
    void func_ov009_020d91ac();
    void func_ov009_020d91d0();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ UnkStruct_02039208 mUnk_14;
};

extern Unk020d8fe8Fn data_ov009_020dc1a4[];

class UnkStruct_020d950c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d950c();
    virtual ~UnkStruct_020d950c();
    BOOL func_ov009_020d9498();
    virtual void func_v2(s32 a);
    virtual s32 func_ov009_020d9428();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual s32 func_ov009_020d9320();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_ov009_020d936c();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_ov009_020d9440();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mUnk_1c8;
    /* 1cc */ UnkStruct_020d8fe8 mUnk_1cc[2];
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

extern s32 data_ov009_020d98c8[];

extern u8 data_ov009_020dbb80;

extern u8 data_ov009_020dbb84;

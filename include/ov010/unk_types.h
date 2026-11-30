#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fb30.h"
#include "main/code_0201cd7c.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020abcfc.h"
#include "code_01ffc378.h"
#include "code_01ffbbe0.h"
#include "code_02044cc8.h"

typedef struct Unk02125ef8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02125ef8;
extern Unk02125ef8 data_ov010_02125ef8;

extern UnkStruct_020391f8 data_ov010_02129474;

extern s8 data_ov010_02129480[3];

class UnkStruct_020a4820B {
public:
    UnkStruct_020a4820B();
    ~UnkStruct_020a4820B();

    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0x3];
    /* a5 */ u8 mUnk_a5;
    /* a6 */ u8 pad_a6;
    /* a7 */ s8 mUnk_a7;
    /* a8 */ u8 pad_a8[0x8];
};
extern UnkStruct_020a4820B data_ov010_021294ac;

class UnkStruct_020abcfcB : public UnkStruct_020abcfc {
public:
    UnkStruct_020abcfcB();
    ~UnkStruct_020abcfcB();
};

class UnkStruct_020a94c8B : public UnkStruct_020a94c8 {
public:
    UnkStruct_020a94c8B();
    ~UnkStruct_020a94c8B();
};

class UnkStruct_0201d9b8B : public UnkStruct_0201d9b8 {
public:
    UnkStruct_0201d9b8B();
    ~UnkStruct_0201d9b8B();
};

class UnkStruct_020e683c;
extern UnkStruct_020e683c *data_ov010_0212a420;

extern UnkStruct_020a4820B data_ov010_0212a704;

extern UnkStruct_02039208 data_ov010_0212acf0;
extern UnkStruct_020391e8 data_ov010_0212af9c;
extern UnkStruct_020391e8 data_ov010_0212afa8;
extern UnkStruct_02039208 data_ov010_0212afc0;
extern UnkStruct_02039208 data_ov010_0212afd0;
extern UnkStruct_02039208 data_ov010_0212afe0;

typedef struct Unk0212e3b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[4];
    /* 48 */ s32 mUnk_48;
} Unk0212e3b8;
extern Unk0212e3b8 data_ov011_0212e3b8;

class UnkStruct_020ce794 : public UnkStruct_020a0edc {
public:
    virtual ~UnkStruct_020ce794();
    virtual s32 func_v6();
    virtual s32 func_v9();
};

class UnkStruct_020e2948 {
public:
    UnkStruct_020e2948();
    virtual ~UnkStruct_020e2948();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
};

class UnkStruct_020e3c0c;
typedef BOOL (UnkStruct_020e3c0c::*Unk020e3c0cFn)(s32);

class UnkStruct_020e3c0c {
public:
    UnkStruct_020e3c0c();
    virtual ~UnkStruct_020e3c0c();
    void func_ov010_020e2a10();
    BOOL func_ov010_020e2a3c();
    void func_ov010_020e2d4c();
    BOOL func_ov010_020e2dc4();
    BOOL func_ov010_020e2e1c();
    void func_ov010_020e2fd8();
    BOOL func_ov010_020e30d8();
    void func_ov010_020e33c8(s32 a, u8 b);
    void func_ov010_020e3428(s32 a, u8 b);
    void func_ov010_020e3488();
    void func_ov010_020e34b4();
    BOOL func_ov010_020e3568();
    BOOL func_ov010_020e3908(Unk020e3c0cFn a, s32 b);
    void func_ov010_020e39dc();
    void func_ov010_020e3a3c();
    BOOL func_ov010_020e3a8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d, u8 e);
    void func_ov010_020e3b98(UnkStruct_02039208 *a);
    void func_ov010_020e3bc4();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 04 */ Unk020e3c0cFn mUnk_04;
    /* 0c */ UnkStruct_02039208 mUnk_0c;
    /* 1c */ UnkStruct_02039208 mUnk_1c;
    /* 2c */ UnkStruct_02039208 mUnk_2c;
    /* 3c */ UnkStruct_02039208 mUnk_3c;
    /* 4c */ UnkStruct_020391f8 mUnk_4c;
    /* 58 */ UnkStruct_0200b39c mUnk_58;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[8];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
    /* 84 */ u8 mUnk_84;
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 mUnk_86;
    /* 87 */ u8 mUnk_87;
    /* 88 */ u8 mUnk_88;
    /* 89 */ u8 pad_89[3];
};

class UnkStruct_020e4010 {
public:
    UnkStruct_020e4010();
    virtual ~UnkStruct_020e4010();
    BOOL func_ov010_020e3e8c(s8 a, UnkStruct_02039208 *b, u8 c, UnkStruct_02039208 *d);
    void func_ov010_020e3ee0();
    void func_ov010_020e3f1c();
    void func_ov010_020e3f58();
    BOOL func_ov010_020e4008();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 004 */ UnkStruct_020e3c0c mUnk_004[16];
};

class UnkStruct_020e6320 {
public:
    UnkStruct_020e6320();
    ~UnkStruct_020e6320();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[2];
    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ UnkStruct_02039208 mUnk_14;
};

class UnkStruct_020e6334;
typedef void (UnkStruct_020e6334::*Unk020e6334Fn)();

class UnkStruct_020e6334 {
public:
    UnkStruct_020e6334();
    virtual ~UnkStruct_020e6334();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    void func_ov010_020e4ef8();
    void func_ov010_020e4f74();
    void func_ov010_020e4fac();
    void func_ov010_020e50b4();
    void func_ov010_020e51c8();
    void func_ov010_020e5338();
    void func_ov010_020e53dc();
    void func_ov010_020e5424();
    void func_ov010_020e5428();
    void func_ov010_020e54f0();
    void func_ov010_020e553c();
    void func_ov010_020e555c();
    void func_ov010_020e573c();
    void func_ov010_020e57c0();
    void func_ov010_020e57c4();
    void func_ov010_020e588c();
    void func_ov010_020e58e0();
    void func_ov010_020e5964();
    void func_ov010_020e59a8();
    void func_ov010_020e59ec();
    void func_ov010_020e59f8(Unk020e6334Fn a);
    BOOL func_ov010_020e5ac4(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
    void func_ov010_020e415c();
    void func_ov010_020e4280();
    void func_ov010_020e4378();
    void func_ov010_020e4550();
    void func_ov010_020e4710();
    void func_ov010_020e481c();
    void func_ov010_020e4a6c();
    void func_ov010_020e4b6c();
    void func_ov010_020e4c3c();
    void func_ov010_020e4d7c();
    void func_ov010_020e4dcc();
    void func_ov010_020e4de8();
    void func_ov010_020e4e68();
    void func_ov010_020e4eb8();
    void func_ov010_020e4ed4();
    void func_ov010_020e58fc();
    void func_ov010_020e5920(UnkStruct_02039208 *a);
    void func_ov010_020e5940();
    void func_ov010_020e69f4();

    /* 04 */ Unk020e6334Fn mUnk_04;
    /* 0c */ Unk020e6334Fn mUnk_0c;
    /* 14 */ UnkStruct_0200b39c mUnk_14;
    /* 2c */ UnkStruct_02039208 mUnk_2c;
    /* 3c */ UnkStruct_02039208 mUnk_3c;
    /* 4c */ UnkStruct_02039208 mUnk_4c;
    /* 5c */ UnkStruct_02039208 mUnk_5c;
    /* 6c */ UnkStruct_020391f8 mUnk_6c;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[8];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[8];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ s16 mUnk_a6;
    /* a8 */ s16 mUnk_a8;
    /* aa */ s8 mUnk_aa;
    /* ab */ s8 mUnk_ab;
    /* ac */ s8 mUnk_ac;
    /* ad */ s8 mUnk_ad;
    /* ae */ u8 mUnk_ae;
    /* af */ s8 mUnk_af;
    /* b0 */ u32 mUnk_b0;
    /* b4 */ UnkStruct_020e6320 mUnk_b4[4];
    /* 144 */ UnkStruct_020e6320 mUnk_144[4];
};

class UnkStruct_020e683c {
public:
    UnkStruct_020e683c();
    virtual ~UnkStruct_020e683c();
    void func_ov010_020e65cc(s32 a);
    void func_ov010_020e66bc();
    void func_ov010_020e6710();
    BOOL func_ov010_020e6764(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f);
    BOOL func_ov010_020e6834();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }

    /* 0004 */ UnkStruct_020e6334 mUnk_04[32];
    /* 3a84 */ s8 mUnk_3a84[32];
    /* 3aa4 */ s8 mUnk_3aa4;
};

class UnkStruct_020e73e0;
typedef BOOL (UnkStruct_020e73e0::*Unk020e73e0Fn)();

class UnkStruct_020e73e0 {
public:
    UnkStruct_020e73e0();
    virtual ~UnkStruct_020e73e0();
    void func_ov010_020e6f0c();
    void func_ov010_020e6f30();
    BOOL func_ov010_020e6f78(Unk020e73e0Fn a);
    void func_ov010_020e7038();
    BOOL func_ov010_020e7084(Unk020e73e0Fn a);
    void func_ov010_020e7144();
    void func_ov010_020e7188();
    BOOL func_ov010_020e71d8(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);
    BOOL func_ov010_020e72f0(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e);
    BOOL func_ov010_020e7490();
    BOOL func_ov010_020e7630();
    BOOL func_ov010_020e7864();
    BOOL func_ov010_020e787c();
    BOOL func_ov010_020e7ae8();
    BOOL func_ov010_020e7bb4();
    BOOL func_ov010_020e7ccc();
    BOOL func_ov010_020e7ce4();
    BOOL func_ov010_020e7f00();
    BOOL func_ov010_020e800c();
    BOOL func_ov010_020e8100();
    BOOL func_ov010_020e812c();
    s32 func_ov010_020e8354();
    BOOL func_ov010_020e8410();
    BOOL func_ov010_020e85f0();
    BOOL func_ov010_020e8904();
    BOOL func_ov010_020e8930();
    BOOL func_ov010_020e8b74();
    BOOL func_ov010_020e8c80();
    BOOL func_ov010_020e8dc8();
    BOOL func_ov010_020e8df4();

    /* 04 */ Unk020e73e0Fn mUnk_04;
    /* 0c */ Unk020e73e0Fn mUnk_0c;
    /* 14 */ u8 pad_14[0x18];
    /* 2c */ UnkStruct_02039208 mUnk_2c;
    /* 3c */ UnkStruct_02039208 mUnk_3c;
    /* 4c */ UnkStruct_02039208 mUnk_4c;
    /* 5c */ UnkStruct_020391f8 mUnk_5c;
    /* 68 */ u8 pad_68[8];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[8];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u32 mUnk_94;
    /* 98 */ u32 mUnk_98;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ s16 mUnk_9e;
    /* a0 */ u8 pad_a0[4];
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u16 mUnk_a6;
    /* a8 */ s8 mUnk_a8;
    /* a9 */ s8 mUnk_a9;
    /* aa */ s8 mUnk_aa;
    /* ab */ u8 mUnk_ab;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s8 mUnk_b0;
    /* b1 */ s8 mUnk_b1;
    /* b2 */ s8 mUnk_b2;
    /* b3 */ u8 mUnk_b3;
};

class UnkStruct_020e6ebc {
public:
    UnkStruct_020e6ebc();
    virtual ~UnkStruct_020e6ebc();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);
};

class UnkStruct_020e6da4 {
public:
    UnkStruct_020e6da4();
    virtual ~UnkStruct_020e6da4();
    void func_ov010_020e6a40();
    void func_ov010_020e6abc();
    void func_ov010_020e6af8(UnkStruct_020e6334 *a);
    void func_ov010_020e6b24();
    BOOL func_ov010_020e6b60(s32 a, UnkStruct_02039208 *b, s32 c, s32 d, UnkStruct_02039208 *e, s32 f);
    BOOL func_ov010_020e6bbc(s32 a, UnkStruct_02039208 *b, s32 c, u8 d, s32 e);
    BOOL func_ov010_020e6c10();

    /* 0004 */ UnkStruct_020e73e0 mUnk_04[32];
    /* 1684 */ UnkStruct_020e6ebc *mUnk_1684[5];
    /* 1698 */ Unk02044cc8 *mUnk_1698;
};

class UnkStruct_020e9170 {
public:
    UnkStruct_020e9170();
    virtual ~UnkStruct_020e9170();
    BOOL func_ov010_020e9018(s32 a, s32 b);
    s16 func_ov010_020e9120(s16 *a, s16 b, s16 c);

    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

class UnkStruct_020e91dc {
public:
    UnkStruct_020e91dc();
    virtual ~UnkStruct_020e91dc();

    /* 04 */ UnkStruct_02039208 mUnk_04;
    /* 14 */ u8 pad_14[4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
};

class UnkStruct_020f46f4 {
public:
    UnkStruct_020f46f4();
    virtual ~UnkStruct_020f46f4();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
};

struct Unk020fa118A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_020fa7c8 {
public:
    UnkStruct_020fa7c8();
    UnkStruct_020fa7c8(s32 a);
    virtual void func_ov010_020fa118(s32 a);
    BOOL func_ov010_020f9fdc(s32 a);
    void func_ov010_020fa24c();
    void func_ov010_020fa2c0();
    BOOL func_ov010_020fa33c(u8 a, UnkStruct_020391e8 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f);

    /* 04 */ Unk020fa118A *mUnk_04;
    /* 08 */ UnkStruct_020391e8 mUnk_08;
    /* 14 */ UnkStruct_020391e8 *mUnk_14;
    /* 18 */ UnkStruct_02039208 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
};

class UnkStruct_020fc988 {
public:
    UnkStruct_020fc988();
    UnkStruct_020fc988(s32 a, u16 b, u8 c);
    virtual ~UnkStruct_020fc988();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
};

class UnkStruct_020fc9f8 {
public:
    UnkStruct_020fc9f8();
    UnkStruct_020fc9f8(s32 a, u8 b, u8 c, u8 d, s8 e);
    virtual ~UnkStruct_020fc9f8();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ s8 mUnk_0b;
};

class UnkStruct_021212c8 {
public:
    UnkStruct_021212c8();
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
    virtual void func_v15();
    virtual ~UnkStruct_021212c8();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    /* 004 */ u8 pad_004[0x5c];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ s32 mUnk_068;
    /* 06c */ u8 pad_06c[0x34];
    /* 0a0 */ u16 mUnk_0a0;
    /* 0a2 */ u16 mUnk_0a2;
    /* 0a4 */ u16 mUnk_0a4;
    /* 0a6 */ u8 pad_0a6[0x2d2];
    /* 378 */ s32 mUnk_378;
    /* 37c */ s32 mUnk_37c;
    /* 380 */ s32 mUnk_380;
    /* 384 */ s32 mUnk_384;
    /* 388 */ s32 mUnk_388;
    /* 38c */ u8 pad_38c[0x4];
    /* 390 */ s32 mUnk_390;
    /* 394 */ u8 pad_394[0x4];
};

class UnkStruct_02123d10 : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_02123d10();

    /* cc */ UnkStruct_02039208 mUnk_cc;
    /* dc */ UnkStruct_02039208 mUnk_dc;
    /* ec */ UnkStruct_02039208 mUnk_ec;
    /* fc */ UnkStruct_020391f8 mUnk_fc;
};

class UnkStruct_02123cc0 : public UnkStruct_02123d10 {
public:
    virtual ~UnkStruct_02123cc0();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    void func_ov010_020cddf4(s32 a, s32 b, s32 c, s32 d, s32 e);
    UnkStruct_02039208 func_ov010_020cdeb0(s32 a, s32 b, s32 c);
    void func_ov010_020cdf78();
    void func_ov010_020cdfec(s32 a);
    void func_ov010_020ce018();
    void func_ov010_020ce238();
    void func_ov010_020ce304();
    void func_ov010_020ce428();

    /* 108 */ void (UnkStruct_02123cc0::*mUnk_108)();
    /* 110 */ UnkStruct_02039208 mUnk_110;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x4];
};

class UnkStruct_021246e8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021246e8();
    virtual s32 func_v0();
};

class UnkStruct_02124814 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124814();
    virtual s32 func_v0();
};

class UnkStruct_02124958 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124958();
    virtual s32 func_v0();
};

class UnkStruct_02124a78 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124a78();
    virtual s32 func_v0();
};

class UnkStruct_02124b98 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124b98();
    virtual s32 func_v0();
    virtual s32 func_v6();
};

class UnkStruct_02124cb8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02124cb8();
    virtual s32 func_v0();
    virtual BOOL func_v20();
};

class UnkStruct_02124f7c;
typedef void (UnkStruct_02124f7c::*Unk02124f7cFn)();

class UnkStruct_02124f7c : public UnkStruct_020986e0 {
public:
    UnkStruct_02124f7c();
    virtual ~UnkStruct_02124f7c();
    virtual s32 func_v0();
    virtual s32 func_v7();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov010_020d6d04();
    void func_ov010_020d6eb4();
    void func_ov010_020d6f10();
    void func_ov010_020d6f14();
    void func_ov010_020d6ff8();
    void func_ov010_020d775c(u32 a);
    void func_ov010_020d7774(u32 a);
    void func_ov010_020d778c(u32 a);

    /* 3f4 */ u8 pad_3f4[0x3f8 - 0x3f4];
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ UnkStruct_02039208 mUnk_400;
    /* 410 */ UnkStruct_020391e8 mUnk_410;
    /* 41c */ UnkStruct_020391e8 mUnk_41c;
    /* 428 */ UnkStruct_020391e8 mUnk_428;
    /* 434 */ UnkStruct_020391e8 mUnk_434;
    /* 440 */ UnkStruct_020391e8 mUnk_440;
    /* 44c */ UnkStruct_020391e8 mUnk_44c;
    /* 458 */ UnkStruct_020391e8 mUnk_458;
    /* 464 */ s16 mUnk_464;
    /* 466 */ s16 mUnk_466;
    /* 468 */ s16 mUnk_468;
    /* 46a */ s16 mUnk_46a;
    /* 46c */ u16 mUnk_46c;
    /* 46e */ u16 mUnk_46e;
    /* 470 */ u16 mUnk_470;
    /* 472 */ u8 pad_472[0x2];
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
};

extern Unk02124f7cFn data_ov010_0212936c[];

class UnkStruct_0212509c : public UnkStruct_020986e0 {
public:
    UnkStruct_0212509c() {
    }
    virtual ~UnkStruct_0212509c();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ s32 mUnk_410[2];
};

class UnkStruct_021256bc : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021256bc() {}
    virtual s32 func_v0();
};

class UnkStruct_020ea010;
typedef void (UnkStruct_020ea010::*Unk020ea010Fn)();

class UnkStruct_020ea010 {
public:
    void func_ov010_020ea010();
    s32 func_ov010_020ea0f4(s32 a);
    void func_ov010_020ea10c(UnkStruct_020030d8 *a);
    void func_ov010_020ea2b0();
    void func_ov010_020ea41c();
    void func_ov010_020ea5e8();
    void func_ov010_020ea7b4();
    void func_ov010_020ea964();
    void func_ov010_020eab14();
    void func_ov010_020eacd8();
    void func_ov010_020eae98();
    void func_ov010_020eb04c();
    void func_ov010_020eb1f4();
    void func_ov010_020eb6bc();
    void func_ov010_020eb7bc();
    void func_ov010_020eb8dc();
    void func_ov010_020eba0c();
    void func_ov010_020ebb54();
    void func_ov010_020ea0bc(UnkStruct_020030d8 *a, u32 b);
    UnkStruct_020030d8 func_ov010_020ea120();
    void func_ov010_020ea140();
    void func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c);
    void func_ov010_020ea1f0();
    void func_ov010_020ea208();
    void func_ov010_020ea220();
    void func_ov010_020ea238();
    void func_ov010_020ea250();
    void func_ov010_020ea268();
    void func_ov010_020ea280();
    void func_ov010_020ea298();
    void func_ov010_020eb8c4();
    void func_ov010_020ebc94(s32 b, s32 c);
    void func_ov010_020ecb34(s32 b, s32 c);
    void func_ov010_020ed9dc(s32 b, s32 c);
    void func_ov010_020ee84c(s32 b, s32 c);
    void func_ov010_020ef6d8();
    void func_ov010_020efa74();
    void func_ov010_020efd10();
    void func_ov010_020f00d0();
    BOOL func_ov010_020f0348();
    BOOL func_ov010_020f04ec();
    void func_ov010_020f06b8();
    void func_ov010_020f06fc();
    void func_ov010_020f0700();
    void func_ov010_020f07cc();
    void func_ov010_020f089c();
    void func_ov010_020f0968();
    void func_ov010_020f0a20();
    void func_ov010_020f0aec();
    void func_ov010_020f0bbc();
    void func_ov010_020f0c74();
    void func_ov010_020f0d40();
    void func_ov010_020f0e10();
    void func_ov010_020f0e74();
    void func_ov010_020f0ed8();
    void func_ov010_020f0f24();
    void func_ov010_020f0f70();
    void func_ov010_020f0fd4();
    void func_ov010_020f1024();
    void func_ov010_020f1074();
    void func_ov010_020f10c0();
    void func_ov010_020f10f8();
    void func_ov010_020f1130();
    void func_ov010_020f1168();
    void func_ov010_020f11a0();
    void func_ov010_020f11f0();
    void func_ov010_020f123c();
    void func_ov010_020f1260();
    void func_ov010_020f1284();
    BOOL func_ov010_020f25c4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f26d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f27fc(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2924(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2a28(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2b38(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2c60(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2d64(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2e8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f2f8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f30a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f31c0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f32d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f33f4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3524(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3638(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f374c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3860(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f39a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3ab4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3bf4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3d08(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3e1c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3f30(s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
    BOOL func_ov010_020f3fc0(s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 *e);
    BOOL func_ov010_020f4294();
    void func_ov010_020f4350();
    void func_ov010_020f4370();
    BOOL func_ov010_020f40d0(s32 b, s32 c, UnkStruct_020391e8 *d, UnkStruct_020391e8 *e,
                         UnkStruct_020391e8 *f);

    /* 00 */ UnkStruct_020030d8 mUnk_00[3];
    /* 24 */ Unk020ea010Fn mUnk_24;
    /* 2c */ UnkStruct_020030d8 mUnk_2c;
    /* 38 */ UnkStruct_020030d8 mUnk_38;
    /* 44 */ UnkStruct_020030d8 mUnk_44;
    /* 50 */ UnkStruct_020030d8 mUnk_50;
    /* 5c */ UnkStruct_020030d8 mUnk_5c;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 mUnk_6f;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73;
};

struct Unk020daf10A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

class UnkStruct_020daf10 {
public:
    void func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d);
    void func_ov010_020db118(s32 a);
    void func_ov010_020daee4(s32 a);
    void func_ov010_020db15c();
    BOOL func_ov010_020db1b4(u32 a);
    Unk020daf10A * func_ov010_020f5f38(Unk020daf10A *b, u32 c, u32 d, u32 e);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ Unk020daf10A mUnk_10;
    /* 18 */ Unk020daf10A mUnk_18;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[3];
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 pad_3b;
};

class UnkStruct_021257d0 : public UnkStruct_021256bc {
public:
    virtual ~UnkStruct_021257d0() {}
    virtual s32 func_v0();
    virtual s32 func_v15();

    /* 3f4 */ UnkStruct_020daf10 mUnk_3f4;
};


class UnkStruct_02126b90 : public UnkStruct_0201ff20 {
public:
    virtual ~UnkStruct_02126b90();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 121 */ u8 pad_121[7];
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x2];
};

struct Unk02126d18A {
    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ Unk020daf10A mUnk_10;
    /* 18 */ Unk020daf10A mUnk_18;
    /* 20 */ UnkStruct_02039208 mUnk_20;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[3];
};

class UnkStruct_02126d18;
typedef void (UnkStruct_02126d18::*Unk02126d18Fn)();
typedef s32 (UnkStruct_02126d18::*Unk02126d18FnA)(s32);

class UnkStruct_02126d18 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02126d18();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    u32 func_ov010_020e9568();
    s32 func_ov010_020e9770();
    void func_ov010_020e980c();
    void func_ov010_020e9890(s32 a);
    s32 func_ov010_020e98cc(Unk02126d18FnA a, s32 b);
    void func_ov010_020e99b0();
    void func_ov010_020e9bcc();
    s32 func_ov010_020e9c8c();
    s32 func_ov010_020e9d0c();
    void func_ov010_020e9d28();
    void func_ov010_020e9d90(s32 a);
    s32 func_ov010_020e9dcc(Unk02126d18FnA a, s32 b);

    /* 3f4 */ Unk02126d18A mUnk_3f4;
    /* 428 */ UnkStruct_020030e8 mUnk_428;
    /* 498 */ UnkStruct_02039208 mUnk_498;
    /* 4a8 */ Unk02126d18FnA mUnk_4a8;
    /* 4b0 */ Unk02126d18Fn mUnk_4b0;
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ u8 mUnk_4c4[2];
    /* 4c6 */ s8 mUnk_4c6;
    /* 4c7 */ u8 mUnk_4c7;
    /* 4c8 */ Unk02126d18FnA mUnk_4c8;
    /* 4d0 */ s16 mUnk_4d0;
    /* 4d2 */ s16 mUnk_4d2;
    /* 4d4 */ s8 mUnk_4d4;
    /* 4d5 */ u8 pad_4d5[3];
};

class UnkStruct_02127840 : public UnkStruct_0201ff20 {
public:
    virtual ~UnkStruct_02127840();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();
    BOOL func_ov010_020fb900(s32 *a, u8 *b);
    void func_ov010_020fb948();
    void func_ov010_020fb998();
    void func_ov010_020fb9e0();
    void func_ov010_020fba00();
    void func_ov010_020fba20();
    void func_ov010_020fbbe0();
    void func_ov010_020fbc2c();
    void func_ov010_020fbc5c();
    void func_ov010_020fbcb4();
    void func_ov010_020fbcf8();
    void func_ov010_020fbd30();
    void func_ov010_020fbf60();
    void func_ov010_020fbfdc();
    void func_ov010_020fc050();
    void func_ov010_020fc1c0();
    void func_ov010_020fc214();
    void func_ov010_020fb5f4();
    void func_ov010_020fc2b4();
    void func_ov010_020fc548();
    void func_ov010_020fc54c();

    /* 121 */ u8 pad_121[3];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 mUnk_140;
    /* 144 */ Unk0200bed4A *mUnk_144;
    /* 148 */ UnkStruct_0201da28 mUnk_148;
    /* 168 */ u8 mUnk_168;
    /* 169 */ u8 mUnk_169;
};

class UnkStruct_020e7a3c : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e7a3c();
    virtual ~UnkStruct_020e7a3c();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class UnkStruct_020e7e78 : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e7e78();
    virtual ~UnkStruct_020e7e78();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class UnkStruct_020e82cc : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e82cc();
    virtual ~UnkStruct_020e82cc();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class UnkStruct_020e8aec : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e8aec();
    virtual ~UnkStruct_020e8aec();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

class UnkStruct_020e8f90 : public UnkStruct_020e6ebc {
public:
    UnkStruct_020e8f90();
    virtual ~UnkStruct_020e8f90();
    virtual s32 func_v2();
    virtual void func_v3(s32 a);

    /* 04 */ UnkStruct_02019948 mUnk_04;
};

extern u16 data_ov010_02129368;

extern u8 data_ov010_02129434;

extern u8 data_ov010_02129440;

extern u8 data_ov010_02129444;

extern u8 data_ov010_02129448;

extern s16 data_ov010_0212a41c;

extern u16 data_ov010_0212ae48;

extern s32 data_ov010_0212af60;

extern s32 data_ov010_0212af68;

extern UnkStruct_020e4010 *data_ov010_02129484;

extern UnkStruct_020e6da4 *data_ov010_0212a680;

extern s32 data_ov010_0212ad5c;

extern s32 data_ov010_0212ae4c;

extern s32 data_ov010_0212ae50;

extern s32 data_ov010_0212ae54;

extern s32 data_ov010_0212af64;

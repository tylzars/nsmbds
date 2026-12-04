#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

typedef struct Unk02184c00 {
    /* 00 */ s16 mUnk_00[4];
} Unk02184c00;
extern const Unk02184c00 data_ov090_02184c00;

extern const u32 data_ov090_02184bb4[];
extern const u32 data_ov090_02184bc0[];
extern u8 data_ov090_02184c68[];
extern u8 data_ov090_02184c9c[];

class UnkStruct_02184c9c;
class UnkStruct_02184dcc;
typedef BOOL (UnkStruct_02184c9c::*Unk02184c9cFn)(s32);
typedef BOOL (UnkStruct_02184dcc::*Unk02184dccFn)();

extern Unk02184c9cFn data_ov090_02184c70;
extern Unk02184c9cFn data_ov090_02184c78;
extern Unk02184c9cFn data_ov090_02184c80;
extern Unk02184dccFn data_ov090_021855e0;
extern Unk02184dccFn data_ov090_021855e8;
extern const u32 data_ov090_02184bc8[];
extern const Unk0216c014 data_ov090_02184bd0;

class UnkStruct_ov090_02160bd4D {
public:
    void func_ov054_02160bd4(u8 a, s32 b, u32 c, s32 d);
    BOOL func_ov054_02160c7c(u32 a);
    void func_ov054_02160cc4(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, s32 *d, void *e, s32 f);
};

BOOL func_ov054_02160ca8(u32 a);

class UnkStruct_0217db60 {
public:
    void func_ov090_0217db60(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217dd50(s32 a, s32 b);
    void func_ov090_0217dda4(s32 a);
    BOOL func_ov090_0217ddc0(u32 a);
    BOOL func_ov090_0217e890();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

class UnkStruct_0217de10 {
public:
    void func_ov090_0217de10(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217de58(s32 a, u8 b, s32 c, u16 d);
    void func_ov090_0217dea4(s32 a);
    BOOL func_ov090_0217df50(u32 a);
    BOOL func_ov090_0217e3d0();
    BOOL func_ov090_0217e70c();
    BOOL func_ov090_0217e8d8();

    /* 000 */ UnkStruct_02018b68 mUnk_000;
    /* 008 */ u8 pad_008[0x14];
    /* 01c */ UnkStruct_020030d8 mUnk_01c[9];
    /* 088 */ s32 mUnk_088[8];
    /* 0a8 */ UnkStruct_0200314c mUnk_0a8[9];
    /* 138 */ UnkStruct_020030d8 mUnk_138[3];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

class UnkStruct_0217e0a8 {
public:
    virtual ~UnkStruct_0217e0a8();
    static void operator delete(void *a) {
        func_0204c0b8(a);
    }
    void func_ov090_0217df68(s32 a);
    void func_ov090_0217df90(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217e018(s32 a, s32 b, s32 c);
    BOOL func_ov090_0217e058(u32 a);

    /* 04 */ UnkStruct_0217db60 mUnk_04;
    /* 1c */ UnkStruct_0217de10 mUnk_1c;
};

class UnkStruct_0217e190 {
public:
    void func_ov090_0217e190(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217e33c(s32 a);
    void func_ov090_0217e36c(s32 a);
    BOOL func_ov090_0217e388();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
};

class UnkStruct_0217e3f8 {
public:
    void func_ov090_0217e3f8(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217e478(s32 a);
    BOOL func_ov090_0217e4b4();

    /* 00 */ UnkStruct_0217e190 mUnk_00;
    /* 14 */ UnkStruct_0217de10 mUnk_14;
};

class UnkStruct_0217e4f0 {
public:
    void func_ov090_0217e4f0(UnkStruct_02039208 *a, s32 b);
    void func_ov090_0217e66c(s32 a, s32 b);
    void func_ov090_0217e6ac(s32 a);
    void func_ov090_0217e6b8(s32 a);
    BOOL func_ov090_0217e6c4();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
};

class UnkStruct_0217e734 {
public:
    void func_ov090_0217e734(s32 a);
    void func_ov090_0217e75c(s32 a);
    void func_ov090_0217e7ec(UnkStruct_02039208 *a, s32 b, s32 c);
    BOOL func_ov090_0217e854();

    /* 000 */ UnkStruct_0217e4f0 mUnk_000;
    /* 014 */ UnkStruct_0217de10 mUnk_014;
    /* 17c */ UnkStruct_02039208 mUnk_17c;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
};

class UnkStruct_0217e900 {
public:
    void func_ov090_0217e900(UnkStruct_02039208 *a, u16 b);
    void func_ov090_0217e984(s32 a);
    BOOL func_ov090_0217e9c0();

    /* 00 */ UnkStruct_0217db60 mUnk_00;
    /* 18 */ UnkStruct_0217de10 mUnk_18;
};

class UnkStruct_0217e9fc {
public:
    void func_ov090_0217e9fc(UnkStruct_02039208 *a);
    void func_ov090_0217eba0(s32 a, s32 b);
    void func_ov090_0217ebf4(s32 a);
    BOOL func_ov090_0217ec10(u32 a);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ Unk020daf10A mUnk_08;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

class UnkStruct_0217ec74 {
public:
    void func_ov090_0217ec74(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov090_0217edb0();
    BOOL func_ov090_0217ee04();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
};

class UnkStruct_0217ee44 {
public:
    void func_ov090_0217ee44(s32 a);
    void func_ov090_0217ee6c(UnkStruct_02039208 *a);
    void func_ov090_0217ef24(s32 a, s32 b, s32 c);
    BOOL func_ov090_0217ef50(u32 a);

    /* 00 */ UnkStruct_0217e9fc mUnk_00;
    /* 18 */ UnkStruct_0217ec74 mUnk_18;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

class UnkStruct_02184c9c : public UnkStruct_021256bc {
public:
    UnkStruct_02184c9c() {
    }
    virtual ~UnkStruct_02184c9c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov090_0217f0cc();
    BOOL func_ov090_0217f754(s32 a);
    BOOL func_ov090_0217f78c(s32 a);
    BOOL func_ov090_0217f7e4();
    void func_ov090_0217f82c(UnkStruct_020391e8 *a, s32 b);
    void func_ov090_0217f968(s32 a);
    BOOL func_ov090_0217f9a4(Unk02184c9cFn a, s32 b);

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[3];
    /* 544 */ UnkStruct_0217e0a8 mUnk_544;
    /* 6c8 */ UnkStruct_02039208 mUnk_6c8;
    /* 6d8 */ Unk02184c9cFn mUnk_6d8;
    /* 6e0 */ s32 mUnk_6e0;
    /* 6e4 */ s32 mUnk_6e4;
    /* 6e8 */ s32 mUnk_6e8;
    /* 6ec */ s32 mUnk_6ec;
    /* 6f0 */ s32 mUnk_6f0;
    /* 6f4 */ s16 mUnk_6f4;
    /* 6f6 */ u16 mUnk_6f6;
    /* 6f8 */ u16 mUnk_6f8;
    /* 6fa */ u16 mUnk_6fa;
    /* 6fc */ s8 mUnk_6fc;
    /* 6fd */ u8 mUnk_6fd;
    /* 6fe */ u8 pad_6fe[2];
};

class UnkStruct_02184dcc : public UnkStruct_02184c9c {
public:
    UnkStruct_02184dcc() {
    }
    virtual ~UnkStruct_02184dcc() {}
    virtual s32 func_v0();
    virtual BOOL func_v20();
    BOOL func_ov090_0217ff28();
    BOOL func_ov090_021801f4();
    void func_ov090_02180298();
    BOOL func_ov090_021802e0(Unk02184dccFn *a);

    /* 700 */ Unk02184dccFn *mUnk_700;
    /* 704 */ UnkStruct_020ea010 mUnk_704;
    /* 778 */ s32 mUnk_778[2];
    /* 780 */ s32 mUnk_780;
    /* 784 */ s32 mUnk_784;
    /* 788 */ u16 mUnk_788;
    /* 78a */ u16 mUnk_78a;
    /* 78c */ u16 mUnk_78c;
    /* 78e */ u16 mUnk_78e;
    /* 790 */ u8 mUnk_790;
    /* 791 */ u8 mUnk_791;
    /* 792 */ u8 mUnk_792;
    /* 793 */ u8 mUnk_793;
    /* 794 */ s8 mUnk_794;
    /* 795 */ u8 pad_795[3];
};

class UnkStruct_02184eec : public UnkStruct_021256bc {
public:
    UnkStruct_02184eec() {
    }
    virtual ~UnkStruct_02184eec() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    s32 func_ov090_02180b0c();
    s32 func_ov090_02180bd4();
    void func_ov090_02180bf4(u16 a);

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[3];
    /* 544 */ UnkStruct_0217e900 mUnk_544;
    /* 6c4 */ UnkStruct_02039208 mUnk_6c4;
    /* 6d4 */ UnkStruct_020391e8 mUnk_6d4;
    /* 6e0 */ s32 mUnk_6e0;
    /* 6e4 */ s16 mUnk_6e4;
    /* 6e6 */ s16 mUnk_6e6;
    /* 6e8 */ u8 mUnk_6e8;
    /* 6e9 */ u8 pad_6e9[3];
};

class UnkStruct_0218509c;
typedef BOOL (UnkStruct_0218509c::*Unk0218509cFn)();
typedef BOOL (UnkStruct_0218509c::*Unk0218509cFnB)(s32);

extern Unk0218509cFn data_ov090_02184ff8;
extern Unk0218509cFn data_ov090_02185030;
extern Unk0218509cFn data_ov090_02185048;
extern Unk0218509cFn data_ov090_02185068;
extern Unk0218509cFn data_ov090_02185080;
extern Unk0218509cFnB data_ov090_02185000;
extern Unk0218509cFnB data_ov090_02185008;
extern Unk0218509cFnB data_ov090_02185010;
extern Unk0218509cFnB data_ov090_02185018;
extern Unk0218509cFnB data_ov090_02185020;
extern Unk0218509cFnB data_ov090_02185028;
extern Unk0218509cFnB data_ov090_02185038;
extern Unk0218509cFnB data_ov090_02185040;
extern Unk0218509cFnB data_ov090_02185050;
extern Unk0218509cFnB data_ov090_02185058;
extern Unk0218509cFnB data_ov090_02185060;
extern Unk0218509cFnB data_ov090_02185070;
extern Unk0218509cFnB data_ov090_02185078;
extern const Unk020a47a0 data_ov090_02184bdc;

class UnkStruct_020a4820;

class UnkStruct_0218509c : public UnkStruct_021256bc {
public:
    UnkStruct_0218509c() {
    }
    virtual ~UnkStruct_0218509c() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual void func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov090_02181580(s32 a);
    BOOL func_ov090_021815f4(s32 a);
    BOOL func_ov090_021816f8(s32 a);
    BOOL func_ov090_02181814(s32 a);
    BOOL func_ov090_021818ac(s32 a);
    BOOL func_ov090_0218199c(s32 a);
    void func_ov090_02181a80();
    s32 func_ov090_02181ad8();
    void func_ov090_02181b30();
    void func_ov090_02181bac(s32 a);
    void func_ov090_02181c94(UnkStruct_020391e8 *a, s32 b);
    void func_ov090_02181ce4();
    void func_ov090_02181d08();
    void func_ov090_02181d70(s32 a);
    BOOL func_ov090_02181da4(Unk0218509cFnB a, s32 b);
    void func_ov090_02181e78();
    void func_ov090_02181ea8();

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[3];
    /* 544 */ UnkStruct_0217ee44 mUnk_544;
    /* 578 */ Unk0218509cFn mUnk_578;
    /* 580 */ Unk0218509cFnB mUnk_580;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s16 mUnk_598;
    /* 59a */ s8 mUnk_59a;
    /* 59b */ u8 mUnk_59b;
    /* 59c */ u8 mUnk_59c;
    /* 59d */ u8 mUnk_59d;
    /* 59e */ u8 mUnk_59e;
    /* 59f */ u8 mUnk_59f;
};

class UnkStruct_02185244;
typedef BOOL (UnkStruct_02185244::*Unk02185244Fn)();

extern const s32 data_ov090_02184bf8[];
extern Unk02185244Fn data_ov090_021851a8;
extern Unk02185244Fn data_ov090_021851b0;
extern Unk02185244Fn data_ov090_021851b8;
extern Unk02185244Fn data_ov090_021851c0;
extern Unk02185244Fn data_ov090_021851c8;
extern Unk02185244Fn data_ov090_021851d0;
extern Unk02185244Fn data_ov090_021851d8;
extern Unk02185244Fn data_ov090_021851e0;
extern Unk02185244Fn data_ov090_021851e8;
extern Unk02185244Fn data_ov090_021851f0;
extern Unk02185244Fn data_ov090_021851f8;
extern Unk02185244Fn data_ov090_02185200;
extern Unk02185244Fn data_ov090_02185208;
extern Unk02185244Fn data_ov090_02185210;
extern Unk02185244Fn data_ov090_02185218;
extern Unk02185244Fn data_ov090_02185220;
extern Unk02185244Fn data_ov090_02185228;

class UnkStruct_02185244 : public UnkStruct_021256bc {
public:
    UnkStruct_02185244() {
    }
    virtual ~UnkStruct_02185244() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov090_021827d4();
    BOOL func_ov090_02182840();
    BOOL func_ov090_021828fc();
    BOOL func_ov090_02182970();
    BOOL func_ov090_02182a24();
    BOOL func_ov090_02182a90();
    BOOL func_ov090_02182b60();
    BOOL func_ov090_02182bd4();
    void func_ov090_02182450();
    void func_ov090_02182c94();
    void func_ov090_02182cac();
    void func_ov090_021830a4();
    BOOL func_ov090_0218306c(Unk0201b0e8B *a);
    s32 func_ov090_021830f4(u16 a);
    void func_ov090_0218316c(s32 a);
    BOOL func_ov090_021831a8(Unk02185244Fn a, s32 b);

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4[3];
    /* 544 */ UnkStruct_0217e734 mUnk_544;
    /* 6d8 */ UnkStruct_02039208 mUnk_6d8;
    /* 6e8 */ Unk02185244Fn mUnk_6e8;
    /* 6f0 */ s32 mUnk_6f0;
    /* 6f4 */ s32 mUnk_6f4;
    /* 6f8 */ s32 mUnk_6f8;
    /* 6fc */ s32 mUnk_6fc;
    /* 700 */ s32 mUnk_700;
    /* 704 */ s32 mUnk_704;
    /* 708 */ s16 mUnk_708;
    /* 70a */ u16 mUnk_70a;
    /* 70c */ s8 mUnk_70c;
    /* 70d */ u8 mUnk_70d;
    /* 70e */ u8 pad_70e[2];
};

class UnkStruct_02185364 : public UnkStruct_021256bc {
public:
    UnkStruct_02185364() {
    }
    virtual ~UnkStruct_02185364() {}
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void func_ov090_021838b8();
    void func_ov090_021839a4();

    /* 3f4 */ UnkStruct_020030e8 mUnk_3f4;
    /* 464 */ UnkStruct_0217e3f8 mUnk_464;
    /* 5e0 */ u8 mUnk_5e0[2][2];
    /* 5e4 */ UnkStruct_02039208 mUnk_5e4;
    /* 5f4 */ s32 mUnk_5f4;
    /* 5f8 */ s32 mUnk_5f8;
    /* 5fc */ u16 mUnk_5fc;
    /* 5fe */ u8 pad_5fe[2];
};

class UnkStruct_021854d4;
class UnkStruct_02184390;
typedef BOOL (UnkStruct_021854d4::*Unk021854d4Fn)(s32);

extern Unk021854d4Fn data_ov090_02185470;
extern u32 data_ov090_02185484[];

class UnkStruct_021847cc {
public:
    void func_ov090_021847cc(UnkStruct_02039208 *a, u16 b);
    void func_ov090_02184890(UnkStruct_02039208 *a, s32 b);
    void func_ov090_02184ab8(s32 a);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s16 mUnk_08[18][2];
    /* 50 */ u32 mUnk_50;
    /* 54 */ u32 mUnk_54;
};

class UnkStruct_02184390 {
public:
    void func_ov090_02184390(UnkStruct_02039208 *a, u16 b);
    s32 func_ov090_02184430(s32 a);
    void func_ov090_021844a0(UnkStruct_020391e8 *a, s32 b);
    void func_ov090_02184520(UnkStruct_021854d4 *a);
    void func_ov090_02184628(UnkStruct_021854d4 *a);
    void func_ov090_02184788();

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
    /* 14 */ UnkStruct_020030a4 mUnk_14[3];
    /* 164 */ UnkStruct_020391e8 mUnk_164[4];
    /* 194 */ UnkStruct_0217db60 mUnk_194;
};

class UnkStruct_021854d4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021854d4() {
    }
    virtual ~UnkStruct_021854d4() {
        mUnk_480.mUnk_14[0].func_0201c01c();
        mUnk_480.mUnk_14[1].func_0201c01c();
        mUnk_480.mUnk_14[2].func_0201c01c();
    }
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v9();
    virtual void func_v12();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    BOOL func_ov090_02183e8c(s32 a);
    void func_ov090_02183ed4(s32 a);
    BOOL func_ov090_0218412c(s32 a);
    BOOL func_ov090_02184230(Unk021854d4Fn a, s32 b);

    /* 3f4 */ Unk021854d4Fn mUnk_3f4;
    /* 3fc */ s16 mUnk_3fc;
    /* 3fe */ s16 mUnk_3fe;
    /* 400 */ s16 mUnk_400;
    /* 402 */ s8 mUnk_402;
    /* 403 */ u8 pad_403;
    /* 404 */ UnkStruct_02039208 mUnk_404;
    /* 414 */ UnkStruct_02039208 mUnk_414;
    /* 424 */ s16 mUnk_424;
    /* 426 */ s16 mUnk_426;
    /* 428 */ UnkStruct_021847cc mUnk_428;
    /* 480 */ UnkStruct_02184390 mUnk_480;
};

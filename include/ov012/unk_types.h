#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "autoload_2/code_0204c568.h"

class UnkStruct_02131d04;
class UnkStruct_02132378;

typedef BOOL (UnkStruct_02131d04::*Unk02131d04Fn)(s32);
typedef BOOL (UnkStruct_02132378::*Unk02132378Fn)(s32);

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

class UnkStruct_02131d04 : public UnkStruct_020a0edc {
public:
    UnkStruct_02131d04();
    virtual BOOL func_ov012_02131c44();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual BOOL func_ov012_02131b24();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual BOOL func_ov012_02131b70();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual BOOL func_ov012_02131cac();
    virtual ~UnkStruct_02131d04();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);

    BOOL func_ov012_02131944(s32 a);
    void func_ov012_021319e0(s32 a);
    BOOL func_ov012_02131a40(Unk02131d04Fn a, s32 b);

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk02131d04Fn mUnk_1c8;
    /* 1d0 */ Unk02131d04Fn mUnk_1d0;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s8 mUnk_1dc;
    /* 1dd */ u8 pad_1dd[0x3];
};

class UnkStruct_02132378 {
public:
    static void *operator new(unsigned long size) {
        return UnkStruct_0201325c::operator new(size);
    }
    static void operator delete(void *p) {
        UnkStruct_0201325c::operator delete(p);
    }
    virtual BOOL func_ov012_02131244();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual BOOL func_ov012_021310e4();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual BOOL func_ov012_02131100();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();
    virtual ~UnkStruct_02132378();
    virtual void func_v18(s32 a);
    virtual void func_v19(s32 a);
    virtual BOOL func_ov012_0213120c();

    BOOL func_ov012_021313fc(s32 a);
    BOOL func_ov012_021314d0(s32 a);
    BOOL func_ov012_0213158c(s32 a);
    void func_ov012_02131660();
    BOOL func_ov012_02131734();
    void func_ov012_02131768(s32 a);
    BOOL func_ov012_021317a4(Unk02132378Fn a, s32 b);
    void func_ov010_020db2f0();
    void func_ov010_020db318();
    void func_ov010_020db338();
    void func_ov010_020db360();
    void func_ov010_020db43c();

    /* 004 */ u8 pad_004[4];
    /* 008 */ u32 mUnk_08;
    /* 00c */ u8 pad_00c[0x50];
    /* 05c */ u8 pad_05c[4];
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_06c[0x334 - 0x6c];
    /* 334 */ u64 mUnk_334;
    /* 33c */ u8 pad_33c[0x3f4 - 0x33c];
    /* 3f4 */ UnkStruct_020daf10 mUnk_3f4;
    /* 430 */ UnkStruct_020030e8 mUnk_430;
    /* 4a0 */ UnkStruct_020ea010 mUnk_4a0;
    /* 514 */ Unk02132378Fn mUnk_514;
    /* 51c */ UnkStruct_02039208 mUnk_51c;
    /* 52c */ u32 mUnk_52c;
    /* 530 */ s8 mUnk_530;
    /* 531 */ u8 pad_531[3];
};

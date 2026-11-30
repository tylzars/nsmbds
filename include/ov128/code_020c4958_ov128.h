#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_020030d8.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "main/code_02023f04.h"
#include "main/code_0202509c.h"

class UnkStruct_020c4ad8 {
public:
    UnkStruct_020c4ad8();
    ~UnkStruct_020c4ad8();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020c8224 : public UnkStruct_020bb3b4 {
public:
    UnkStruct_020c8224() {
    }
    virtual ~UnkStruct_020c8224();
    virtual void func_vd5(s32 a);
    virtual BOOL func_vd6();
    virtual BOOL func_vd9();
    virtual void func_v2(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v3(s32 a);
    virtual void func_v18();
    virtual BOOL func_v21();
    BOOL func_ov128_020c7ee0();
    void func_ov128_020c6c00();
    void func_ov128_020c4b08(s32 a);
    void func_ov128_020c4bc4();
    void func_ov128_020c5090();
    void func_ov128_020c51b4();
    void func_ov128_020c5e28();
    BOOL func_ov128_020c5bcc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    BOOL func_ov128_020c5c44(s32 a, s32 b);
    void func_ov128_020c68d8();
    void func_ov128_020c6918();
    void func_ov128_020c6950();
    void func_ov128_020c7328();

    /* 2520 */ UnkStruct_020030d8 mUnk_2520[4];
    /* 2550 */ u8 mUnk_2550[4];
    /* 2554 */ s32 mUnk_2554[4];
    /* 2564 */ s32 mUnk_2564[4];
    /* 2574 */ u8 pad_2574[0x10];
    /* 2584 */ u8 mUnk_2584[4];
    /* 2588 */ s32 mUnk_2588[4];
    /* 2598 */ s32 mUnk_2598;
    /* 259c */ s32 mUnk_259c;
    /* 25a0 */ s32 mUnk_25a0;
    /* 25a4 */ u8 mUnk_25a4;
    /* 25a5 */ u8 mUnk_25a5;
    /* 25a6 */ u8 pad_25a6[0x2];
    /* 25a8 */ UnkStruct_020391e8 mUnk_25a8;
    /* 25b4 */ UnkStruct_020391e8 mUnk_25b4;
    /* 25c0 */ UnkStruct_020391e8 mUnk_25c0;
    /* 25cc */ UnkStruct_020391e8 mUnk_25cc;
    /* 25d8 */ UnkStruct_020391e8 mUnk_25d8;
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ u8 mUnk_25e8;
    /* 25e9 */ u8 mUnk_25e9;
    /* 25ea */ u8 mUnk_25ea;
    /* 25eb */ u8 mUnk_25eb;
    /* 25ec */ u8 mUnk_25ec;
    /* 25ed */ u8 mUnk_25ed;
    /* 25ee */ u8 mUnk_25ee;
    /* 25ef */ u8 pad_25ef[0x1];
    /* 25f0 */ u8 (*mUnk_25f0)[344];
    /* 25f4 */ u8 (*mUnk_25f4)[344];
    /* 25f8 */ s32 mUnk_25f8[4];
    /* 2608 */ UnkStruct_020030d8 mUnk_2608[4];
    /* 2638 */ UnkStruct_020030d8 mUnk_2638[4];
    /* 2668 */ s32 mUnk_2668;
    /* 266c */ UnkStruct_020c4ad8 mUnk_266c[128];
    /* 366c */ s32 mUnk_366c;
    /* 3670 */ s32 mUnk_3670;
    /* 3674 */ s32 mUnk_3674;
    /* 3678 */ s32 mUnk_3678;
    /* 367c */ s32 mUnk_367c[4];
    /* 368c */ s32 mUnk_368c[4];
    /* 369c */ u8 mUnk_369c[4];
    /* 36a0 */ s32 mUnk_36a0[4];
    /* 36b0 */ s32 mUnk_36b0[4];
    /* 36c0 */ u16 mUnk_36c0;
    /* 36c2 */ u8 pad_36c2[0x2];
    /* 36c4 */ s32 mUnk_36c4;
    /* 36c8 */ s32 mUnk_36c8;
    /* 36cc */ u8 mUnk_36cc;
    /* 36cd */ u8 pad_36cd[0x3];
    /* 36d0 */ s32 mUnk_36d0;
    /* 36d4 */ s32 mUnk_36d4;
    /* 36d8 */ s32 mUnk_36d8;
    /* 36dc */ s32 mUnk_36dc;
    /* 36e0 */ u8 mUnk_36e0;
    /* 36e1 */ u8 mUnk_36e1;
    /* 36e2 */ u8 mUnk_36e2;
    /* 36e3 */ u8 pad_36e3[0x1];
    /* 36e4 */ s32 mUnk_36e4;
    /* 36e8 */ s32 mUnk_36e8;
    /* 36ec */ s32 mUnk_36ec;
    /* 36f0 */ u8 pad_36f0[0x10];
};

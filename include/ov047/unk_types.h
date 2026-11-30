#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_0209b040.h"
#include "main/code_020018ec.h"
#include "main/code_0200aed8.h"
#include "main/code_0201a834.h"
#include "main/code_02018fb8.h"

class UnkStruct_021482f4;
typedef void (UnkStruct_021482f4::*Unk021482f4Fn)();

struct Unk021482f4A {
    u32 mUnk_00 : 8;
    u32 pad_08 : 12;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

struct Unk020fa118 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_020fa7c8D {
public:
    UnkStruct_020fa7c8D();
    ~UnkStruct_020fa7c8D();
    virtual void func_ov010_020fa118(s32 *a);
    BOOL func_ov010_020f9fdc(s32 *a);
    BOOL func_ov010_020fa33c(u8 a, UnkStruct_02039208 *b, UnkStruct_02039208 *c, s32 *d, u32 e, u8 f);

    /* 04 */ Unk020fa118 *mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ UnkStruct_02039208 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ u8 pad_20[2];
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[4];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[2];
};

class UnkStruct_02148298 : public UnkStruct_020fa7c8D {
public:
    virtual void func_ov010_020fa118(s32 *a);
};

class UnkStruct_021482f4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021482f4() {}
    virtual ~UnkStruct_021482f4();
    BOOL func_ov047_02147d44();
    virtual BOOL func_v3();
    virtual BOOL func_v9();
    virtual void func_v12();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    void func_ov047_02146f74();
    void func_ov047_021472f8();
    void func_ov047_02147488();
    void func_ov047_02147840();
    void func_ov047_021478a0();
    void func_ov047_0214793c();

    /* 3f4 */ UnkStruct_02018fb8 mUnk_3f4;
    /* 4b8 */ UnkStruct_020030e8 mUnk_4b8[2];
    /* 598 */ UnkStruct_020030a4 mUnk_598[2];
    /* 678 */ UnkStruct_0201c0f4 *mUnk_678[4];
    /* 688 */ UnkStruct_02148298 mUnk_688;
    /* 6b8 */ UnkStruct_02039208 mUnk_6b8;
    /* 6c8 */ UnkStruct_02039208 mUnk_6c8;
    /* 6d8 */ UnkStruct_02039208 mUnk_6d8;
    /* 6e8 */ UnkStruct_02039208 mUnk_6e8;
    /* 6f8 */ UnkStruct_02039208 mUnk_6f8;
    /* 708 */ s32 mUnk_708;
    /* 70c */ s32 mUnk_70c;
    /* 710 */ s32 mUnk_710;
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 mUnk_71c;
    /* 720 */ u16 mUnk_720;
    /* 722 */ u16 mUnk_722;
    /* 724 */ u16 mUnk_724;
    /* 726 */ u16 mUnk_726;
    /* 728 */ u8 mUnk_728;
    /* 729 */ u8 mUnk_729;
    /* 72a */ u8 mUnk_72a;
    /* 72b */ u8 mUnk_72b;
};

extern Unk021482f4Fn data_ov047_02148400[];
extern s16 data_ov047_02148260[];
extern s32 data_ov047_0214829c[];
extern s32 data_ov047_021482ac[];
extern Unk0201bc50A data_ov047_021482bc[];

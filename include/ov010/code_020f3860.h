#pragma once

#include "registers.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f25c4.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020adc74.h"
#include "main/code_02018b1c.h"
#include "main/code_02009560.h"

struct Unk02121ec0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[2];
};

struct Unk0212a86c {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

extern Unk02121ec0 data_ov010_02121ec0[];
extern Unk0212a86c data_ov010_0212a86c[];

class UnkStruct_020f6528;
typedef void (UnkStruct_020f6528::*Unk020f6528Fn)(UnkStruct_02039208 *, u16);

class UnkStruct_020f6528 {
public:
    void func_ov010_020f6528(s32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
    void func_ov010_020f7158(u32 a, u32 b, u32 c, u32 d, u32 e);
    void func_ov010_020f6798(UnkStruct_02039208 *a, u16 b);
    void func_ov010_020f6b7c(UnkStruct_02039208 *a, u16 b);
    void func_ov010_020f6d44(UnkStruct_02039208 *a, u16 b);
    void func_ov010_020f6e80(UnkStruct_02039208 *a, u16 b);
    void func_ov010_020f6fb4(UnkStruct_020391e8 *a, Unk0212a86c *b, s32 c, s32 d, UnkStruct_020391e8 *e);

    /* 000 */ Unk0212a86c mUnk_00[0x38];
    /* 1c0 */ Unk0212a86c *mUnk_1c0[6];
    /* 1d8 */ Unk0212a86c **mUnk_1d8;
    /* 1dc */ Unk020f6528Fn mUnk_1dc;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u8 mUnk_1ea;
    /* 1eb */ u8 mUnk_1eb;
};

class UnkStruct_021270c8;
typedef BOOL (UnkStruct_021270c8::*Unk021270c8Fn)(s32);

class UnkStruct_021270c8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021270c8();
    virtual BOOL func_v0();
    virtual void func_ov000_02098e7c(UnkStruct_020986e0 *a);
    virtual BOOL func_ov010_020f4b1c();
    virtual BOOL func_ov010_020f5134();
    virtual BOOL func_ov010_020f51ac();
    virtual BOOL func_v15();
    BOOL func_ov010_020f51f0(s32 a);
    BOOL func_ov010_020f548c(s32 a);
    BOOL func_ov010_020f5574(s32 a);
    BOOL func_ov010_020f5738(Unk021270c8Fn a, s32 b);

    /* 3f4 */ UnkStruct_020f6528 mUnk_3f4;
    /* 5e0 */ Unk020abcfc mUnk_5e0;
    /* 64c */ UnkStruct_02039208 mUnk_64c;
    /* 65c */ UnkStruct_02039208 mUnk_65c;
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
    /* 674 */ Unk021270c8Fn mUnk_674;
    /* 67c */ s16 mUnk_67c;
    /* 67e */ u8 pad_67e[2];
    /* 680 */ s32 mUnk_680;
    /* 684 */ s32 mUnk_684;
    /* 688 */ u32 mUnk_688;
    /* 68c */ s32 mUnk_68c;
    /* 690 */ s32 mUnk_690;
    /* 694 */ u32 mUnk_694;
    /* 698 */ u32 mUnk_698;
    /* 69c */ s32 mUnk_69c;
    /* 6a0 */ s32 mUnk_6a0;
    /* 6a4 */ UnkStruct_02039208 mUnk_6a4;
    /* 6b4 */ u8 pad_6b4[4];
};

BOOL func_ov010_020f3860(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f39a0(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f3ab4(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f3bf4(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f3d08(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f3e1c(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d);
BOOL func_ov010_020f3fc0(UnkStruct_020ea010 *a, s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 *e);
void func_ov010_020f438c(Unk020daf10A **a, UnkStruct_02039208 *b, s32 c, u32 d, u16 e);
void func_ov010_020f45a4(void *a, s32 b);
void func_ov010_020f45e8(void *a);
s32 func_ov010_020f4734(s32 a, s32 b, s32 c, s64 d, s64 e, s64 f);
s64 func_ov010_020f47a4(s32 a);
s64 func_ov010_020f47bc(s32 a);
s64 func_ov010_020f47e4(s32 a);
Unk020cccf8 *func_ov010_020f4894(Unk020cccf8 *a, Unk020cccf8 *b, Unk020cccf8 *c, Unk020cccf8 *d, s32 e, s32 f);
s32 func_ov010_020f4984(s32 a, s32 b);

void func_ov010_020f5eb4(void);
void func_ov010_020f5ee0(void);

#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"


struct Unk02021d78F {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
};



class UnkStruct_02021eb8 {
public:
    UnkStruct_02021eb8();

    /* 00 */ u8 *mUnk_00;
    /* 04 */ s16 mUnk_04;
};

extern u8 data_0203cfbc[];


BOOL func_ov000_020a6e70(s32 a, s32 b, s32 *c, s32 d);


BOOL func_02021d78(Unk02021d78F *a, Unk02021bf0 *b, s32 c);
BOOL func_02021e00(Unk02021d78F *a, Unk02021bf0 *b, s32 c);
BOOL func_02021e7c(Unk02021d78F *a, Unk02021bf0 *b, s32 c);
void func_02021e8c(Unk02021d78F *a, Unk02021bf0 *b);
BOOL func_02021f00(void);
void func_02021f08(void);
void func_02021f0c(void);
void func_02021f30(void);
void func_02021f58(s32 a);
u32 func_02021f7c(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s16 *g, s32 *h);
void func_02021ff0(u32 a, u16 b);
void func_02022008(u32 a, s32 b);
BOOL func_02022020(u32 a);
BOOL func_02022074(u32 a);
Unk02021bf0 *func_020220a4(u32 a);
void *func_020220d8(u32 a, UnkStruct_02039208 &b, void *c);
void *func_02022134(u32 a, UnkStruct_02039208 &b);
void func_020221b4(UnkStruct_02039208 &a);
void func_020221d8(UnkStruct_02039208 &a);
void func_020221fc(UnkStruct_02039208 &a);
void func_02022220(UnkStruct_02039208 &a);
void func_02022244(UnkStruct_02039208 &a);
void func_02022274(s32 a, s32 b, s32 c);
void func_020222ec(s32 a, s32 b, s32 c);
u32 func_02022364(s32 a, s32 b, s32 c);
void func_020223e4(s32 a, s32 b, s32 c);
void func_0202245c(s32 a, s32 b, s32 c);
void func_02022528(s32 a, s32 b, s32 c);
void func_020225fc(s32 a, s32 b, s32 c);
void func_02022674(s32 a, s32 b, s32 c);
void func_020226e4(s32 a, s32 b, s32 c);
u32 func_02022754(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f);
u32 func_020227bc(u32 a, u32 b, s32 c, s32 d, s32 e, s16 *f);
u32 func_02022824(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g);
u32 func_02022890(u32 a, u32 b, UnkStruct_02039208 &c, s16 *d, s32 *e, s16 *f, s32 *g);
Unk02021bf0 *func_02022a04(u32 a);
void *func_02022a30(u32 a, UnkStruct_02039208 &b, void *c);
void func_02022a44(Unk02021bf0 *a, void *b);

#pragma once

#include "types.h"
#include "ov019/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02013c00.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "main/code_020119e8.h"
#include "main/code_020132a0.h"
#include "main/code_0200aed8.h"
#include "code_01ffef50.h"
#include "code_020625d8.h"

class UnkStruct_0213746c;

typedef void (UnkStruct_0213746c::*Unk0213746cFn)();

struct Unk02136f18 {
    void func_ov019_02136f18();

    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x1e - 0x14];
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f;
};

struct Unk0213746cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[8];
};

struct Unk0213746cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[8];
};

class UnkStruct_0213746c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0213746c();
    virtual void func_ov000_0209d920();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_0209ce08();
    virtual void func_ov000_0209cbf8();
    virtual void func_ov000_0209cac4();
    virtual void func_ov000_0209cac0();
    void func_ov019_0212f918();
    void func_ov019_021309b8();
    void func_ov019_02130ff8(s32 a);
    void func_ov019_021366b8(Unk0213746cFn a);
    void func_ov019_0213651c(Unk0213746cFn a);

    /* 3f4 */ Unk02136f18 mUnk_3f4;
    /* 414 */ u8 pad_414[0x764 - 0x414];
    /* 764 */ Unk020abcfc mUnk_764;
    /* 7d0 */ u8 pad_7d0[0x800 - 0x7d0];
    /* 800 */ s32 mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ u8 pad_80c[4];
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 mUnk_814;
    /* 818 */ u8 pad_818[0x85c - 0x818];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ u8 pad_868[0x870 - 0x868];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x8ac - 0x874];
    /* 8ac */ u8 mUnk_8ac;
    /* 8ad */ u8 pad_8ad[0x8b2 - 0x8ad];
    /* 8b2 */ u8 mUnk_8b2;
    /* 8b3 */ u8 pad_8b3;
    /* 8b4 */ u8 mUnk_8b4;
    /* 8b5 */ u8 pad_8b5[0x8be - 0x8b5];
    /* 8be */ u8 mUnk_8be;
    /* 8bf */ u8 pad_8bf[2];
    /* 8c1 */ u8 mUnk_8c1;
    /* 8c2 */ u8 pad_8c2;
    /* 8c3 */ u8 mUnk_8c3;
    /* 8c4 */ u8 pad_8c4[2];
    /* 8c6 */ u8 mUnk_8c6;
    /* 8c7 */ u8 pad_8c7;
    /* 8c8 */ u8 mUnk_8c8;
    /* 8c9 */ u8 pad_8c9[3];
    /* 8cc */ u32 mUnk_8cc[8];
    /* 8ec */ u8 pad_8ec[0x958 - 0x8ec];
    /* 958 */ Unk0213746cB mUnk_958[3];
    /* 97c */ Unk0213746cB mUnk_97c[3];
    /* 9a0 */ u8 pad_9a0[0xd18 - 0x9a0];
    /* d18 */ Unk0213746cA mUnk_d18[3];
    /* d48 */ Unk0213746cA mUnk_d48[3];
};

extern s32 data_ov019_0213704c[];
extern s32 data_ov019_02137180[];
extern Unk0213746cFn data_ov019_02137378;
extern Unk0213746cFn data_ov019_02137428;

void func_ov011_0212be70(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_ov010_021045ec(Unk02020608 *a, UnkStruct_020391e8 *b);
void func_ov042_0214bdf8(Unk02020608 *a);

void func_ov019_0212f99c(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212fb74(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212fd4c(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_0212ff78(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130150(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130328(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130500(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_02130674(UnkStruct_0213746c *a, Unk02020608 *b);
void func_ov019_021306fc(UnkStruct_0213746c *a, Unk02020608 *b);

#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02022a50.h"
#include "main/code_02013c00.h"
#include "main/code_0200aed8.h"
#include "code_02043380.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"
#include "code_02063b4c.h"
#include "code_01ffc918.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"

class UnkStruct_020c2740;
typedef void (UnkStruct_020c2740::*Unk020c2740Fn)();

class UnkStruct_020c2740D : public Vec3 {
public:
    virtual void func_v0();
};

class UnkStruct_020c2740 {
public:
    UnkStruct_020c2740();
    ~UnkStruct_020c2740();
    void func_ov128_020c2740(UnkStruct_020c2740D *a, UnkStruct_020c2740D *b);
    void func_ov128_020c2840();
    void func_ov128_020c2a14();
    void func_ov128_020c2e6c();
    void func_ov128_020c2ea0();
    void func_ov128_020c2f00();
    void func_ov128_020c2f1c();
    void func_ov128_020c3118();
    void func_ov128_020c3134();
    void func_ov128_020c3334();
    BOOL func_ov128_020c3350();

    /* 00 */ Unk020c2740Fn mUnk_00;
    /* 08 */ UnkStruct_02039208 mUnk_08;
    /* 18 */ UnkStruct_02039208 mUnk_18;
    /* 28 */ UnkStruct_02039208 mUnk_28;
    /* 38 */ UnkStruct_02039208 mUnk_38;
    /* 48 */ UnkStruct_02039208 mUnk_48;
    /* 58 */ UnkStruct_02039208 mUnk_58;
    /* 68 */ Unk02044280 mUnk_68;
    /* 6c */ Unk02044280 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ Vec3 mUnk_74[16];
    /* 134 */ Vec3 mUnk_134[16];
    /* 1f4 */ Vec3 mUnk_1f4[16];
    /* 2b4 */ s32 mUnk_2b4[16];
    /* 2f4 */ u32 mUnk_2f4[16];
    /* 334 */ s16 mUnk_334;
    /* 336 */ s16 mUnk_336;
    /* 338 */ u16 mUnk_338;
    /* 33a */ u16 mUnk_33a;
    /* 33c */ u16 mUnk_33c;
    /* 33e */ u16 mUnk_33e;
    /* 340 */ u8 mUnk_340;
    /* 341 */ u8 mUnk_341;
    /* 342 */ u8 pad_342[0x2];
};

extern UnkStruct_020c2740 data_ov128_02104dfc[4];
extern UnkStruct_020c2008 *data_ov128_02104de8[5];
extern Unk020c2740Fn data_ov128_020fe720;
extern Unk020c2740Fn data_ov128_020fe718;
extern Unk020c2740Fn data_ov128_020fe710;
extern s32 data_ov128_020fb39c[16];
extern u16 data_ov128_020fb34c[];
extern u16 data_ov128_020fb354[];
extern s32 data_ov128_020fb35c[];
extern u8 data_ov128_020fe748[];
extern u8 data_ov128_020fe728[];

void func_ov127_020a4bf4(void);
void func_ov127_020a4c24(void);
void func_ov127_020a4c58(s32 a, void **b);
u32 func_ov127_020988f0(u32 a, u32 b);
void func_ov128_020ed810(void);
void func_ov128_020ed824(void);
void func_ov128_020c39d8(UnkStruct_020c2740 *a, s16 *b, s16 *c);
extern u8 data_ov128_021057c8[];

typedef struct Unk02105afc {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
} Unk02105afc;
extern Unk02105afc data_ov128_02105afc;

void func_ov128_020c22e4(void);
void func_ov128_020c2424(void);
void func_ov128_020c249c(u32 a, s32 b);
void func_ov128_020c2584(s32 a);
void func_ov128_020c269c(s32 a);
BOOL func_ov128_020c26c8(UnkStruct_020c2008 *a, s32 b);

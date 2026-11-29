#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200a234.h"
#include "code_01ffc918.h"
#include "code_01ffc9dc.h"
#include "code_020459ac.h"
#include "code_02044cc8.h"

typedef struct Unk02118818 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02118818;
extern Unk02118818 data_ov129_02118818;

class Unk020bd664A {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual BOOL func_v2();
    virtual s32 func_v3();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ UnkStruct_02039208 mUnk_18;
    /* 28 */ UnkStruct_02039208 mUnk_28;
    /* 38 */ u8 pad_38[0x14];
    /* 4c */ Unk02118818 mUnk_4c;
    /* 54 */ u8 pad_54[0xc4];
};

void func_ov129_020be0f4(Unk020bd664A *a);
void func_ov129_020be2c4(Unk020bd664A *a);
void func_ov129_020bf3ac(Unk020bd664A *a);

void func_ov129_020bd4d8(s32 a);
void func_ov129_020bd60c(void);
void func_ov129_020bd664(void);
void func_ov129_020bda44(void);
void func_ov129_020bdb00(void);
void func_ov129_020bdb14(void);
BOOL func_ov129_020bdb28(void);

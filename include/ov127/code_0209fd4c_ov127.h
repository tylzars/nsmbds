#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209f188_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "code_01ffc9dc.h"
#include "code_02043380.h"
#include "code_020459ac.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"

class UnkStruct_020a04a4;
typedef void (UnkStruct_020a04a4::*Unk020a04a4Fn)();

class UnkStruct_020a04a4 {
public:
    BOOL func_ov127_020a04a4();
    void func_ov127_020a0560();
    void func_ov127_020a07ec();
    void func_ov127_020a0adc();
    void func_ov127_020a0b30();
    void func_ov127_020a0bb0();
    void func_ov127_020a0bf0();
    void func_ov127_020a0bf4();
    void func_ov127_020a0ec4();
    void func_ov127_020a2738();
    void func_ov127_020a2b74(Unk020a710c *a);
    void func_ov127_020a2f54(Unk020a710c *a);
    BOOL func_ov127_020a3128();

    /* 00 */ u8 pad_00[0x30];
    /* 30 */ Unk020a04a4Fn mUnk_30;
    /* 38 */ UnkStruct_021255fcD mUnk_38;
    /* c8 */ UnkStruct_0201fe74 mUnk_c8;
    /* d4 */ u8 pad_d4[0x10];
    /* e4 */ UnkStruct_02039208 mUnk_e4;
    /* f4 */ UnkStruct_02039208 mUnk_f4;
    /* 104 */ u8 pad_104[0x20];
    /* 124 */ UnkStruct_02039208 mUnk_124;
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0x4];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x6];
    /* 146 */ s16 mUnk_146;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s16 mUnk_14c;
    /* 14e */ u8 pad_14e[0x2];
    /* 150 */ s16 mUnk_150;
    /* 152 */ u8 pad_152[0x2];
};

extern Unk020a04a4Fn data_ov127_020b1b44;
extern Unk020a04a4Fn data_ov127_020b1b6c;
extern Unk020a04a4Fn data_ov127_020b1b74;
extern Unk020a04a4Fn data_ov127_020b1b9c;
extern Unk020a04a4Fn data_ov127_020b1ba4;
extern Unk020a04a4Fn data_ov127_020b1bac;
extern Unk020a04a4Fn data_ov127_020b1bc4;

BOOL func_ov127_0209fd4c();
void func_ov127_0209fdd4();
void func_ov127_0209fe2c();
void func_ov127_0209ff10();
void func_ov127_0209fff8();
void func_ov127_020a0050();
void func_ov127_020a027c(void *a, s32 b);
BOOL func_ov127_020a0414(UnkStruct_020a04a4 *a, s32 b);

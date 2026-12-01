#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209f188_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020a0edc.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"

class UnkStruct_020a04a4;
typedef void (UnkStruct_020a04a4::*Unk020a04a4Fn)();

class UnkStruct_020a04a4 {
public:
    UnkStruct_020a04a4();
    ~UnkStruct_020a04a4();
    BOOL func_ov127_020a04a4();
    void func_ov127_020a0560();
    void func_ov127_020a07ec();
    void func_ov127_020a0adc();
    void func_ov127_020a0b30();
    void func_ov127_020a0bb0();
    void func_ov127_020a0bf0();
    void func_ov127_020a0bf4();
    void func_ov127_020a0c10();
    void func_ov127_020a0de4();
    void func_ov127_020a0ec4();
    void func_ov127_020a0f94();
    void func_ov127_020a13c4();
    void func_ov127_020a1440();
    void func_ov127_020a154c();
    void func_ov127_020a158c();
    void func_ov127_020a1688();
    void func_ov127_020a16c8();
    void func_ov127_020a1878();
    void func_ov127_020a1a0c();
    void func_ov127_020a1bbc();
    void func_ov127_020a1d50();
    void func_ov127_020a1e5c();
    void func_ov127_020a1e90();
    void func_ov127_020a2064();
    void func_ov127_020a2278();
    void func_ov127_020a23a0();
    void func_ov127_020a23e0();
    void func_ov127_020a2474();
    void func_ov127_020a24ac();
    void func_ov127_020a2588();
    void func_ov127_020a25b8();
    void func_ov127_020a2614();
    void func_ov127_020a263c();
    void func_ov127_020a2738();
    void func_ov127_020a2930();
    void func_ov127_020a2d48();
    void func_ov127_020a2b74(Unk020a710c *a);
    void func_ov127_020a2f54(Unk020a710c *a);
    BOOL func_ov127_020a3128();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ Unk020a04a4Fn mUnk_30;
    /* 38 */ UnkStruct_ov127_021255fcD mUnk_38;
    /* c8 */ UnkStruct_0201fe74 mUnk_c8;
    /* d4 */ u8 pad_d4[0x10];
    /* e4 */ UnkStruct_02039208 mUnk_e4;
    /* f4 */ UnkStruct_02039208 mUnk_f4;
    /* 104 */ UnkStruct_02039208 mUnk_104;
    /* 114 */ UnkStruct_02039208 mUnk_114;
    /* 124 */ UnkStruct_02039208 mUnk_124;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ UnkStruct_020391f8 mUnk_140;
    /* 14c */ s16 mUnk_14c;
    /* 14e */ s16 mUnk_14e;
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

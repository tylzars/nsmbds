#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov127/code_0209f188_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_02003bf8.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02021108.h"
#include "main/code_02022a50.h"
#include "code_01ffc918.h"
#include "code_01ffc9dc.h"
#include "code_02043380.h"
#include "code_020459ac.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0205a70c.h"

class UnkStruct_020a4bb0;
typedef void (UnkStruct_020a4bb0::*Unk020a4bb0Fn)();

class UnkStruct_020a4bb0 : public UnkStruct_0209fd28 {
public:
    UnkStruct_020a4bb0();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual BOOL func_v2();
    void func_ov127_020a397c();
    void func_ov127_020a3ba4();
    void func_ov127_020a3c50();
    void func_ov127_020a3cdc();
    void func_ov127_020a3e3c();
    void func_ov127_020a3f0c();
    void func_ov127_020a4310();
    void func_ov127_020a432c();
    void func_ov127_020a4360();
    void func_ov127_020a4424();
    void func_ov127_020a44e8();
    void func_ov127_020a4748();
    void func_ov127_020a4764();
    void func_ov127_020a47c8(s16 a);
    void func_ov127_020a47e8();
    void func_ov127_020a47f4();
    void func_ov127_020a481c();
    void func_ov127_020a48e0();
    BOOL func_ov127_020a4948();

    /* 18 */ UnkStruct_02039208 mUnk_18;
    /* 28 */ UnkStruct_02039208 mUnk_28;
    /* 38 */ u8 pad_38[0x6];
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s16 mUnk_44;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mUnk_47;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ Unk020a4bb0Fn mUnk_4c;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ UnkStruct_02125378D mUnk_5c;
    /* 108 */ u8 pad_108[0x8];
};

extern UnkStruct_020a4bb0 *data_ov127_020b8778;

typedef struct Unk020b8794 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0205a70c *mUnk_04;
} Unk020b8794;
extern Unk020b8794 data_ov127_020b8794;

typedef struct Unk020a8558 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
} Unk020a8558;
extern Unk020a8558 data_ov127_020a8558[][3];

extern Vec3 data_ov127_020a854c;
extern u32 data_ov127_020b8768;
extern s32 data_ov127_020b876c;
extern s32 data_ov127_020b8784;
extern u16 data_ov127_020b6f48;
extern s32 *data_ov127_020b1c94[];

extern Unk020a4bb0Fn data_ov127_020b1c24;
extern Unk020a4bb0Fn data_ov127_020b1c2c;
extern Unk020a4bb0Fn data_ov127_020b1c34;
extern Unk020a4bb0Fn data_ov127_020b1c3c;
extern Unk020a4bb0Fn data_ov127_020b1c44;
extern Unk020a4bb0Fn data_ov127_020b1c4c;
extern Unk020a4bb0Fn data_ov127_020b1c54;
extern Unk020a4bb0Fn data_ov127_020b1c5c;
extern Unk020a4bb0Fn data_ov127_020b1c64;
extern Unk020a4bb0Fn data_ov127_020b1c6c;
extern Unk020a4bb0Fn data_ov127_020b1c74;
extern Unk020a4bb0Fn data_ov127_020b1c7c;
extern Unk020a4bb0Fn data_ov127_020b1c84;
extern Unk020a4bb0Fn data_ov127_020b1c8c;

void func_ov127_020a34c4(s32 a, s32 b);
void func_ov127_020a35e8();
void func_ov127_020a35fc();
BOOL func_ov127_020a3610();
void func_ov127_020a3698();
void func_ov127_020a3720();
BOOL func_ov127_020a37fc(UnkStruct_020a4bb0 *a, s32 b);
void func_ov127_020a39cc(UnkStruct_020a4bb0 *a);
void func_ov127_020a3b14(UnkStruct_020a4bb0 *a);
void func_ov127_020a4c58(s32 a, s32 b);
void func_ov127_020a4e04(s32 a, s32 b);

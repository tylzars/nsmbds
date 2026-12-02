#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
#include "main/code_02006b64.h"
#include "main/code_02013c00.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02043fe0.h"
#include "code_0204430c.h"
#include "code_02061d7c.h"

class UnkStruct_020c3ab0;

typedef void (UnkStruct_020c3ab0::*Unk020c3ab0Fn)();

class UnkStruct_020c3ab0 {
public:
    void func_ov129_020c3ab0(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void func_ov129_020c3bb0();
    void func_ov129_020c3d84();
    void func_ov129_020c41e4();
    void func_ov129_020c4218();
    void func_ov129_020c42ac();
    void func_ov129_020c42c8();
    void func_ov129_020c4520();
    void func_ov129_020c4764();
    void func_ov129_020c453c();
    BOOL func_ov129_020c4780();
    void func_ov129_020c4ea8(s16 *a, s16 *b, s32 c);

    /* 00 */ Unk020c3ab0Fn mUnk_00;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ Vec3 mUnk_0c;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ Vec3 mUnk_1c;
    /* 28 */ UnkStruct_02039208 mUnk_28;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ Vec3 mUnk_3c;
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
    /* 334 */ s32 mUnk_334;
    /* 338 */ s16 mUnk_338;
    /* 33a */ s16 mUnk_33a;
    /* 33c */ u16 mUnk_33c;
    /* 33e */ u16 mUnk_33e;
    /* 340 */ u16 mUnk_340;
    /* 342 */ u16 mUnk_342;
    /* 344 */ u8 mUnk_344;
    /* 345 */ u8 mUnk_345;
};

extern Unk020c3ab0Fn data_ov129_021189cc;
extern Unk020c3ab0Fn data_ov129_021189d4;
extern Unk020c3ab0Fn data_ov129_021189c4;
extern UnkStruct_020c3ab0 *data_ov129_02121bf0[];


#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"

class UnkStruct_02148b1c;
typedef BOOL (UnkStruct_02148b1c::*Unk02148b1cFn)(s32);

class UnkStruct_02147050 {
public:
    UnkStruct_02147050();
    ~UnkStruct_02147050();
    BOOL func_ov043_02146ec0(UnkStruct_02003080 *a, s32 b);
    void func_ov043_02146f88(UnkStruct_02039208 *a, UnkStruct_02003080 *b, s32 c, s32 d, s32 e);

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ s32 mUnk_10[7];
    /* 2c */ s32 mUnk_2c[7];
    /* 48 */ s32 mUnk_48[7];
    /* 64 */ s32 mUnk_64[7];
    /* 80 */ s32 mUnk_80[7];
    /* 9c */ s32 mUnk_9c[7];
};

class UnkStruct_02148b1c : public UnkStruct_020986e0 {
public:
    UnkStruct_02148b1c() {}
    virtual ~UnkStruct_02148b1c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov043_021481bc(s32 a);
    void RefreshNodePosition();
    BOOL AdvanceCurrentFunc(s32 a);
    BOOL func_ov043_02147598(s32 a);
    BOOL func_ov043_02147684(s32 a);
    BOOL func_ov043_021477a8(s32 a);
    BOOL func_ov043_02147864(s32 a);
    BOOL func_ov043_0214790c(s32 a);
    BOOL func_ov043_02147cec(s32 a);
    BOOL func_ov043_02147ddc(s32 a);
    BOOL func_ov043_021480a0(s32 a);
    BOOL SetCurrentFunc(Unk02148b1cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_020194e0 mUnk_49c;
    /* 544 */ UnkStruct_020194e0 mUnk_544;
    /* 5ec */ UnkStruct_02019948 mUnk_5ec[5];
    /* 8bc */ UnkStruct_02018f28 mUnk_8bc;
    /* 8d4 */ u8 pad_8d4[8];
    /* 8dc */ UnkStruct_02147050 mUnk_8dc;
    /* 994 */ UnkStruct_02039208 mNodePosition;
    /* 9a4 */ s32 mUnk_9a4;
    /* 9a8 */ s32 mUnk_9a8;
    /* 9ac */ s32 mUnk_9ac;
    /* 9b0 */ u16 mUnk_9b0;
    /* 9b2 */ u8 pad_9b2[2];
    /* 9b4 */ UnkStruct_02039208 mUnk_9b4;
    /* 9c4 */ UnkStruct_020391f8 mUnk_9c4;
    /* 9d0 */ UnkStruct_02039208 mUnk_9d0;
    /* 9e0 */ s32 mUnk_9e0;
    /* 9e4 */ UnkStruct_02003080 mUnk_9e4[7];
    /* a54 */ UnkStruct_02003070 mUnk_a54[7];
    /* aa8 */ UnkStruct_02039208 mUnk_aa8;
    /* ab8 */ Unk02148b1cFn mCurrentFunc;
    /* ac0 */ s16 mCurrentFuncStep;
    /* ac2 */ s16 mUnk_ac2;
    /* ac4 */ s16 mUnk_ac4;
    /* ac6 */ s16 mUnk_ac6;
    /* ac8 */ u8 mUnk_ac8;
    /* ac9 */ u8 mUnk_ac9;
    /* aca */ u8 mUnk_aca;
    /* acb */ u8 mUnk_acb;
    /* acc */ u8 mUnk_acc;
    /* acd */ u8 mUnk_acd;
    /* ace */ u8 mUnk_ace;
    /* acf */ u8 pad_acf[1];
};

#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "ov000/unk_types.h"

class WaterlandUzu;
typedef BOOL (WaterlandUzu::*Unk0217f8b0Fn)(s32);

class UnkStruct_0217e420 {
public:
    UnkStruct_0217e420();
    ~UnkStruct_0217e420();
    void func_ov087_0217e14c();
    void func_ov087_0217e244();
    BOOL func_ov087_0217e390(s32 a, s32 b, s32 c, u8 d);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[3];
};

// WMaruta: maruta is Japanese for a log.
class WMaruta : public UnkStruct_020986e0 {
public:
    WMaruta() {}
    virtual ~WMaruta() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ UnkStruct_02019948 mWMarutaNsbmd;
    /* 484 */ UnkStruct_020030e8 mUnk_484;
    /* 4f4 */ s16 mUnk_4f4;
    /* 4f6 */ u8 pad_4f6[2];
    /* 4f8 */ u8 mUnk_4f8;
    /* 4f9 */ u8 pad_4f9[3];
};

class UnkStruct_0217f770 : public UnkStruct_020986e0 {
public:
    UnkStruct_0217f770() {}
    virtual ~UnkStruct_0217f770() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov087_0217e578();
    void func_ov087_0217e740();

    /* 3f4 */ UnkStruct_0217e420 mUnk_3f4[3];
    /* 454 */ u8 pad_454[8];
    /* 45c */ Unk020a47a0 mUnk_45c;
    /* 478 */ UnkStruct_020391e8 mUnk_478;
    /* 484 */ u16 mUnk_484;
    /* 486 */ u8 mUnk_486;
    /* 487 */ u8 pad_487;
    /* 488 */ u8 mUnk_488;
    /* 489 */ u8 pad_489[3];
};

// WaterlandUzu: uzu is Japanese for a whirlpool.
class WaterlandUzu : public UnkStruct_020986e0 {
public:
    WaterlandUzu();
    virtual ~WaterlandUzu();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov087_0217eba4(s32 a);
    BOOL func_ov087_0217ec48(s32 a);
    BOOL func_ov087_0217ed44(s32 a);
    void func_ov087_0217ee2c();
    BOOL AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0217f8b0Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mWaterlandUzuNsbmdAndNsbca;
    /* 49c */ UnkStruct_02018c3c mWaterlandUzuNsbta;
    /* 4c8 */ Unk0217f8b0Fn mCurrentFunc;
    /* 4d0 */ Unk0217f8b0Fn mPrevFunc;
    /* 4d8 */ u8 pad_4d8[4];
    /* 4dc */ s16 mUnk_4dc;
    /* 4de */ u8 pad_4de[6];
    /* 4e4 */ s8 mCurrentFuncStep;
    /* 4e5 */ u8 mUnk_4e5;
    /* 4e6 */ u8 pad_4e6[2];
};

extern const s8 data_ov087_0217f4ec[4];
extern const s32 data_ov087_0217f4f0[4];
extern const s16 data_ov087_0217f500[8];
extern const s32 data_ov087_0217f510[4];
extern const s32 data_ov087_0217f520[4];
extern const s32 data_ov087_0217f530[4];
extern const s32 data_ov087_0217f540[4][2];
extern const Unk020a47a0 data_ov087_0217f560[4];
extern const Unk0200ace4 data_ov087_0217f5d0;
extern const Unk020a47a0 data_ov087_0217f5e0;
extern Unk0201bc50A data_ov087_0217f60c;

void func_ov087_0217f388(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);

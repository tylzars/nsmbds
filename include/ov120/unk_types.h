#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "ov000/unk_types.h"

class UnkStruct_0218df24;
typedef s32 (UnkStruct_0218df24::*Unk0218df24Fn)(s32);

class UnkStruct_0218e058 {
public:
    UnkStruct_0218e058();
    ~UnkStruct_0218e058();
    BOOL RemoveMember(UnkStruct_0218df24 *a);
    BOOL AddMember(UnkStruct_0218df24 *a);
    void func_ov120_0218d780();
    void AdvanceMembers();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mMemberCount;
    /* 02 */ u8 pad_02[2];
    /* 04 */ s32 mStartStamp;
    /* 08 */ UnkStruct_0218df24 *mMembers[12];
};

class UnkStruct_020a4820;

class UnkStruct_0218df24 : public UnkStruct_020986e0 {
public:
    UnkStruct_0218df24() {}
    virtual ~UnkStruct_0218df24() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    void InitCycleFrames();
    void InitColliders();
    void InitCurves();
    s32 func_ov120_0218d120(s32 *a, u8 *b, u32 c);
    void func_ov120_0218d1b8();
    s32 func_ov120_0218d230(s32 a);
    s32 LookupShortEaseReversed(s32 a);
    s32 ComputeLinearRetract2(s32 a);
    s32 LookupLongEase(s32 a);
    s32 LookupShortEase(s32 a);
    s32 LookupMediumEase(s32 a);
    void AdvanceMotion();
    BOOL func_ov120_0218d5e0();

    /* 3f4 */ s8 mKind;
    /* 3f5 */ u8 pad_3f5[3];
    /* 3f8 */ UnkStruct_02019948 mITestKuiNsbmd;
    /* 488 */ UnkStruct_020a4820 mUnk_488;
    /* 538 */ UnkStruct_020a4820 mUnk_538;
    /* 5e8 */ u8 pad_5e8[0xa];
    /* 5f2 */ s8 mAtOrBelowLimit;
    /* 5f3 */ u8 mGroupIndex;
    /* 5f4 */ s32 mHomeCoord;
    /* 5f8 */ Unk0218df24Fn mUnk_5f8;
    /* 600 */ Unk0218df24Fn mUnk_600;
    /* 608 */ u32 mCycleOffset;
    /* 60c */ u32 mCycleFrameIndex;
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mDelayFrameCount;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mHoldFrameCount;
};

struct Unk0218ded4 {
    /* 00 */ s32 mFrameCount;
    /* 04 */ Unk0218df24Fn mCurveFunc;
};

extern UnkStruct_0218e058 gGroups[3];
extern u8 data_ov120_0218e040;
extern s32 gLastUpdateStamp;
extern const Unk020a47a0 data_ov120_0218db50;
extern const Unk020a47a0 data_ov120_0218db6c;
extern const Unk020a47a0 data_ov120_0218db88;
extern const Unk020a47a0 data_ov120_0218dba4;
extern const Unk020a47a0 data_ov120_0218dbc0;
extern const Unk020a47a0 data_ov120_0218dbdc;
extern const Unk020a47a0 data_ov120_0218dbf8;
extern const Unk020a47a0 data_ov120_0218dc14;
extern const s16 gShortEaseTable[28];
extern const s16 gMediumEaseTable[48];
extern const s16 gLongEaseTable[112];

void StartShakeOnMatchingSlots(s32 a, u8 b);
void func_ov054_021646e0(s32 a, s32 b);

extern Unk0218df24Fn data_ov120_0218de44;
extern Unk0218df24Fn gComputeLinearRetract2Func;
extern Unk0218df24Fn gLookupShortEaseFunc;
extern Unk0218df24Fn gLookupLongEaseFunc;
extern Unk0218df24Fn gLookupMediumEaseFunc;
extern Unk0218df24Fn gLookupShortEaseReversedFunc;

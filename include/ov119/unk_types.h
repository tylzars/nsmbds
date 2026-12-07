#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

extern const u32 gSegmentModelFileIds[5];
extern const s32 gSegmentSpacing[5];
extern const s32 gSegmentExtent[5];
extern const u8 gWaveTimerStart[4];
extern const s8 data_ov119_0218e0e4[4];
extern const s16 gWaveAnglePerFrame[4];
extern const s16 gVelocityYByWaveKind[4];
extern const s16 data_ov119_0218e0f8[4];
extern const s32 gWaveAmplitude[4];
extern const Unk020a47a0 gSegmentColliderParams;
BOOL ApplySegmentShiftToObject(UnkStruct_020a4820 *segmentCollider, UnkStruct_020a4820 *otherCollider);

class UnkStruct_0218e194 : public ReactiveObject {
public:
    UnkStruct_0218e194() {}
    virtual ~UnkStruct_0218e194();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    s32 GetHomeY(s32 a);
    BOOL IsSegmentOutOfBounds(s32 a);

    /* 3f4 */ PathFollower mUnk_3f4;
    /* 424 */ UnkStruct_02039208 mUnk_424;
    /* 434 */ s16 mWaveAngle;
    /* 436 */ s16 mWaveAnglePerFrame;
    /* 438 */ u16 mHistoryIndex;
    /* 43a */ u8 pad_43a[2];
    /* 43c */ u8 mWaveKind;
    /* 43d */ u8 mWaveCount;
    /* 43e */ u8 mUnk_43e;
    /* 43f */ u8 mWaitTimer;
    /* 440 */ UnkStruct_020194e0 mTHeadNsbmdAndTHanachanHeadNsbca;
    /* 4e8 */ UnkStruct_02019948 mUnk_4e8[4];
    /* 728 */ UnkStruct_02018c3c mTHanachanNsbtp;
    /* 754 */ u8 pad_754[0x83c - 0x754];
    /* 83c */ UnkStruct_02003080 mSegmentPos[29];
    /* a0c */ UnkStruct_02003080 mPrevSegmentPos[29];
    /* bdc */ UnkStruct_0201b074 mUnk_bdc[30];
    /* 1c44 */ UnkStruct_020a4820 mSegmentColliders[29];
    /* 3034 */ UnkStruct_02003080 mSegmentOffset[29];
    /* 3204 */ s16 mHeightHistory[232];
    /* 33d4 */ u8 mKindHistory[232];
    /* 34bc */ u8 mSegmentOutOfBounds[29];
    /* 34d9 */ u8 mPrevSegmentOutOfBounds[29];
    /* 34f6 */ u8 mSegmentHidden[29];
    /* 3513 */ u8 mSegmentWaveCount[29];
    /* 3530 */ u8 mSegmentKind[29];
    /* 354d */ u8 pad_354d[0x356c - 0x354d];
};

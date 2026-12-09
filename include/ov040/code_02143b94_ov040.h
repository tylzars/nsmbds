#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"

struct ProcessKindRecord;

class PeachAndSign;

typedef BOOL (PeachAndSign::*Unk02146884Fn)(s32);

class PeachAndSign : public ReactiveObject {
public:
    PeachAndSign() {}
    virtual ~PeachAndSign() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceCurrentFunc(s32 a);
    BOOL AdvanceFlipSignAfterRequest(s32 a);
    BOOL AdvanceOhCryFallThankYouAndKiss(s32 a);
    BOOL AdvanceOhCryThenFlipSign(s32 a);
    BOOL SetCurrentFunc(Unk02146884Fn a, s32 b);

    /* 3f4 */ ModelRenderAnimation mPeachNsbmdAndNsbca;
    /* 49c */ ModelRender mW3SignOrW6SignNsbmd;
    /* 52c */ Vector mW3SignOrW6SignPos;
    /* 53c */ Rotation mW3SignOrW6SignRotation;
    /* 548 */ u32 mFirstFallEmitterEntry;
    /* 54c */ u32 mSecondFallEmitterEntry;
    /* 550 */ u32 mUnk_550;
    /* 554 */ u8 pad_554[4];
    /* 558 */ Unk02146884Fn mCurrentFunc;
    /* 560 */ s16 mCurrentFuncStep;
    /* 562 */ s16 mStep;
// Counts down by 1 per call in most steps; step 25 of AdvanceOhCryFallThankYouAndKiss counts it up.
    /* 564 */ s16 mUnk_564;
// In AdvanceOhCryFallThankYouAndKiss: set to 5 in step 20 and to 0 in step 21, counted up in step 22.
    /* 566 */ s16 mUnk_566;
// Set to 1 by other objects that find this one by process kind 0x73; most steps that act on it clear it.
    /* 568 */ u8 mAdvanceRequested;
    /* 569 */ u8 mIsPeachShown;
    /* 56a */ u8 pad_56a[2];
};

extern const s32 gTriggerDistances[];
extern const TileBoundsRecord data_ov040_021464a4;

Process *CreatePeachAndSign(void);
BOOL LoadPeachFilesAndW3SignAndW6Sign(void);

extern ProcessKindRecord gPeachAndSignRecord;

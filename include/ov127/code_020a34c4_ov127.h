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
#include "main/code_020a0edc.h"
#include "code_01ffc918.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0205a70c.h"
#include "ov130/code_02124a70_ov130.h"

class Character;
typedef void (Character::*Unk020a4bb0Fn)();

class Character : public UnkStruct_0209fd28 {
public:
    Character();
    ~Character();
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual BOOL func_v2();
    void RefreshModelMatrix();
    void AdvanceFallOut();
    void StartFallOut();
    void AdvanceHurtTimer();
    void StartHurtWithPush();
    void AdvanceFallingMove();
    void StartFallingMove();
    void AdvanceLowerOffscreen();
    void StartLowerOffscreen();
    void StartRisingMoveWithSound();
    void AdvanceRisingMove();
    void StartRisingMove();
    void AdvanceLaunchAfterTimer();
    void StartLaunchAfterTimer(s16 a);
    void AdvanceHidden();
    void StartHidden();
    void AdvanceHiddenTimerThenAppear();
    void StartHiddenTimer();
    BOOL TryInitModelAndAnimation();
    void DrawModelAndIndicator();
    void AdvanceHandlerAndMove();
    BOOL TryInitCharacters(s32 b);

    /* 18 */ UnkStruct_02039208 mPos;
    /* 28 */ UnkStruct_02039208 mVelocity;
    /* 38 */ UnkStruct_020391f8 mRotation;
    /* 44 */ s16 mTimer;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mIsVisible;
    /* 48 */ s16 mScreenPosX;
    /* 4a */ s16 mScreenPosY;
    /* 4c */ Unk020a4bb0Fn mHandlerFunc;
    /* 54 */ s32 mAnimationIndex;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ UnkStruct_02125378 mModelAndAnimation;
    /* 108 */ u8 pad_108[0x8];
};

extern Character *gCharacterArray;

typedef struct StartEntry {
    /* 00 */ s32 mLaunchFrameCounts;
    /* 04 */ s32 mPosX;
    /* 08 */ s32 mVelocityXFactor;
} StartEntry;
extern const StartEntry gStartTable[][3];

extern const Vec3 gModelDrawScale;
extern u32 gStartCount;
extern s32 gCharacterFallsRemaining;
extern s32 data_ov127_020b8784;
extern u16 gCurrentCameraIndex;
extern Unk0205a70c **gAnmTable[];

extern Unk020a4bb0Fn gAdvanceRisingMoveFunc;
extern Unk020a4bb0Fn gHiddenFuncForActive;
extern Unk020a4bb0Fn gLaunchAfterTimerFuncForActive;
extern Unk020a4bb0Fn gHiddenTimerThenAppearFuncForLower;
extern Unk020a4bb0Fn gAdvanceLowerOffscreenFunc;
extern Unk020a4bb0Fn gHiddenFuncForAllHidden;
extern Unk020a4bb0Fn gAdvanceFallingMoveFunc;
extern Unk020a4bb0Fn gAdvanceHurtTimerFunc;
extern Unk020a4bb0Fn gAdvanceHiddenTimerThenAppearFunc;
extern Unk020a4bb0Fn gAdvanceHiddenFunc;
extern Unk020a4bb0Fn gAdvanceLaunchAfterTimerFunc;
extern Unk020a4bb0Fn gAdvanceFallOutFunc;
extern Unk020a4bb0Fn gRisingMoveFuncForStart;
extern Unk020a4bb0Fn gLaunchAfterTimerFuncForSound;

void ResetCharactersAndSpeeds(s32 startCount, s32 startTableIndex);
void HideIndicator();
void ShowIndicator();
BOOL IsEveryCharacterHidden();
void StartLowerCharactersOffscreen();
void PlaceCharactersFromStartTable();

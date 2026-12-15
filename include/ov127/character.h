#pragma once

#include "types.h"
#include "ov127/floater.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"
#include "ov130/model_render_default_scale.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"
#include "main/code_0201fe74.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

class Character;
typedef void (Character::*CharacterFn)();

class Character : public ContactTarget {
public:
    Character();
    ~Character();
    virtual Vector *GetPosition();
    virtual Vector *GetVelocity();
    virtual BOOL IsContactable();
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
    void StartLaunchAfterTimer(s16 launchFrameCount);
    void AdvanceHidden();
    void StartHidden();
    void AdvanceHiddenTimerThenAppear();
    void StartHiddenTimer();
    BOOL TryInitModelAndAnimation();
    void DrawModelAndIndicator();
    void AdvanceHandlerAndMove();
    BOOL TryInitCharacters(s32 count);

    /* 18 */ Vector mPos;
    /* 28 */ Vector mVelocity;
    /* 38 */ Rotation mRotation;
    /* 44 */ s16 mTimer;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mIsVisible;
    /* 48 */ s16 mScreenPosX;
    /* 4a */ s16 mScreenPosY;
    /* 4c */ CharacterFn mHandlerFunc;
    /* 54 */ s32 mAnimationIndex;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ ModelRenderDefaultScaleAnimation mModelAndAnimation;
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
extern s32 gUnreadResetValue;
extern u16 gCurrentCameraIndex;
extern NNSG3dResFileHeader **gAnimationTable[];

void ResetCharactersAndSpeeds(s32 startCount, s32 startTableIndex);
void HideIndicator();
void ShowIndicator();
BOOL IsEveryCharacterHidden();
void StartLowerCharactersOffscreen();
void PlaceCharactersFromStartTable();

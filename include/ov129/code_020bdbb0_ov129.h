#pragma once

#include "types.h"
#include "ov127/code_0209fd20_ov127.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "ov130/code_02124a70_ov130.h"
#include "main/code_020030d8.h"

struct ReferenceCountedFile;

class MultiCharacter;
typedef void (MultiCharacter::*MultiCharacterFn)();

class MultiCharacter : public ContactTarget {
public:
    virtual Vector *GetPosition();
    virtual Vector *GetVelocity();
    virtual BOOL IsContactable();
    virtual s32 GetPlayerIndex();
    MultiCharacter();
    ~MultiCharacter();
    PlaneVector ComputeScreenPos();
    void RefreshModelMatrix();
    void DrawModelAndIndicator();
    void AdvanceHandlerAndMove();
    void AdvanceFallOutThenRestart();
    void StartFallOutLaunched();
    void AdvanceTimerThenRestart();
    void StartFallOutWithTimer();
    void StartHurtInPlace();
    void StartRequestedLaunch();
    void AdvanceHurtTimer();
    void StartHurtWithPush();
    void AdvanceFallingMove();
    void StartFallingMove();
    void AdvanceLowerOffscreen();
    void StartLowerOffscreen();
    void AdvanceRiseOffscreen();
    void StartRiseOffscreen();
    void StartRisingMoveWithSound();
    void AdvanceRisingMove();
    void StartRisingMove();
    void AdvanceLaunchAfterTimer();
    void StartLaunchAfterTimer(s32 timer);
    void AdvanceHidden();
    void StartHidden();
    void AdvanceHiddenTimerThenAppear();
    void StartHiddenTimer();
    BOOL TryInitModelAndAnimation(s32 playerIndex);
    BOOL TryInitCharacters(s32 playerCount);
    const MultiCharacterFn &GetAdvanceFallOutThenRestartFromStartFallOutLaunched();
    const MultiCharacterFn &GetAdvanceLaunchAfterTimerFromStartRisingMoveWithSound();
    const MultiCharacterFn &GetAdvanceHiddenFromIsContactable();
    const MultiCharacterFn &GetAdvanceHiddenFromStartHidden();
    const MultiCharacterFn &GetAdvanceLowerOffscreenFromIsContactable();
    const MultiCharacterFn &GetAdvanceLaunchAfterTimerFromStartLaunchAfterTimer();
    const MultiCharacterFn &GetAdvanceRisingMoveFromStartRisingMove();
    const MultiCharacterFn &GetAdvanceLaunchAfterTimerFromIsContactable();
    const MultiCharacterFn &GetAdvanceRiseOffscreenFromAdvanceHandlerAndMove();
    const MultiCharacterFn &GetAdvanceTimerThenRestartFromStartFallOutWithTimer();
    const MultiCharacterFn &GetAdvanceHurtTimerFromStartHurtInPlace();
    const MultiCharacterFn &GetAdvanceHiddenTimerThenAppearFromIsContactable();
    const MultiCharacterFn &GetAdvanceFallOutThenRestartFromAdvanceHandlerAndMove();
    const MultiCharacterFn &GetAdvanceRiseOffscreenFromStartRiseOffscreen();
    const MultiCharacterFn &GetAdvanceTimerThenRestartFromIsContactable();
    static const MultiCharacterFn &GetAdvanceHiddenFromDoAllCharactersHidden();
    const MultiCharacterFn &GetAdvanceHiddenTimerThenAppearFromStartHiddenTimer();
    const MultiCharacterFn &GetAdvanceHiddenTimerThenAppearFromStartLowerOffscreen();
    const MultiCharacterFn &GetAdvanceLowerOffscreenFromStartLowerOffscreen();
    const MultiCharacterFn &GetAdvanceFallOutThenRestartFromIsContactable();
    const MultiCharacterFn &GetAdvanceRisingMoveFromStartRisingMoveWithSound();
    const MultiCharacterFn &GetAdvanceFallingMoveFunc();
    const MultiCharacterFn &GetAdvanceHurtTimerFromStartHurtWithPush();
    const MultiCharacterFn &GetAdvanceRiseOffscreenFromIsContactable();

    /* 18 */ Vector mPos;
    /* 28 */ Vector mVelocity;
    /* 38 */ Rotation mRotation;
    /* 44 */ s16 mTimer;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mIsVisible;
    /* 48 */ s16 mScreenPosX;
    /* 4a */ s16 mScreenPosY;
    /* 4c */ MultiCharacterFn mHandlerFunc;
    /* 54 */ ReferenceCountedFile *mModelFile;
    /* 58 */ s32 mPlayerIndex;
    /* 5c */ s32 mAnimationIndex;
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ ModelRenderDefaultScaleAnimation mModelAndAnimation;
    /* 110 */ u8 pad_110[0x8];
};

extern NNSG3dResFileHeader **gCharacterAnmTable[];

extern s32 gStartPosXForSix[];
extern s32 gStartPosXByCount[][4];
extern const s32 gCharacterPlayerIndicesForTwo[];
extern const s32 gCharacterPlayerIndices[];
extern const Vec3 gCharacterDrawScale;
extern u16 gAmbientColorSecondCamera;
extern u16 gAmbientColorFirstCamera;
extern const s32 *gCurrentCharacterPlayerIndices;
extern s32 gFallsRemaining;
extern s32 gContactTargetCount;

void StartRiseOrLowerCharactersOffscreen(u8 *riseFlags);
void PlaceCharactersAndStartLaunch(void);

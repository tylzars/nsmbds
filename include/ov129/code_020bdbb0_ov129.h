#pragma once

#include "types.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_020a0edc.h"
#include "main/code_02018b1c.h"
#include "main/code_02021108.h"
#include "main/code_02013c00.h"
#include "code_01ffc968.h"
#include "autoload_2/code_02043380.h"
#include "code_02059220.h"
#include "code_0204430c.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"
#include "code_0205a70c.h"
#include "ov130/code_02124a70_ov130.h"

class UnkStruct_020bf710;
typedef void (UnkStruct_020bf710::*Unk020bf710Fn)();

class UnkStruct_020bf710 : public UnkStruct_0209fd28 {
public:
    virtual UnkStruct_02039208 *func_v0();
    virtual UnkStruct_02039208 *func_v1();
    virtual BOOL func_v2();
    virtual s32 func_v3();
    UnkStruct_020bf710();
    ~UnkStruct_020bf710();
    UnkStruct_020391e8 ComputeScreenPos();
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
    void StartLaunchAfterTimer(s32 a);
    void AdvanceHidden();
    void StartHidden();
    void AdvanceHiddenTimerThenAppear();
    void StartHiddenTimer();
    BOOL TryInitModelAndAnimation(s32 a);
    BOOL TryInitCharacters(s32 b);

    /* 18 */ UnkStruct_02039208 mPos;
    /* 28 */ UnkStruct_02039208 mVelocity;
    /* 38 */ UnkStruct_020391f8 mRotation;
    /* 44 */ s16 mTimer;
    /* 46 */ u8 pad_46[0x1];
    /* 47 */ u8 mIsVisible;
    /* 48 */ s16 mScreenPosX;
    /* 4a */ s16 mScreenPosY;
    /* 4c */ Unk020bf710Fn mHandlerFunc;
    /* 54 */ Unk0204430c *mModelFile;
    /* 58 */ s32 mPlayerIndex;
    /* 5c */ s32 mAnimationIndex;
    /* 60 */ u8 pad_60[0x4];
    /* 64 */ UnkStruct_02125378 mModelAndAnimation;
    /* 110 */ u8 pad_110[0x8];
};

extern Unk020bf710Fn data_ov129_02118818;
extern Unk020bf710Fn data_ov129_021187b8;
extern Unk020bf710Fn data_ov129_021187c0;
extern Unk020bf710Fn data_ov129_021187c8;
extern Unk020bf710Fn data_ov129_021187e0;
extern Unk020bf710Fn data_ov129_021187f8;
extern Unk020bf710Fn data_ov129_02118810;
extern Unk020bf710Fn data_ov129_02118778;
extern Unk020bf710Fn data_ov129_02118790;
extern Unk020bf710Fn data_ov129_021187a8;
extern Unk020bf710Fn data_ov129_021187b0;
extern Unk020bf710Fn data_ov129_021187a0;
extern Unk020bf710Fn data_ov129_02118798;
extern Unk020bf710Fn data_ov129_02118788;
extern Unk020bf710Fn data_ov129_02118780;
extern Unk020bf710Fn data_ov129_02118768;
extern Unk020bf710Fn data_ov129_02118770;
extern Unk020bf710Fn data_ov129_02118808;
extern Unk020bf710Fn data_ov129_021187f0;
extern Unk020bf710Fn data_ov129_02118800;
extern Unk020bf710Fn data_ov129_021187e8;
extern Unk020bf710Fn data_ov129_021187d8;
extern Unk020bf710Fn data_ov129_021187d0;
extern Unk020bf710Fn data_ov129_02118820;
extern Unk0205a70c **gCharacterAnmTable[];

extern s32 gStartPosXForSix[];
extern s32 gStartPosXByCount[][4];
extern const s32 gCharacterPlayerIndicesForTwo[];
extern const s32 gCharacterPlayerIndices[];
extern const Vec3 gCharacterDrawScale;
extern u16 gAmbientColorSecondCamera;
extern u16 gAmbientColorFirstCamera;
extern const s32 *gCurrentCharacterPlayerIndices;
extern s32 gFallsRemaining;
extern s32 data_ov127_020b8630;

void StartRiseOrLowerCharactersOffscreen(u8 *riseFlags);
void PlaceCharactersAndStartLaunch(void);

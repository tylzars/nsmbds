#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "ov000/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "ov011/unk_types.h"
#include "main/file_slot.h"
#include "main/code_0201fe74.h"
#include "code_0204baf0.h"

class TitleLogoPart;
typedef void (TitleLogoPart::*TitleLogoPartFn)(s32);
struct TitleSequence;
typedef void (TitleSequence::*TitleSequenceFn)();

#define VIEW_OSCILLATION_REQUESTED_KIND_LARGEST 1
#define VIEW_OSCILLATION_REQUESTED_KIND_LARGE 2
#define VIEW_OSCILLATION_REQUESTED_KIND_SMALL 3
#define VIEW_OSCILLATION_REQUESTED_KIND_SMALLEST 4

class ViewOscillation {
public:
    void RequestSmallest();
    void RequestSmall();
    void RequestLarge();
    void RequestLargest();
    void Advance();
    void Reset();

    /* 00 */ s32 mRequestedKind;
    /* 04 */ s32 mHeightOffset;
    /* 08 */ s32 mAmplitude;
    /* 0c */ s32 mAmplitudePerFrame;
    // not wrapped: only the low 16 bits index the table
    /* 10 */ s32 mAngle;
    /* 14 */ s32 mAnglePerFrame;
};

class BackgroundPriority {
public:
    void PutBackgroundTwoInFront();
    void ResetPriorities();

    /* 00 */ s32 mBackgroundTwoInFront;
};

class WindowSwitch {
public:
    void Release();
    void Request(u8 requestedOn);
    void WriteWindowRegisters();
    void Init();

    /* 00 */ u8 mRequestPending;
    /* 01 */ u8 mRequestedOn;
    /* 02 */ u8 mCurrentOn;
};

#define TRANSITION_REQUEST_KIND_FADE_IN 1
#define TRANSITION_REQUEST_KIND_FADE_OUT 2
#define TRANSITION_REQUEST_KIND_SECOND_FADE_IN 3
#define TRANSITION_REQUEST_KIND_SECOND_FADE_OUT 4

class TransitionRequest {
public:
    TransitionRequest();
    ~TransitionRequest();
    void Request(s32 kind, s32 flag);
    void EnableMainAndSubScreens();
    void ApplyRequest();
    void Init();

    /* 00 */ s32 mRequestedKind;
    /* 04 */ s32 mRequestedFlag;
    /* 08 */ s32 mAppliedKind;
};

#define TITLE_LOGO_PART_STATE_FIRST_FINISH_SLIDE 1
#define TITLE_LOGO_PART_STATE_SECOND_REVERSE_AT_LIMIT 4
#define TITLE_LOGO_PART_STATE_SECOND_STOP_AT_ZERO_AND_SWITCH_TABLE 5
#define TITLE_LOGO_PART_STATE_SECOND_START_RISE 6
#define TITLE_LOGO_PART_STATE_SECOND_STOP_AT_ZERO 7
#define TITLE_LOGO_PART_STATE_THIRD_REVERSE_AT_LIMIT 9
#define TITLE_LOGO_PART_STATE_THIRD_STOP_AT_LIMIT 10
#define TITLE_LOGO_PART_STATE_THIRD_REQUEST_VIEW_OSCILLATION 11
#define TITLE_LOGO_PART_STATE_THIRD_STOP_AT_ZERO_AND_SWITCH_TABLE 12
#define TITLE_LOGO_PART_STATE_THIRD_START_RISE 13
#define TITLE_LOGO_PART_STATE_THIRD_STOP_AT_ZERO 14

class TitleLogoPart {
public:
    void ShowFinalState(s32 partIndex);
    void SetState(s32 newState);
    void NopStateHandler(s32 partIndex);
    void ThirdStopAtZero(s32 partIndex);
    void ThirdStartRise(s32 partIndex);
    void ThirdStopAtZeroAndSwitchTable(s32 partIndex);
    void ThirdRequestViewOscillation(s32 partIndex);
    void ThirdStopAtLimit(s32 partIndex);
    void ThirdReverseAtLimit(s32 partIndex);
    void ThirdStartSlide(s32 partIndex);
    void SecondStopAtZero(s32 partIndex);
    void SecondStartRise(s32 partIndex);
    void SecondStopAtZeroAndSwitchTable(s32 partIndex);
    void SecondReverseAtLimit(s32 partIndex);
    void SecondStartSlide(s32 partIndex);
    void FirstNotifyAfterFrames(s32 partIndex);
    void FirstFinishSlide(s32 partIndex);
    void FirstStartSlide(s32 partIndex);
    void UpdateMotionAndState(s32 partIndex);
    void Draw(s32 partIndex);
    void ResetFromTable(s32 partIndex);
    static TitleLogoPartFn GetSecondStopAtZeroAndSwitchTable();
    static TitleLogoPartFn GetFirstFinishSlide();
    static TitleLogoPartFn GetSecondStopAtZero();
    static TitleLogoPartFn GetSecondStartSlide();
    static TitleLogoPartFn GetThirdRequestViewOscillation();
    static TitleLogoPartFn GetNopStateHandler();
    static TitleLogoPartFn GetSecondStartRise();
    static TitleLogoPartFn GetThirdStopAtLimit();
    static TitleLogoPartFn GetThirdStopAtZeroAndSwitchTable();
    static TitleLogoPartFn GetThirdReverseAtLimit();
    static TitleLogoPartFn GetFirstNotifyAfterFrames();
    static TitleLogoPartFn GetFirstStartSlide();
    static TitleLogoPartFn GetSecondReverseAtLimit();
    static TitleLogoPartFn GetThirdStartRise();
    static TitleLogoPartFn GetThirdStopAtZero();
    static TitleLogoPartFn GetThirdStartSlide();

    /* 00 */ s32 mStateNumber;
    /* 04 */ TitleLogoPartFn mStateHandler;
    /* 0c */ s32 mStateFrames;
    /* 10 */ s32 mOffset;
    /* 14 */ s32 mOffsetPerFrame;
    /* 18 */ s32 mOffsetAcceleration;
    /* 1c */ u16 mAngle;
    /* 1e */ s16 mAnglePerFrame;
    /* 20 */ s16 mAngleAcceleration;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mAlternateTable;
};

class TitleLogo {
public:
    void Draw();
    void ShowFinalState();
    void AdvanceParts();
    void ResetParts();
    void LoadMenuTitleLogoUBncl();

    /* 00 */ TitleLogoPart mParts[3];
    /* 78 */ s32 mExtraLayersShown;
};

class ScrollingBackground {
public:
    void WriteScrollAndTileData();
    void UpdateScrollLines();
    void StopDmaAndFreeBuffers();
    void Reset();
    void Advance();
    void InitBuffersAndLoadCastleNcg();

    /* 00 */ s32 mBufferIndex;
    /* 04 */ void *mFirstLineBuffer;
    /* 08 */ void *mSecondLineBuffer;
    /* 0c */ void *mTileData;
    /* 10 */ s32 mFirstScrollPosition;
    /* 14 */ s32 mSecondScrollPosition;
    /* 18 */ s32 mImageShownFrames;
    /* 1c */ s32 mImageIndex;
};

class TitleMenu;
class TitleCharacter;
class TitleKoopajr;
class Peach;
class ShellGreenB;
class TitleFlasher;
class Kinoji;
class SLogo;
class SHana;
class TtlBird;
extern TitleMenu *gTitleMenu;

#define TITLE_SEQUENCE_STATE_WAIT_AFTER_LOGO_FIRST_SLIDE 19

#define TITLE_SEQUENCE_STATE_SHOW_CHILDREN_WHEN_READY 0
#define TITLE_SEQUENCE_STATE_START_SOUND_AFTER_FRAMES 1
#define TITLE_SEQUENCE_STATE_ENTER_HALT_STATE_AFTER_FRAMES 2
#define TITLE_SEQUENCE_STATE_LEAVE_HALT_STATE_AFTER_FRAMES 3
#define TITLE_SEQUENCE_STATE_ENABLE_WINDOW_AFTER_FRAMES 4
#define TITLE_SEQUENCE_STATE_ENTER_KOOPAJR_STATE_AFTER_FRAMES 5
#define TITLE_SEQUENCE_STATE_KOOPAJR_STATE 6
#define TITLE_SEQUENCE_STATE_KOOPAJR_SECOND_ANIMATION 7
#define TITLE_SEQUENCE_STATE_DISABLE_WINDOW_AFTER_FRAMES 8
#define TITLE_SEQUENCE_STATE_WINDOW_DISABLED 9
#define TITLE_SEQUENCE_STATE_FADE_OUT_OR_MOVE_FIRST_CHARACTER_LEFT_AFTER_FRAMES 10
#define TITLE_SEQUENCE_STATE_START_LUIGI_MOVING_AFTER_FRAMES 11
#define TITLE_SEQUENCE_STATE_LUIGI_MOVING 12
#define TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_LEFT 13
#define TITLE_SEQUENCE_STATE_CHARACTER_MOVING_LEFT 14
#define TITLE_SEQUENCE_STATE_MOVE_FIRST_CHARACTER_RIGHT_AFTER_FRAMES 15
#define TITLE_SEQUENCE_STATE_FIRST_CHARACTER_MOVING_RIGHT 16
#define TITLE_SEQUENCE_STATE_JUMP_HIT 17
#define TITLE_SEQUENCE_STATE_MOVE_LUIGI_RIGHT_AFTER_FRAMES 20
#define TITLE_SEQUENCE_STATE_LUIGI_MOVING_RIGHT 21
#define TITLE_SEQUENCE_STATE_PUT_BACKGROUND_TWO_IN_FRONT_AFTER_FRAMES 22
#define TITLE_SEQUENCE_STATE_BACKGROUND_TWO_IN_FRONT 23
#define TITLE_SEQUENCE_STATE_REQUEST_TRANSITION_AFTER_FRAMES 24
#define TITLE_SEQUENCE_STATE_RESET_TO_LOGO_SCREEN_AFTER_TRANSITION 26
#define TITLE_SEQUENCE_STATE_ADVANCE_NO_INPUT_FRAMES 27

typedef struct TitleSequence {
    TitleSequence();
    virtual ~TitleSequence();
    void StartHanaAnimationOnPass(WorldObject *passingObject);
    void ShowChildrenWhenReady();
    void Update();
    void DrawEmitterManagersAndLogo();
    void EnableMainAndSubScreensWrapper();
    void Release();
    void CreateChildren();
    void LoadFilesAndInitEmitterManagers();
    void LoadObjFileTablesAndPalette();
    void LoadBgGraphics();
    void InitVramLoadFilesAndEnterState(TitleMenu *titleMenu);
    void SkipToLogoScreen();
    void AdvanceScroll();
    void UpdateState();
    void SetState(s32 newState);
    void NopStateHandler();
    void AdvanceNoInputFrames();
    void ResetToLogoScreenAfterTransition();
    void ResetSceneAfterTransition();
    void RequestTransitionAfterFrames();
    void PutBackgroundTwoInFrontAfterFrames();
    void MoveLuigiRightAfterFrames();
    void MoveFirstCharacterRightAfterFrames();
    void StartLuigiMovingAfterFrames();
    void FinishDemoOrContinueAfterFrames();
    void DisableWindowAfterFrames();
    void EnterKoopajrStateAfterFrames();
    void EnableWindowAfterFrames();
    void LeaveHaltStateAfterFrames();
    void EnterHaltStateAfterFrames();
    void StartSoundAfterFrames();
    void ResetAndEnterHiddenState();
    void ResetToLogoScreen();
    static TitleSequenceFn GetNopStateHandlerForState12();
    static TitleSequenceFn GetRequestTransitionAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState17();
    static TitleSequenceFn GetMoveLuigiRightAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState19();
    static TitleSequenceFn GetEnterHaltStateAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState6();
    static TitleSequenceFn GetNopStateHandlerForState18();
    static TitleSequenceFn GetStartLuigiMovingAfterFrames();
    static TitleSequenceFn GetFadeOutOrMoveFirstCharacterLeftAfterFrames();
    static TitleSequenceFn GetMoveFirstCharacterRightAfterFrames();
    static TitleSequenceFn GetResetSceneAfterTransitionForState28();
    static TitleSequenceFn GetNopStateHandlerForState21();
    static TitleSequenceFn GetResetToLogoScreenAfterTransition();
    static TitleSequenceFn GetShowChildrenWhenReady();
    static TitleSequenceFn GetAdvanceNoInputFrames();
    static TitleSequenceFn GetLeaveHaltStateAfterFrames();
    static TitleSequenceFn GetEnableWindowAfterFrames();
    static TitleSequenceFn GetEnterKoopajrStateAfterFrames();
    static TitleSequenceFn GetDisableWindowAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState9();
    static TitleSequenceFn GetNopStateHandlerForState23();
    static TitleSequenceFn GetStartSoundAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState29();
    static TitleSequenceFn GetNopStateHandlerForState7();
    static TitleSequenceFn GetNopStateHandlerForState13();
    static TitleSequenceFn GetNopStateHandlerForState14();
    static TitleSequenceFn GetResetSceneAfterTransitionForState25();
    static TitleSequenceFn GetPutBackgroundTwoInFrontAfterFrames();
    static TitleSequenceFn GetNopStateHandlerForState16();

    /* 004 */ s32 mState;
    /* 008 */ TitleSequenceFn mStateHandler;
    /* 010 */ TitleCharacter *mFirstCharacter;
    /* 014 */ TitleCharacter *mSecondLuigiCharacter;
    /* 018 */ TitleKoopajr *mKoopajr;
    /* 01c */ Peach *mPeach;
    /* 020 */ ShellGreenB *mShellGreenB;
    /* 024 */ TitleFlasher *mFlasher;
    /* 028 */ Kinoji *mKinoji;
    /* 02c */ SLogo *mSLogo;
    /* 030 */ SHana *mFirstHana;
    /* 034 */ SHana *mSecondHana;
    /* 038 */ TtlBird *mTtlBird;
    // the handler that waits for input also zeroes it on a key press or touch
    /* 03c */ s32 mStateFrames;
    /* 040 */ s32 mScrollSpeed;
    /* 044 */ s32 mScrollOffset;
    /* 048 */ TitleLogo mLogo;
    /* 0c4 */ ViewOscillation mViewOscillation;
    /* 0dc */ TransitionRequest mTransitionRequest;
    /* 0e8 */ WindowSwitch mWindowSwitch;
    /* 0eb */ u8 pad_0eb[0x1];
    /* 0ec */ BackgroundPriority mBackgroundPriority;
    /* 0f0 */ ScrollingBackground mScrollingBackground;
    /* 110 */ EmitterManagerHolder mEmitterManagers;
    /* 904 */ u8 mFirstCharacterIndex;
    /* 905 */ u8 mAlternateSequence;
    /* 906 */ u8 mSkipUpdate;
    /* 907 */ u8 mChildrenHidden;
} TitleSequence;
extern TitleSequence *gTitleSequence;

class Kinoji;
extern Kinoji *gKinoji;

class TtlBird;
extern TtlBird *gTtlBird;

class TitleCharacterModel {
public:
    TitleCharacterModel();
    virtual ~TitleCharacterModel();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
    BOOL TryInitModel(u8 characterIndex, s32 animationIndex);
    void SetBodyIndex(s32 bodyIndex);
    void SetBodyRowIndex(s32 bodyRowIndex);
    void StartTexturePatternAnimation(s32 animationIndex);
    void StartAnimation(s32 animationIndex, s32 keepCurrentFrame);
    void AdvanceAnimation();
    void DrawWithScale(Vector *scale);

    /* 004 */ CharacterModel mCharacterModel;
    /* 3c8 */ const s8 *mBodyRow;
    /* 3cc */ s32 mAnimationIndex;
    /* 3d0 */ s32 mTexturePatternAnimationIndex;
    /* 3d4 */ u8 mCharacterIndex;
    /* 3d5 */ s8 mBodyIndex;
    /* 3d6 */ s8 mBodyRowIndex;
    /* 3d7 */ u8 pad_3d7;
};

class TitleFlasher;
typedef void (TitleFlasher::*TitleFlasherFn)();

#define TITLE_FLASHER_STATE_APPROACH 1
#define TITLE_FLASHER_STATE_FLASHES 2
#define TITLE_FLASHER_STATE_DEPARTURE 3

class TitleFlasher : public WorldObject {
public:
    TitleFlasher();
    virtual ~TitleFlasher();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void KeepFirstFlashPositionEmitter();
    void KeepFlashEmitters(s32 flashIndex);
    void KeepFollowingEmitters();
    void SetLightLevel(s32 lightLevel);
    void AdvanceSway(s32 angleStep, s32 amplitudeShift);
    void AdvanceDeparture();
    void AdvanceFlashes();
    void AdvanceApproach();
    void AdvanceUntilApproach();

    /* 120 */ u8 mFlashStep;
    /* 121 */ u8 mState;
    /* 122 */ s16 mSwayAngle;
    /* 124 */ s16 mEmitterParameter;
    /* 126 */ u8 pad_126[2];
    // restarts inside state 2 for its sub-steps and is multiplied into the x step in state 3
    /* 128 */ s32 mStateFrames;
    /* 12c */ s32 mSwayAmplitude;
    /* 130 */ TitleSequence *mCreator;
    /* 134 */ u32 mFirstFollowingEmitterHandle;
    /* 138 */ u32 mSecondFollowingEmitterHandle;
    /* 13c */ u32 mFirstFlashEmitterHandle;
    /* 140 */ u32 mSecondFlashEmitterHandle;
    /* 144 */ u32 mThirdFlashEmitterHandle;
    /* 148 */ u32 mFourthFlashEmitterHandle;
    /* 14c */ u32 mFifthFlashEmitterHandle;
    /* 150 */ u32 mFirstFlashPositionEmitterHandle;
    /* 154 */ u32 mUnk_154;
    /* 158 */ u32 mUnk_158;
};

class TitleKoopajr;
typedef void (TitleKoopajr::*TitleKoopajrFn)();

#define TITLE_KOOPAJR_STATE_HOLD_THEN_START_FIRST_ANIMATION 0
#define TITLE_KOOPAJR_STATE_FIRST_ANIMATION 1
#define TITLE_KOOPAJR_STATE_SECOND_ANIMATION 2
#define TITLE_KOOPAJR_STATE_STOP_AT_LEFT_LIMIT 3
#define TITLE_KOOPAJR_STATE_HOLD_THEN_MOVE_RIGHT 4
#define TITLE_KOOPAJR_STATE_UNTIL_RIGHT_LIMIT 5
#define TITLE_KOOPAJR_STATE_HOLD_THEN_START_ORBIT 6
#define TITLE_KOOPAJR_STATE_ORBIT 7

// TitleKoopajr: the object of kind 0x132 that TitleSequence creates and keeps in mKoopajr.
class TitleKoopajr : public WorldObject {
public:
    TitleKoopajr() {}
    virtual ~TitleKoopajr() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void SetState(s32 state);
    void AdvanceOrbit();
    void AdvanceHoldThenStartOrbit();
    void AdvanceUntilRightLimit();
    void AdvanceHoldThenMoveRight();
    void StopAtLeftLimit();
    void AdvanceSecondAnimation();
    void AdvanceFirstAnimation();
    void AdvanceHoldThenStartFirstAnimation();
    static TitleKoopajrFn AdvanceOrbitFunc();
    static TitleKoopajrFn AdvanceHoldThenStartOrbitFunc();
    static TitleKoopajrFn AdvanceHoldThenStartFirstAnimationFunc();
    static TitleKoopajrFn AdvanceUntilRightLimitFunc();
    static TitleKoopajrFn AdvanceFirstAnimationFunc();
    static TitleKoopajrFn AdvanceSecondAnimationFunc();
    static TitleKoopajrFn StopAtLeftLimitFunc();
    static TitleKoopajrFn AdvanceHoldThenMoveRightFunc();

    /* 120 */ ModelRenderAnimation mKoopajrDemoNsbmdAndKoopajrTtlNsbca;
    /* 1c8 */ TitleKoopajrFn mStateHandler;
    /* 1d0 */ s32 mStateNumber;
    /* 1d4 */ TitleSequence *mCreator;
    /* 1d8 */ s32 mAngle;
    /* 1dc */ u32 mObjectId;
// TitleKoopajr: index into the sound frame list of the current animation state.
    /* 1e0 */ s32 mFrameTableIndex;
};

class ShellGreenB;
typedef void (ShellGreenB::*ShellGreenBFn)();

class ShellGreenB : public WorldObject {
public:
    ShellGreenB() {}
    virtual ~ShellGreenB() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void SetState(s32 stateNumber);
    void StartHanaAnimationsAtFrames();
    void RequestViewOscillationAfterFrames();
    void StopAtLeftLimit();
    void MoveLeftOnCreatorState();

    /* 120 */ ModelRender mShellGreenBNsbmd;
    /* 1b0 */ ShellGreenBFn mStateHandler;
    /* 1b8 */ s32 mStateNumber;
    /* 1bc */ TitleSequence *mCreator;
    /* 1c0 */ s32 mStateFrames;
    /* 1c4 */ u32 mObjectId;
};

class TitleCharacter;
typedef void (TitleCharacter::*TitleCharacterFn)();
#define TITLE_CHARACTER_PARAM_MOVE_ON_CREATOR_STATE 2
#define TITLE_CHARACTER_PARAM_LARGEST_OSCILLATION 4
#define TITLE_FLASHER_FLASH_STEP_NO_FLASH 0xf0
#define TITLE_FLASHER_EMITTER_PARAMETER_START 0x99a

#define TITLE_CHARACTER_STATE_STOP_ON_CREATOR_HALT 0
#define TITLE_CHARACTER_STATE_START_SOUND_AFTER_ANIMATION_END 1
#define TITLE_CHARACTER_STATE_START_SOUND_ON_CREATOR_ENTER_KOOPAJR_STATE 2
#define TITLE_CHARACTER_STATE_START_MOVING_AFTER_ANIMATION_END 3
#define TITLE_CHARACTER_STATE_SHRINK_AND_INCREASE_ANGLE 4
#define TITLE_CHARACTER_STATE_SHRINK_AND_DECREASE_ANGLE 5
#define TITLE_CHARACTER_STATE_START_SOUND_AND_ANIMATION_AFTER_FRAMES 6
#define TITLE_CHARACTER_STATE_START_SOUND_ON_CREATOR_KOOPAJR_SECOND_ANIMATION 7
#define TITLE_CHARACTER_STATE_START_MOVING_AFTER_ANIMATION_FRAME 8
#define TITLE_CHARACTER_STATE_GROW_AND_INCREASE_ANGLE 9
#define TITLE_CHARACTER_STATE_GROW_AND_DECREASE_ANGLE 10
#define TITLE_CHARACTER_STATE_GROW_AND_STOP_AFTER_FRAMES 11
#define TITLE_CHARACTER_STATE_START_MOVING_LEFT_AFTER_ANIMATION_FRAME 12
#define TITLE_CHARACTER_STATE_STOP_AT_LEFT_LIMIT_AND_NOTIFY_CREATOR 13
#define TITLE_CHARACTER_STATE_MOVE_RIGHT_FROM_EDGE_ON_CREATOR 14
#define TITLE_CHARACTER_STATE_NOTIFY_CREATOR_AT_RIGHT_LIMIT 15
#define TITLE_CHARACTER_STATE_MOVE_LEFT_ON_CREATOR_STATE 16
#define TITLE_CHARACTER_STATE_START_BRAKING_AT_LEFT_POSITION 17
#define TITLE_CHARACTER_STATE_EMIT_AND_START_ANIMATION_WHEN_SLOW_LEFT 18
#define TITLE_CHARACTER_STATE_FACE_RIGHT_AFTER_ANIMATION_END 19
#define TITLE_CHARACTER_STATE_START_MOVING_LEFT_WITH_RUN_ANIMATION 20
#define TITLE_CHARACTER_STATE_RESET_SCALE_AT_LEFT_LIMIT 21
#define TITLE_CHARACTER_STATE_MOVE_RIGHT_ON_CREATOR_STATE 22
#define TITLE_CHARACTER_STATE_START_BRAKING_AT_RIGHT_POSITION 23
#define TITLE_CHARACTER_STATE_EMIT_AND_START_ANIMATION_AFTER_BRAKING_RIGHT 24
#define TITLE_CHARACTER_STATE_FACE_LEFT_AFTER_ANIMATION_END 25
#define TITLE_CHARACTER_STATE_START_JUMP_AFTER_FRAMES 26
#define TITLE_CHARACTER_STATE_JUMP_UNTIL_LANDING 27
#define TITLE_CHARACTER_STATE_START_ANIMATION_WHEN_SLOW 28
#define TITLE_CHARACTER_STATE_FACE_RIGHT_WHEN_STOPPED 29
#define TITLE_CHARACTER_STATE_START_MOVING_AFTER_FRAMES 30
#define TITLE_CHARACTER_STATE_EMIT_UNTIL_RIGHT_LIMIT 31
#define TITLE_CHARACTER_STATE_START_CIRCLE_ON_CREATOR_STATE 32
#define TITLE_CHARACTER_STATE_AROUND_CIRCLE_AND_NOTIFY_CREATOR 33
#define TITLE_CHARACTER_STATE_START_MOVING_ON_CREATOR_STATE 34
#define TITLE_CHARACTER_STATE_NOTIFY_CREATOR_AT_POSITION 35
#define TITLE_CHARACTER_STATE_STOP_AT_POSITION_AND_START_SOUND 36
#define TITLE_CHARACTER_STATE_START_SOUND_AND_ANIMATION_AFTER_STOP 37
#define TITLE_CHARACTER_STATE_START_MOVING_LEFT_LUIGI_RUN 38
#define TITLE_CHARACTER_STATE_STOP_AT_LEFT_LIMIT_AND_RESET_SCALE 39
#define TITLE_CHARACTER_STATE_MOVE_RIGHT_LUIGI_RUN_ON_CREATOR_STATE 40
#define TITLE_CHARACTER_STATE_STOP_AT_RIGHT_LIMIT_AND_NOTIFY_CREATOR 41
#define TITLE_CHARACTER_STATE_START_CIRCLE_LUIGI_RUN_ON_CREATOR_STATE 42
#define TITLE_CHARACTER_STATE_AROUND_CIRCLE 43

class TitleCharacter : public WorldObject {
public:
    TitleCharacter() {}
    virtual ~TitleCharacter() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void StartSoundOnAnimationFrames(u32 frameBefore);
    void SetState(s32 stateNumber);
    void AdvanceAroundCircle();
    void StartCircleLuigiRunOnCreatorState();
    void StopAtRightLimitAndNotifyCreator();
    void MoveRightLuigiRunOnCreatorState();
    void StopAtLeftLimitAndResetScale();
    void StartMovingLeftLuigiRun();
    void StartSoundAndAnimationAfterStop();
    void StopAtPositionAndStartSound();
    void NotifyCreatorAtPosition();
    void StartMovingOnCreatorState();
    void AdvanceAroundCircleAndNotifyCreator();
    void StartCircleOnCreatorState();
    void EmitUntilRightLimit();
    void StartMovingAfterFrames();
    void FaceRightWhenStopped();
    void StartAnimationWhenSlow();
    void AdvanceJumpUntilLanding();
    void StartJumpAfterFrames();
    void FaceLeftAfterAnimationEnd();
    void EmitAndStartAnimationWhenSlowRight();
    void StartBrakingAtRightPosition();
    void MoveRightOnCreatorState();
    void ResetScaleAtLeftLimit();
    void StartMovingLeftWithRunAnimation();
    void FaceRightAfterAnimationEnd();
    void EmitAndStartAnimationWhenSlowLeft();
    void StartBrakingAtLeftPosition();
    void MoveLeftOnCreatorState();
    void NotifyCreatorAtRightLimit();
    void MoveRightFromEdgeOnCreator();
    void StopAtLeftLimitAndNotifyCreator();
    void StartMovingLeftAfterAnimationFrame();
    void GrowAndStopAfterFrames();
    void AdvanceGrowAndDecreaseAngle();
    void AdvanceGrowAndIncreaseAngle();
    void StartMovingAfterAnimationFrame();
    void StartSoundOnCreatorCatch();
    void StartSoundAndAnimationAfterFrames();
    void AdvanceShrinkAndDecreaseAngle();
    void AdvanceShrinkAndIncreaseAngle();
    void StartMovingAfterAnimationEnd();
    void StartSoundOnCreatorSurprise();
    void StartSoundAfterAnimationEnd();
    void StopOnCreatorHalt();
    static TitleCharacterFn GetNotifyCreatorAtRightLimit();
    static TitleCharacterFn GetStopOnCreatorHalt();
    static TitleCharacterFn GetStartSoundAfterAnimationEnd();
    static TitleCharacterFn GetStartSoundOnCreatorEnterKoopajrState();
    static TitleCharacterFn GetStartMovingAfterAnimationEnd();
    static TitleCharacterFn GetAdvanceShrinkAndIncreaseAngle();
    static TitleCharacterFn GetAdvanceShrinkAndDecreaseAngle();
    static TitleCharacterFn GetStartSoundAndAnimationAfterFrames();
    static TitleCharacterFn GetStartSoundOnCreatorKoopajrSecondAnimation();
    static TitleCharacterFn GetStartMovingAfterAnimationFrame();
    static TitleCharacterFn GetAdvanceGrowAndIncreaseAngle();
    static TitleCharacterFn GetAdvanceGrowAndDecreaseAngle();
    static TitleCharacterFn GetGrowAndStopAfterFrames();
    static TitleCharacterFn GetStartMovingLeftAfterAnimationFrame();
    static TitleCharacterFn GetStopAtLeftLimitAndNotifyCreator();
    static TitleCharacterFn GetMoveRightFromEdgeOnCreator();
    static TitleCharacterFn GetAdvanceAroundCircle();
    static TitleCharacterFn GetMoveLeftOnCreatorState();
    static TitleCharacterFn GetStartBrakingAtLeftPosition();
    static TitleCharacterFn GetEmitAndStartAnimationWhenSlowLeft();
    static TitleCharacterFn GetFaceRightAfterAnimationEnd();
    static TitleCharacterFn GetStartMovingLeftWithRunAnimation();
    static TitleCharacterFn GetResetScaleAtLeftLimit();
    static TitleCharacterFn GetMoveRightOnCreatorState();
    static TitleCharacterFn GetNotifyCreatorAtPosition();
    static TitleCharacterFn GetEmitAndStartAnimationAfterBrakingRight();
    static TitleCharacterFn GetFaceLeftAfterAnimationEnd();
    static TitleCharacterFn GetStartJumpAfterFrames();
    static TitleCharacterFn GetAdvanceJumpUntilLanding();
    static TitleCharacterFn GetStartAnimationWhenSlow();
    static TitleCharacterFn GetFaceRightWhenStopped();
    static TitleCharacterFn GetStartMovingAfterFrames();
    static TitleCharacterFn GetStopAtLeftLimitAndResetScale();
    static TitleCharacterFn GetStartCircleOnCreatorState();
    static TitleCharacterFn GetAdvanceAroundCircleAndNotifyCreator();
    static TitleCharacterFn GetStartMovingOnCreatorState();
    static TitleCharacterFn GetStopAtRightLimitAndNotifyCreator();
    static TitleCharacterFn GetStopAtPositionAndStartSound();
    static TitleCharacterFn GetStartSoundAndAnimationAfterStop();
    static TitleCharacterFn GetStartMovingLeftLuigiRun();
    static TitleCharacterFn GetEmitUntilRightLimit();
    static TitleCharacterFn GetMoveRightLuigiRunOnCreatorState();
    static TitleCharacterFn GetStartBrakingAtRightPosition();
    static TitleCharacterFn GetStartCircleLuigiRunOnCreatorState();

    /* 120 */ TitleCharacterModel mModel;
    /* 4f8 */ TitleCharacterFn mStateHandler;
    /* 500 */ s32 mStateNumber;
    /* 504 */ TitleSequence *mCreator;
    /* 508 */ s32 mStateFrames;
    /* 50c */ s32 mAngle;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mObjectId;
};

class Peach;
typedef void (Peach::*PeachFn)();

class Peach : public WorldObject {
public:
    Peach() {}
    virtual ~Peach() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void SetState(s32 stateNumber);
    void FollowKoopajr();
    void FollowKoopajrAndStartSound();
    void MoveAfterAnimationEnd();
    void StartAnimationOnCreatorCatch();
    void StartPersonAfterSurpriseEnd();
    void StartAnimationOnCreatorSurprise();
    void StartNoticeWaitAfterNoticeEnd();
    void StopAndStartNoticeAfterFrames();
    void StartOnCreatorHalt();

    /* 120 */ ModelRenderAnimation mPeachNsbmdAndPeachTtlNsbca;
    /* 1c8 */ PeachFn mStateHandler;
    /* 1d0 */ s32 mStateNumber;
    /* 1d4 */ TitleSequence *mCreator;
    /* 1d8 */ s32 mStateFrames;
};

class KinojiEntry;
typedef void (KinojiEntry::*KinojiEntryFn)();

typedef struct KinojiEntryTableRow {
    /* 00 */ u8 mStartX;
    /* 01 */ u8 pad_01;
    /* 02 */ s16 mStartY;
    /* 04 */ u8 mTargetX;
    /* 05 */ u8 pad_05;
    /* 06 */ s16 mLandingY;
    /* 08 */ s8 mSpeedPercent;
    /* 09 */ u8 pad_09;
} KinojiEntryTableRow;

#define KINOJI_ENTRY_MOTION_KIND_VERTICAL_ONLY 0
#define KINOJI_ENTRY_MOTION_KIND_COSINE_X 1
#define KINOJI_ENTRY_MOTION_KIND_SINE_X_COSINE_Y 2
#define KINOJI_ENTRY_MOTION_KIND_SINE_X 3
#define KINOJI_ENTRY_MOTION_KIND_SINE_X_THEN_SWAY 4
#define KINOJI_ENTRY_MOTION_KIND_TOWARD_POINT 5

class KinojiEntry {
public:
    KinojiEntry();
    ~KinojiEntry();
    void InitFromTable(s32 tableIndex);
    void ClampPosYToArea();
    void ClampPosX();
    void StartRandomMotion(s32 motionKind, s32 otherMotionKind, s32 linearCoefficient, u8 pickDirection);
    void StartMotion(s32 motionKind, s32 linearCoefficient);
    BOOL AdvanceVerticalMotion();
    s16 ComputeAngleToPoint(Vector *fromPoint, Vector *toPoint);
    void AdvanceTowardPoint();
    void AdvanceRandomMotion();
    void AdvanceJumpToTarget();
    void StartJumpAfterFrames();
    void AdvanceState();

    /* 00 */ u8 mState;
    /* 01 */ u8 mTableIndex;
    /* 02 */ u16 mWaitLimit;
    /* 04 */ s16 mAngle;
    /* 06 */ s16 mAngleZ;
    /* 08 */ s16 mAngleZTarget;
    /* 0a */ s16 mTargetAngle;
    /* 0c */ u8 mMotionKind;
    /* 0d */ s8 mDirectionSign;
    /* 0e */ u8 pad_0e[2];
    /* 10 */ s32 mWaitFrames;
    /* 14 */ s32 mMotionFrames;
    /* 18 */ s32 mScale;
    /* 1c */ s32 mMotionLinearCoefficient;
    /* 20 */ s32 mLandingY;
    /* 24 */ s32 mMotionQuadraticCoefficient;
    /* 28 */ Vector mPos;
};

class Kinoji : public WorldObject {
public:
    Kinoji();
    virtual ~Kinoji();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 120 */ ModelRenderAnimation mKinojiNsbmdAndNsbca;
    /* 1c8 */ TitleSequence *mCreator;
    /* 1cc */ KinojiEntry mEntries[5];
};

class SLogo;
typedef void (SLogo::*SLogoFn)();

#define S_LOGO_STATE_START_BLEND_ALPHA_ON_CREATOR_STATE 0
#define S_LOGO_STATE_FADE_IN_THEN_SET_CREATOR_STATE 1

class SLogo : public WorldObject {
public:
    SLogo() {}
    virtual ~SLogo() {}
    virtual s32 TryInitOnCreate();
    void SetState(s32 stateNumber);
    void NopStateHandler();
    void AdvanceFadeInThenSetCreatorState();
    void StartBlendAlphaOnCreatorState();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 120 */ ModelRender mSLogoNsbmd;
    /* 1b0 */ SLogoFn mStateHandler;
    /* 1b8 */ s32 mStateNumber;
    /* 1bc */ TitleSequence *mCreator;
    /* 1c0 */ s32 mFadeAlpha;
};

extern SLogoFn gSLogoStateHandlerTable[];

// SHana: hana is Japanese for flower; the stems s_hana1, s_hana2 and s_hana are the two flower models and their
// animation file.
class SHana : public WorldObject {
public:
    SHana() {}
    virtual ~SHana() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 120 */ ModelRenderAnimation mSHanaNsbmdAndNsbca;
    /* 1c8 */ TitleSequence *mCreator;
    /* 1cc */ WorldObject *mTriggerObject;
};

class TtlBirdEntry;
typedef void (TtlBirdEntry::*TtlBirdEntryFn)();

typedef struct TtlBirdEntryTableRow {
    /* 00 */ u8 mStartOffsetX;
    /* 01 */ s8 mStartY;
    /* 02 */ s16 mTargetAngleX;
} TtlBirdEntryTableRow;
extern const TtlBirdEntryTableRow gTtlBirdEntryTable[];
extern const s32 gSHanaStartPosXs[];

class TtlBirdEntry {
public:
    TtlBirdEntry();
    ~TtlBirdEntry();
    void InitFromTable(s32 tableIndex);
    void ShrinkUntilOffscreen();
    void AdvanceUntilSurprise();
    void AdvanceUntilHalt();
    void StartWhenChildrenShown();
    void AdvanceState();

    /* 00 */ u8 mState;
    /* 01 */ u8 mTableIndex;
    /* 02 */ s16 mAngleY;
    /* 04 */ s16 mAngleX;
    /* 06 */ u8 pad_06[2];
    /* 08 */ s32 mAmplitudeX;
    /* 0c */ s32 mAmplitudeY;
    /* 10 */ s32 mScale;
    /* 14 */ Vector mPos;
};

extern TtlBirdEntryFn gTtlBirdEntryStateHandlers[];

class TtlBird : public WorldObject {
public:
    TtlBird();
    virtual ~TtlBird();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();

    /* 120 */ ModelRenderAnimation mTtlBirdNsbmdAndNsbca;
    /* 1c8 */ TitleSequence *mCreator;
    /* 1cc */ TtlBirdEntry mEntries[2];
};

class LookAtCameraProcess : public CameraProcess {
public:
    virtual ~LookAtCameraProcess() {}

    /* cc */ Vector mCamTarget;
    /* dc */ Vector mCamPos;
    /* ec */ Vector mCamUp;
    /* fc */ Rotation mRotation;
};

class OrthographicCamera : public LookAtCameraProcess {
public:
    virtual ~OrthographicCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right);
};

extern const s32 gFlashPositionsX[];

extern u8 gIsMenuSelectionConfirmed;

extern u8 gMenuSelected;

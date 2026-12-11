#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "main/code_020a0edc.h"
#include "code_0204baf0.h"
#include "main/code_020030d8.h"
#include "ov130/code_02124a70_ov130.h"
#include "ov130/mgvs_sound_ids.h"

class Process;

class MultiBallScene;
typedef void (MultiBallScene::*MultiBallSceneFn)(s32);

// MultiBall: one per participant slot of MultiBallScene; keeps a position, velocity and radius, turns its model by the
// speed over the radius and draws it scaled by the radius.
class MultiBall {
public:
    MultiBall(MultiBallScene *scene, s32 playerIndex);
    virtual ~MultiBall();
    BOOL IsPointBlocked(PlaneVector *pointPtr);
    BOOL TryMarkPieceTouchedOrRemoved(PlaneVector *pointPtr);
    BOOL IsPointSolid(PlaneVector *pointPtr);
    void ResolveContacts();
    void AccelerateVelocity();
    void BrakeVelocityAfterFinish();
    void UpdateRotationFromVelocity();
    void UpdateTouchDragAndMove();
    void SetPrevPosAndRotation();
    void ShrinkRadiusWithBurst(s32 shrinkAmount, PlaneVector *contactPosPtr);
    void RefreshModelMatrix();
    void DrawModel();
    void ResetToStartPos();
    void InitModel();
    static void *operator new(unsigned long size) {
        return func_0204c0d0(size);
    }
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 04 */ MultiBallScene *mScene;
    /* 08 */ s32 mPlayerIndex;
    /* 0c */ s32 mContactTimer;
    /* 10 */ PlaneVector mPos;
    /* 1c */ PlaneVector mPrevPos;
    /* 28 */ PlaneVector mStartPos;
    /* 34 */ PlaneVector mLastSoundPos;
    /* 40 */ s32 mDownTravel;
    /* 44 */ s32 mMaxSpeed;
    /* 48 */ PlaneVector mVelocity;
    /* 54 */ PlaneVector mTouchPos;
    /* 60 */ Rotation mRotation;
    /* 6c */ Rotation mPrevRotation;
    /* 78 */ s32 mRadius;
    /* 7c */ PlaneVector mUpperPiecePos;
    /* 88 */ ModelRenderDefaultScale mModel;
    /* 118 */ u8 mPointContactNow[32];
    /* 138 */ u8 mPointContactAny[32];
    /* 158 */ u8 mPointBlocked[32];
    /* 178 */ u8 mPieceContact;
    /* 179 */ u8 mAllPointsBlocked;
    /* 17a */ u8 mUpperPieceTouched;
// MultiBall.mUnk_17b: set to 1 in the constructor and never read.
    /* 17b */ u8 mUnk_17b;
    /* 17c */ u8 mIsFinished;
    /* 17d */ u8 pad_17d[0x3];
};

#define MULTI_DRIFTER_HORIZONTAL_STEP_PAUSE_THEN_RANDOM_STEP 0
#define MULTI_DRIFTER_HORIZONTAL_STEP_BRAKE 3
#define MULTI_DRIFTER_VERTICAL_STEP_TO_RANDOM_TARGET 0
#define MULTI_DRIFTER_VERTICAL_STEP_TO_TARGET 1
#define MULTI_DRIFTER_VERTICAL_STEP_REMAINING_THEN_LOWER 2

struct MultiDrifter {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mVelocityX;
    /* 0c */ s32 mVelocityY;
    /* 10 */ s32 mTargetVelocityY;
    /* 14 */ u16 mPauseRemaining;
    /* 16 */ u16 mRunRemaining;
    /* 18 */ u16 mVerticalRemaining;
    /* 1a */ u8 mIsActive;
    /* 1b */ u8 mState;
    /* 1c */ u8 mHorizontalStep;
    /* 1d */ u8 mVerticalStep;
    /* 1e */ u8 mIsVisible;
    /* 1f */ u8 mFirstImage;
    /* 20 */ u8 mSecondImage;
    /* 21 */ u8 pad_21[0x3];
};

#define MULTI_DRIFTER_STATE_FAST_STEPS 1
#define MULTI_DRIFTER_STATE_SLOW_AND_VERTICAL_STEPS 2
#define MULTI_DRIFTER_STATE_TO_RANDOM_STATE 0

#define MULTI_TILE_KIND_EMPTY 0
#define MULTI_TILE_KIND_SOLID_FULL 1
#define MULTI_TILE_KIND_SOLID_LEFT_HALF 2
#define MULTI_TILE_KIND_SOLID_ALL_BUT_BOTTOM_RIGHT_TRIANGLE 3
#define MULTI_TILE_KIND_SOLID_TOP_LEFT_TRIANGLE 4
#define MULTI_TILE_KIND_SOLID_ALL_BUT_TOP_RIGHT_TRIANGLE 5
#define MULTI_TILE_KIND_SOLID_BOTTOM_LEFT_TRIANGLE 6
#define MULTI_TILE_KIND_SOLID_RIGHT_HALF 7
#define MULTI_TILE_KIND_SOLID_TOP_RIGHT_TRIANGLE 8
#define MULTI_TILE_KIND_SOLID_ALL_BUT_BOTTOM_LEFT_TRIANGLE 9
#define MULTI_TILE_KIND_SOLID_BOTTOM_RIGHT_TRIANGLE 10
#define MULTI_TILE_KIND_SOLID_ALL_BUT_TOP_LEFT_TRIANGLE 11
#define MULTI_TILE_KIND_NOT_SOLID 12
#define MULTI_TILE_KIND_FINISH_ROW_EMPTY 13
#define MULTI_TILE_KIND_FINISH_ROW_SOLID_LEFT_HALF 14
#define MULTI_TILE_KIND_FINISH_ROW_SOLID_RIGHT_HALF 15
#define MULTI_TILE_KIND_BLOCKED_FULL 16
#define MULTI_TILE_KIND_BLOCKED_LEFT_HALF 17
#define MULTI_TILE_KIND_BLOCKED_ALL_BUT_BOTTOM_RIGHT_TRIANGLE 18
#define MULTI_TILE_KIND_BLOCKED_TOP_LEFT_TRIANGLE 19
#define MULTI_TILE_KIND_BLOCKED_ALL_BUT_TOP_RIGHT_TRIANGLE 20
#define MULTI_TILE_KIND_BLOCKED_BOTTOM_LEFT_TRIANGLE 21
#define MULTI_TILE_KIND_BLOCKED_RIGHT_HALF 22
#define MULTI_TILE_KIND_BLOCKED_TOP_RIGHT_TRIANGLE 23
#define MULTI_TILE_KIND_BLOCKED_ALL_BUT_BOTTOM_LEFT_TRIANGLE 24
#define MULTI_TILE_KIND_BLOCKED_BOTTOM_RIGHT_TRIANGLE 25
#define MULTI_TILE_KIND_BLOCKED_ALL_BUT_TOP_LEFT_TRIANGLE 26
#define MULTI_TILE_KIND_FINISH_ROW_BLOCKED_LEFT_HALF 27
#define MULTI_TILE_KIND_FINISH_ROW_BLOCKED_RIGHT_HALF 28
// Values of the wall slope of a row in the corridor: the corridor gets narrower or wider on the next row.
#define MULTI_BALL_SCENE_WALL_SLOPE_NONE 0
#define MULTI_BALL_SCENE_WALL_SLOPE_NARROWS 1
#define MULTI_BALL_SCENE_WALL_SLOPE_WIDENS 2
// MultiBallScene.mPieceKind: drawn from the cycling image table; a touch records the piece position as the upper piece.
#define MULTI_BALL_PIECE_KIND_CYCLE_AND_RECORD_UPPER 1
// MultiBallScene.mPieceKind: drawn by its image sequence; a touch removes the piece and runs the sequence.
#define MULTI_BALL_PIECE_KIND_SEQUENCE_REMOVED_ON_TOUCH 2
#define MULTI_BALL_SCENE_DECOR_KIND_BY_SIDE 3
#define MULTI_BALL_SCENE_STATE_COUNTDOWN 0
#define MULTI_BALL_SCENE_STATE_FRAMES_REMAINING 1
#define MULTI_BALL_SCENE_STATE_END_FRAMES 4
#define MULTI_BALL_SCENE_STATE_RANKING 5
#define MULTI_BALL_SCENE_STATE_AFTER_RANKING 6

// MultiBallScene: creates a MultiBall for each participant slot, advances and draws them, moves 50 MultiDrifter records
// and writes the tile rows of the map.
class MultiBallScene : public MultiCameraScene {
public:
    MultiBallScene();
    virtual ~MultiBallScene();
    virtual s32 TryInitOnCreate();
    void StartSoundByVerticalDistance(s32 soundId, s32 *positionPtr);
    void RefreshCamerasAndModelMatrices();
    void ResolvePlayerContacts();
    void WriteScreenEntryBuffer();
    void WriteVisibleTileRows();
    void WriteTileRow(s32 row, s32 half);
    void ResetMapPiecesAndDecor();
    void ResetGame();
    void ResetDrifters();
    void RefreshRanks();
    static const MultiBallSceneFn &GetAdvanceVerticalRemainingThenLowerFunc();
    static const MultiBallSceneFn &GetAdvanceFastStepsFunc();
    static const MultiBallSceneFn &GetAdvanceSlowPauseThenRandomStepFunc();
    static const MultiBallSceneFn &GetAdvanceSlowAndVerticalStepsFunc();
    static const MultiBallSceneFn &GetAdvanceSlowRightThenBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceFastLeftThenBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceFastBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceFastPauseThenRandomStepFunc();
    static const MultiBallSceneFn &GetAdvanceSlowBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceFastRightThenBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceToRandomStateFunc();
    static const MultiBallSceneFn &GetAdvanceSlowLeftThenBrakeFunc();
    static const MultiBallSceneFn &GetAdvanceVerticalToRandomTargetFunc();
    static const MultiBallSceneFn &GetAdvanceVerticalToTargetFunc();
    s32 GetRank(s32 playerIndex);
    BOOL IsAllTied();
    void DrawDrifters();
    void AdvanceVerticalRemainingThenLower(s32 drifterIndex);
    void AdvanceVerticalToTarget(s32 drifterIndex);
    void AdvanceVerticalToRandomTarget(s32 drifterIndex);
    void AdvanceSlowBrake(s32 drifterIndex);
    void AdvanceSlowLeftThenBrake(s32 drifterIndex);
    void AdvanceSlowRightThenBrake(s32 drifterIndex);
    void AdvanceSlowPauseThenRandomStep(s32 drifterIndex);
    void AdvanceSlowAndVerticalSteps(s32 drifterIndex);
    void AdvanceFastBrake(s32 drifterIndex);
    void AdvanceFastLeftThenBrake(s32 drifterIndex);
    void AdvanceFastRightThenBrake(s32 drifterIndex);
    void AdvanceFastPauseThenRandomStep(s32 drifterIndex);
    void AdvanceFastSteps(s32 drifterIndex);
    void AdvanceToRandomState(s32 drifterIndex);
    void AdvanceDrifters();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);
    virtual s32 TryContinueFrameStart();
    virtual BOOL TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();

    /* f04 */ s32 mPieceCycleFrames;
    /* f08 */ s32 mFramesRemaining;
    /* f0c */ s32 mElapsedFramesByPlayer[4];
    /* f1c */ s32 mTimerSlideRemaining;
    /* f20 */ s32 mFinishedCount;
    /* f24 */ u8 mIsFinishedByPlayer[4];
    /* f28 */ s32 mState;
    /* f2c */ u8 mMainOnBottom;
    /* f2d */ u8 pad_f2d[0x3];
    /* f30 */ s32 mCountdownRemaining;
    /* f34 */ s32 mEndFrames;
    // MultiBallScene.mUnk_f38: only written (0 at reset); DrawObject tests it above 0 in state 3, which never holds.
    /* f38 */ s32 mUnk_f38;
    /* f3c */ PlaneVector mScrollPosByPlayer[4];
    /* f6c */ s32 mMarkerCycleFrames;
    /* f70 */ RankRows mRankRows;
    /* 1004 */ s32 mRankByPlayer[4];
    /* 1014 */ MultiBall *mPlayers[4];
    /* 1024 */ s32 mMarkerRemainingByPlayer[4];
    /* 1034 */ s32 mStartY;
    /* 1038 */ s32 mFinishY;
    /* 103c */ s32 mRowCount;
    /* 1040 */ s32 mFinishCenterX;
    /* 1044 */ u16 mTileKinds[16][768];
    /* 7044 */ u8 mPieceActive[128];
    /* 70c4 */ u8 mPieceIsRemoved[128];
    /* 7144 */ PlaneVector mPiecePos[128];
    /* 7744 */ FrameSequence mPieceSequences[128];
    /* 9344 */ s32 mPieceKind[128];
    /* 9544 */ u8 mPieceTouched[128];
    /* 95c4 */ u8 mDecorActive[128];
    /* 9644 */ s32 mDecorKind[128];
    /* 9844 */ PlaneVector mDecorPos[128];
    /* 9e44 */ u16 mScreenEntryBuffer[0x800];
    /* ae44 */ u8 pad_ae44[0x1000];
    /* be44 */ MultiDrifter mDrifters[50];
};

extern MultiBallSceneFn gMultiDrifterVerticalAdvanceFuncs[];
extern MultiBallSceneFn gMultiDrifterStateAdvanceFuncs[];
extern MultiBallSceneFn gMultiDrifterSlowStepAdvanceFuncs[];
extern MultiBallSceneFn gMultiDrifterFastStepAdvanceFuncs[];
extern const u8 gMultiDrifterFastNextStep[];
extern const u8 gMultiDrifterSlowNextStep[];
extern const s32 gMultiDrifterNextState[];

Process *CreateMultiBallScene();
void StartSoundWithVolumeAndFixedXPan(s32 soundId, s32 positionX, s32 volume);

extern ModelFile gBallModelFile;
extern void *gDrifterImages[];
extern const u16 gMultiTileEntries[][4];
extern void *gOwnRankEntries[];
extern void *gProgressEntriesByParticipant[];
extern void *gKind1PieceCycleEntries[];
extern void *gMultiBallDecorEntryTable[];
extern void *gMultiPieceEntriesPointer;
extern void *gDecorKind0To2Image;
extern void *gStartPosEntryPointer;

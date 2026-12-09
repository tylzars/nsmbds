#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018fb8.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/code_0200a234.h"

struct ProcessKindRecord;

class GoalFlag;
class Yajirusi;

typedef BOOL (GoalFlag::*Unk021320d0Fn)();
typedef BOOL (Yajirusi::*Unk02132200Fn)();

class GoalFlag : public AnimatedModelObject {
public:
    GoalFlag() {}
    virtual ~GoalFlag() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    BOOL AdvanceAtBottom();
    BOOL AdvanceLowerFlag();
    BOOL AdvanceKnockedAway();
    BOOL AdvanceUntilGrabbed();
    void WritePoleTiles();
    BOOL TryStartGrabAndAward();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021320d0Fn *a);

    /* 4bc */ Unk021320d0Fn *mCurrentFuncEntry;
    /* 4c0 */ ModelRender mAllGoalFlagNsbmd;
    /* 550 */ Vector mFlagPos;
    /* 560 */ Vector mBoundsScale;
    /* 570 */ Bounds mBounds;
    /* 5dc */ Collider mBlockerCollider;
    /* 68c */ Collider mTopCollider;
    /* 73c */ s32 mScoreIconPosY;
    /* 740 */ s32 mPoleLeftPosX;
    /* 744 */ s32 mPoleTopPosY;
    /* 748 */ s32 mFlagBottomPosY;
    /* 74c */ s32 mModelKind;
    /* 750 */ u16 mIsTopContact;
    /* 752 */ u16 mWasTopContact;
    /* 754 */ u16 mAwardHandle;
    /* 756 */ u16 mGrabSlot;
    /* 758 */ u8 pad_758[2];
    /* 75a */ u8 mIsPowerThreeGrab;
    /* 75b */ s8 mCurrentFuncStep;
};

// Yajirusi is Japanese for an arrow sign.
class Yajirusi : public ModelObject {
public:
    virtual ~Yajirusi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov012_02130d84();
    BOOL func_ov012_02130dc0();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02132200Fn *a);

    /* 4a0 */ Unk02132200Fn *mCurrentFuncEntry;
    /* 4a4 */ u8 mUnk_4a4;
    /* 4a5 */ s8 mCurrentFuncStep;
};

extern Unk021320d0Fn gGoalFlagLowerFlagFuncEntry;
extern Unk021320d0Fn gGoalFlagUntilGrabbedFuncEntry;
extern Unk021320d0Fn gGoalFlagKnockedAwayFuncEntry;
extern Unk021320d0Fn gGoalFlagAtBottomFuncEntry;
extern Unk02132200Fn data_ov012_02132520;

extern const ColliderParams gGoalFlagColliderParams;
extern const ColliderParams gGoalFlagTopColliderParams;
extern const ColliderParams gGoalFlagBlockerColliderParams;
extern BoundsRecord gGoalFlagBoundsRecord;
extern const s32 gGoalFlagKnockedVelocityXByFacing[2];
extern const u16 gGoalFlagAwardHandles[8];
extern const s32 gGoalFlagScores[8];
extern const s32 data_ov012_02131f2c[3];
extern const s16 data_ov012_02131f38[8];
extern const s32 data_ov012_02131f48[4];
extern const s32 data_ov012_02131f58[7];
extern const s32 data_ov012_02131f74[9];
extern OamSourceEntry *data_ov054_0216fd50[];

extern s32 data_ov000_020ca8bc;
extern s32 data_ov000_020ca8b4;
extern u32 data_ov000_020ca8c0;
class TileMapView;
extern TileMapView *gTileMapView;

void func_ov012_0213085c(void);
void func_ov012_02130860(void);
BOOL LoadGoalFlagAndSFlagFiles(void);
Process *CreateGoalFlag(void);

extern ProcessKindRecord gGoalFlagRecord;

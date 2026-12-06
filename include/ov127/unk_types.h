#pragma once

#include "types.h"
#include "main/code_020249dc.h"
#include "main/code_0200bed4.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "main/unk_types.h"
#include "main/code_02018b1c.h"
#include "code_0204430c.h"
#include "code_0205a70c.h"
#include "code_02057b94.h"
#include "main/code_02023acc.h"
#include "code_0206c648.h"

class UnkStruct_02099be0;
class TouchButton;

typedef struct Unk020b88a4 {
    void InitMicSampleAnalysis();
    /* 00 */ MICAutoParam mUnk_00;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ void *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
} Unk020b88a4;
extern Unk020b88a4 data_ov127_020b88a4;

class SceneForwarder : public UnkStruct_02023e00 {
public:
    SceneForwarder();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual s32 func_v2();
    virtual s32 func_v3();

    /* 04 */ UnkStruct_02099be0 *mScene;
};
extern SceneForwarder gSceneForwarder;

class UnkStruct_02099be0 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02099be0();
    virtual ~UnkStruct_02099be0();
    virtual void func_v2(s32 a);
    virtual void func_v5(s32 a);
    virtual void func_v18(s32 a, s32 b, s32 c, s32 d);
    virtual void func_v19(s32 a);
    virtual s32 func_v20(s32 a);
    virtual void func_v21();
    virtual s32 func_v22() = 0;
    virtual s32 func_v23() = 0;
    virtual s32 func_v24() = 0;
    virtual s32 func_v25() = 0;
    virtual void func_v26() = 0;
    virtual s32 func_v27() = 0;
    virtual s32 func_v28() = 0;

    void ResetWithStartCode(s32 a);
    void DrawLine(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    void ResetDrawingBg(u8 a, s32 b, s32 c);

    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mIsMainDrawn;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ s32 mDrawingBgIndex;
    /* 74 */ s32 mMusicId;
    /* 78 */ s32 mMusicKind;
    /* 7c */ s32 mUnk_7c;
};
extern UnkStruct_02099be0 *gActiveScene;

typedef void (TouchButton::*Unk020b7260Fn)();

typedef struct Unk020b7260A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020b7260A;

class TouchButton {
public:
    void Remove();
    void Draw();
    void AdvanceHandler();
    void Open(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
    void DrawEntriesGrowAndSpread();
    void AdvanceGrowAndSlideThenBurst();
    void StartGrowAndSlide();
    void DrawEntriesShrinkInThenRock();
    void func_ov127_0209bbd8();
    void AdvanceShrinkInThenRock();
    void StartShrinkInThenRock();
    void DrawPressedEntry();
    void DrawUnpressedEntry();
    BOOL AdvancePressedProgress();
    void StartPressed();
    BOOL IsPressFinished();
    void DrawEntries();
    void StartGrowThenPulse();
    void DrawEntriesGrowThenPulse();
    void DrawEntriesBigGrowThenPulse();
    void func_ov127_0209c464();
    void AdvanceGrowThenPulse();
    void StartGrowThenPulseWithBurst();
    void AdvanceSlideThenEnable();
    void StartSlideFromRight();
    void func_ov127_0209c8dc();
    void StartSlideFromLeft();
    BOOL AdvanceSlideVertical();
    void StartSlideFromBottom();
    BOOL func_ov127_0209c93c();
    void StartSlideFromTop();
    TouchButton();
    ~TouchButton();
    void DrawEntriesBobbing();
    void AdvanceSlideDownThenBob();
    void StartSlideDownAndBob();
    void DrawEntriesAndPlayerEntries();
    void DrawEntriesAndPlayerMarker();
    BOOL AdvanceSlideHorizontal();
    void StartSlideFromRightAndProgress();
    void DrawEntriesAndNumber();
    void NopHandler();
    void DrawEntriesRocking();
    void AdvanceProgressCycle();
    void EnterRockingState();
    void AdvanceFramesThenSlideAndRock();
    void StartSlideFromAboveScreen();
    void DrawEntriesPulse();
    void func_ov127_0209b6a8();
    void StartPulseWithBurst();

    /* 00 */ Unk020b7260Fn mHandlerFunc;
    /* 08 */ Unk020b7260Fn mDrawFunc;
    /* 10 */ Unk020b7260A mPos;
    /* 14 */ s16 mFinalPosX;
    /* 16 */ s16 mFinalPosY;
    /* 18 */ s32 mPriority;
    /* 1c */ s32 mScreen;
    /* 20 */ s32 mKind;
    /* 24 */ s32 mProgress;
    /* 28 */ s32 mProgressEnd;
    /* 2c */ s16 mEntryCount;
    /* 2e */ s16 mPlayerEntryCounts[6];
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mEntranceStyle;
    /* 40 */ s16 mFirstTileSlot;
    /* 42 */ u8 mIsShown;
    /* 43 */ u8 mIsEnabled;
    /* 44 */ u8 mUsesTwoTileSlots;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ Unk0200bed4A mEntries[32];
};

typedef struct Unk020a6d00 {
    /* 00 */ s32 mUnk_00[3];
} Unk020a6d00;
extern const Unk020a6d00 gSlotFirstTiles;
extern Unk020b7260Fn gStyleAdvanceFuncs[16];
extern Unk020b7260Fn gStyleStartFuncs[16];
extern Unk020b7260Fn gStyleDrawFuncs[16];
extern Unk0200bed4A *gKindEntryLists[];
extern Unk0200bed4A *data_ov127_020b2208[];
extern Unk0200bed4A *data_ov127_020b2218[];
extern Unk0200bed4A *data_ov127_020b22c8[];
extern const u8 *gKindChars[];
extern Unk020b7260Fn gDrawEntriesAndPlayerMarkerFunc;
extern Unk020b7260Fn gDrawUnpressedEntryFunc;
extern Unk020b7260Fn gDrawEntriesAndPlayerEntriesFunc;
extern Unk020b7260Fn gDrawEntriesPulseFunc;
extern Unk020b7260Fn data_ov127_020b1788;
extern Unk020b7260Fn gAdvanceSlideDownThenBobFunc;
extern Unk020b7260Fn gDrawEntriesRockingFunc;
extern Unk020b7260Fn gAdvanceProgressCycleFunc;
extern void *data_ov127_020b6ef0[];
void DrawNumberUncapped(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_ov130_02137508(void);
extern Unk020b7260Fn data_ov127_020b1900;
extern Unk0200bed4A *data_ov127_020b1d10[];
extern Unk020b7260Fn gAdvancePressedProgressFunc;
extern Unk020b7260Fn gDrawPressedEntryFunc;

extern void *data_ov129_0211bc44[];
extern void *data_ov128_02100dec[];
extern TouchButton gButtons[6];

extern s32 data_ov127_020b1c10;

extern s32 data_ov127_020b1c20;

extern u8 data_ov127_020b6f04[];

extern u32 gPaletteFreeStart;

extern u32 gFourthRegionFreeEnd;

extern u32 gThirdRegionFreeEnd;

extern u32 gSecondRegionFreeEnd;

extern u32 gFirstRegionFreeEnd;

extern u32 gFourthRegionFreeStart;

extern u32 gThirdRegionFreeStart;

extern u32 gSecondRegionFreeStart;

extern u32 gFirstRegionFreeStart;

extern u32 gPaletteFreeEnd;

extern u32 gDotRowScratch;

extern u8 gTileSlotInUse[2][3];

extern s32 data_ov127_020b8630;

extern u8 data_ov127_020b8754;

extern u16 data_ov127_020b8758;

extern s32 data_ov127_020b875c;

extern Unk0205a70c *data_ov127_020b8760;

extern Unk0205a70c *data_ov127_020b8764;

extern s32 data_ov127_020b8770;

extern Unk0205a70c *data_ov127_020b8774;

extern Unk0205a70c *data_ov127_020b877c;

extern Unk0205a70c *data_ov127_020b8780;

extern Unk0205a70c *data_ov127_020b8788;

extern u8 data_ov127_020b88e4;

extern s32 data_ov127_020b88f4;
extern s32 data_ov127_020b88e8;
extern s32 data_ov127_020b88f8;
extern s32 data_ov127_020b8900;
extern s32 data_ov127_020b8904[];

extern s32 data_ov127_020b1c0c;

extern s32 data_ov127_020b1c14;

extern s32 data_ov127_020b1c18;

extern s32 data_ov127_020b1c1c;

class UnkStruct_020a04a4;
extern UnkStruct_020a04a4 *data_ov127_020b8664;

class UnkStruct_0209fd28;
extern UnkStruct_0209fd28 *data_ov127_020b8714[];

extern s32 data_ov127_020b8650;
extern void *data_ov127_020b8654;
extern s32 data_ov127_020b86d8[];

typedef struct Unk020a710c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 mUnk_04;
    /* 10 */ s32 mUnk_10[4];
    /* 20 */ Vec3 mUnk_20;
    /* 2c */ s32 mUnk_2c;
} Unk020a710c;
extern const Unk020a710c data_ov127_020a710c[][2];
extern const Unk020a710c data_ov127_020a7cdc[][5];
extern const Unk020a710c data_ov127_020a746c[][3];
extern const Unk020a710c data_ov127_020a6e0c[][4];
extern const MtxFx43 data_ov127_020a6ddc;

extern s32 data_ov127_020b8818;
extern void **data_ov127_020b881c;
extern void *data_ov127_020b381c[];
extern s32 data_ov127_020b88f0;
extern Unk020b88a4 *data_ov127_020b88ec;
extern s8 *data_ov127_020b88d8;
extern u8 data_ov127_020b88fc[4];

extern s32 gWasKindOneOrTwoPressed;

class Particle;
typedef void (Particle::*Unk020b7a10Fn)();

class Particle {
public:
    Particle();
    ~Particle();
    void DrawFixedEntry();
    void DrawEntryByTimer();
    void DrawByKind();
    void AdvanceBetweenPoints();
    void AdvanceWithDragAndGravity();
    void AdvanceByKind();
    void Start(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e, void (*f)());

    /* 00 */ void (*mArrivalFunc)();
    /* 04 */ UnkStruct_020030d8 mPos;
    /* 10 */ UnkStruct_020030d8 mVelocityOrStartPos;
    /* 1c */ UnkStruct_020030d8 mGravityOrEndPos;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ s16 mTimer;
    /* 2c */ s16 mTotalFrameCounts;
    /* 2e */ s16 mKind;
};
extern Particle gParticles[64];
extern Unk020b7a10Fn gParticleAdvanceFuncs[2];
extern Unk020b7a10Fn gParticleDrawFuncs[2];
extern Unk020b7a10Fn gAdvanceWithDragAndGravityFunc;
extern Unk020b7a10Fn gAdvanceBetweenPointsFunc;
extern Unk020b7a10Fn gDrawEntryByTimerFunc;
extern Unk020b7a10Fn gDrawFixedEntryFunc;
extern Unk0200bed4A *data_ov127_020b214c[];
extern Unk0200bed4A *data_ov127_020b1f80;
extern Unk0200bed4A *data_ov127_020b1f84;
extern Unk0200bed4A *data_ov127_020b1f88;
extern Unk0200bed4A *data_ov127_020b1f8c;
extern Unk0200bed4A *data_ov127_020b1f90;
extern Unk0200bed4A *data_ov127_020b1f94;
extern Unk0200bed4A *data_ov127_020b1f98;
extern Unk0200bed4A *data_ov127_020b1f9c;
extern Unk0200bed4A *data_ov127_020b1fa0;
extern Unk0200bed4A *data_ov127_020b1fa4;
extern Unk0200bed4A *data_ov127_020b1fa8;
extern Unk0200bed4A *data_ov127_020b1fac;
extern Unk0200bed4A *data_ov127_020b1fb0;
extern Unk0200bed4A *data_ov127_020b1fb4;
extern Unk0200bed4A *data_ov127_020b1fb8;
extern Unk0200bed4A *data_ov127_020b1fbc;
extern Unk0200bed4A *data_ov127_020b1fc0;
extern Unk0200bed4A *data_ov127_020b1fc4;
extern Unk0200bed4A *data_ov127_020b1fc8;
extern Unk0200bed4A *data_ov127_020b1fcc;
extern Unk0200bed4A *data_ov127_020b1fd0;
extern Unk0200bed4A *data_ov127_020b1fd4;
extern Unk0200bed4A *data_ov127_020b1fd8;
extern Unk0200bed4A *data_ov127_020b1fdc;
extern Unk0200bed4A *data_ov127_020b1fe0;
extern Unk0200bed4A *data_ov127_020b1fe4;
extern Unk0200bed4A *data_ov127_020b1fe8;
extern Unk0200bed4A *data_ov127_020b1fec;
extern Unk0200bed4A *data_ov127_020b1ff0;
extern Unk0200bed4A *data_ov127_020b1ff4;
extern Unk0200bed4A *data_ov127_020b1ff8;
extern Unk0200bed4A *data_ov127_020b1ffc;
extern Unk0200bed4A *data_ov127_020b2000;
extern Unk020b7260Fn gStartSlideFromTopFunc;
extern Unk020b7260Fn gStartSlideFromBottomFunc;
extern Unk020b7260Fn gStartSlideFromLeftFunc;
extern Unk020b7260Fn gStartSlideFromRightFunc;
extern Unk020b7260Fn data_ov127_020b18d0;
extern Unk020b7260Fn data_ov127_020b18c8;
extern Unk020b7260Fn data_ov127_020b18c0;
extern Unk020b7260Fn gStartGrowThenPulseFunc;
extern Unk020b7260Fn gStartGrowThenPulseWithBurstFunc;
extern Unk020b7260Fn gStartShrinkInThenRockFunc;
extern Unk020b7260Fn gStartGrowAndSlideFunc;
extern Unk020b7260Fn gStartSlideFromAboveScreenFunc;
extern Unk020b7260Fn gTouchButtonNopHandlerFunc;
extern Unk020b7260Fn gStartSlideFromRightAndProgressFunc;
extern Unk020b7260Fn gStartSlideDownAndBobFunc;
extern Unk020b7260Fn data_ov127_020b1870;
extern Unk020b7260Fn gAdvanceSlideVerticalFunc;
extern Unk020b7260Fn data_ov127_020b1860;
extern Unk020b7260Fn gAdvanceSlideThenEnableFunc;
extern Unk020b7260Fn data_ov127_020b1850;
extern Unk020b7260Fn data_ov127_020b17a0;
extern Unk020b7260Fn data_ov127_020b1858;
extern Unk020b7260Fn data_ov127_020b1890;
extern Unk020b7260Fn gAdvanceGrowThenPulseFunc;
extern Unk020b7260Fn gAdvanceShrinkInThenRockFunc;
extern Unk020b7260Fn gAdvanceGrowAndSlideThenBurstFunc;
extern Unk020b7260Fn gAdvanceFramesThenSlideAndRockFunc;
extern Unk020b7260Fn gAdvanceSlideHorizontalFunc;
extern Unk020b7260Fn data_ov127_020b1878;
extern Unk020b7260Fn data_ov127_020b1800;
extern Unk020b7260Fn gDrawEntriesBigGrowThenPulseFunc;
extern Unk020b7260Fn data_ov127_020b17f0;
extern Unk020b7260Fn data_ov127_020b17e8;
extern Unk020b7260Fn gDrawEntriesGrowThenPulseFunc;
extern Unk020b7260Fn gDrawEntriesShrinkInThenRockFunc;
extern Unk020b7260Fn gDrawEntriesGrowAndSpreadFunc;
extern Unk020b7260Fn gDrawEntriesAndNumberFunc;
extern Unk020b7260Fn gDrawEntriesBobbingFunc;
extern void *data_ov127_020b1cfc[5];

extern const u8 gDrawingBgPalette[];

class Camera;
class UnkStruct_020391e8;
extern Camera *gFirstCamera;
extern Camera *gSecondCamera;
extern Camera *data_ov128_0210439c;
void AddNumberPopup(s32 a, s32 b, s32 c);
void func_ov130_02123270(s32 a, s32 b);
BOOL func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_021236b0(s32 a);
void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e);
struct Unk020247c8;
void func_ov130_02126780(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, void *g);

void func_ov130_02137528(Unk021395d0 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c);
void func_ov130_021379bc(Unk021395d0 *a, MtxFx43 *b);

void func_ov128_020bb608(s32 a, s32 b, s32 c);
void func_ov130_021232a8(s32 a);
void *func_ov130_02124a5c(void *a, u32 b);
void *func_ov130_021249ec(void *a, u32 b);
Unk0204430c *func_ov130_02124a48(Unk0204430c *a);
Unk0204430c *func_ov130_021249d8(Unk0204430c *a);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
Unk0205a70c *func_ov130_021249cc(Unk0204430c *a);

class UnkStruct_02124a5c : public Unk0204430c {
public:
    UnkStruct_02124a5c(u32 a) {
        func_ov130_02124a5c(this, a);
    }
    ~UnkStruct_02124a5c() {
        func_ov130_02124a48(this);
    }
};

class UnkStruct_021249ec : public Unk0204430c {
public:
    UnkStruct_021249ec(u32 a) {
        func_ov130_021249ec(this, a);
    }
    ~UnkStruct_021249ec() {
        func_ov130_021249d8(this);
    }
};

class UnkStruct_02124a5cB : public Unk0204430c {
public:
    UnkStruct_02124a5cB(u32 a);
    ~UnkStruct_02124a5cB();
};

class UnkStruct_021249ecB : public Unk0204430c {
public:
    UnkStruct_021249ecB(u32 a);
    ~UnkStruct_021249ecB();
};

extern UnkStruct_02124a5cB data_ov127_020b8670;
extern UnkStruct_021249ecB data_ov127_020b8668;
extern UnkStruct_02124a5cB data_ov127_020b87ac;
extern UnkStruct_021249ecB data_ov127_020b87b4;
extern UnkStruct_021249ecB data_ov127_020b87bc;
extern UnkStruct_021249ecB data_ov127_020b8794;
extern UnkStruct_021249ecB data_ov127_020b878c;
extern UnkStruct_021249ecB data_ov127_020b879c;
extern UnkStruct_021249ecB data_ov127_020b87a4;

extern MtxFx44 data_027e00d0;

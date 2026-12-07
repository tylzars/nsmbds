#pragma once

#include "types.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"

class Process;

struct ProcessKind;
struct ProcessKindRecord;

class CourseIntroScreen : public UnkStruct_020137b8 {
public:
    CourseIntroScreen();
    virtual ~CourseIntroScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void LoadCourseFiles();

    /* 64 */ u64 mStartTick;
    /* 6c */ void *mLayoutFileCopy;
};

class ObjE3Ring;
typedef BOOL (ObjE3Ring::*Unk0216cda4Fn)(s32);

class ObjE3Ring : public ReactiveObject {
public:
    virtual ~ObjE3Ring();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov054_021532bc(s32 a);
    BOOL func_ov054_02153370(s32 a);
    BOOL func_ov054_021534cc(s32 a);
    void func_ov054_021535cc(s16 *a, s16 b, s32 c);
    BOOL func_ov054_02153604(s32 a);
    BOOL func_ov054_02153804(s32 a);
    BOOL SetCurrentFunc(Unk0216cda4Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mObjE3RingNsbmd;
    /* 484 */ Unk02018f28E mUnk_484;
    /* 4a4 */ Unk0216cda4Fn mCurrentFunc;
    /* 4ac */ Unk0216cda4Fn mPrevFunc;
    /* 4b4 */ UnkStruct_020030d8 mUnk_4b4[2];
    /* 4cc */ UnkStruct_020030d8 mUnk_4cc[2];
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s16 mUnk_4e8;
    /* 4ea */ s8 mUnk_4ea;
    /* 4eb */ s8 mCurrentFuncStep;
};

class SeriesCoin;
typedef BOOL (SeriesCoin::*Unk0216cef8Fn)();

class SeriesCoin : public ModelObject {
public:
    SeriesCoin() {}
    virtual ~SeriesCoin();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceJumpAndPulse();
    BOOL AdvanceCollectUntilFlagClear();
    BOOL AdvanceUntilFlagSet();
    void CreateContentByPower();
    BOOL TryCollectOnContact();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216cef8Fn *b);

    /* 4a0 */ Unk0216cef8Fn *mCurrentFuncEntry;
    /* 4a4 */ Bounds mBounds;
    /* 510 */ PlaneVector mDrawScale;
    /* 51c */ u32 mSeriesIndex;
    /* 520 */ u32 mParameter;
    /* 524 */ u16 mStep;
    /* 526 */ u16 mTimer;
    /* 528 */ u16 mIsEnabled;
    /* 52a */ u16 mSeriesCount;
    /* 52c */ u16 mSequenceTimer;
    /* 52e */ u16 mSequenceIndex;
    /* 530 */ u16 mImageIndex;
    /* 532 */ u8 mIsShrinking;
    /* 533 */ u8 mPulseCount;
    /* 534 */ s8 mCurrentFuncStep;
    /* 535 */ u8 pad_535[3];
};

struct Unk0216efe4 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u16 mUnk_04 : 10;
    /* 06 */ u8 pad_06[4];
    /* 0a */ u16 mUnk_0a : 9;
    /* 0c */ u16 mUnk_0c : 10;
    /* 0e */ u8 pad_0e[0x2a];
};

extern OamSourceEntry *gDigitEntries[];
extern void *data_ov054_0216cd20[];
extern void *data_ov054_0216cd24[];
extern BoundsRecord gSeriesCoinBoundsRecord;
extern u16 data_ov054_02171720[];
extern u16 data_ov054_02171724[];
extern Unk0216cef8Fn gSeriesCoinUntilFlagSetFuncEntry;
extern Unk0216cef8Fn gSeriesCoinJumpAndPulseFuncEntry;
extern Unk0216cef8Fn gSeriesCoinDefaultFuncEntry;

BOOL LoadObjE3RingFiles(void);
Process *func_ov054_02153954(void);
void RunCourseLoadThread(CourseIntroScreen *a);
Process *CreateCourseIntroScreen(void);

void func_ov054_0215e444(void);
Process *CreateSeriesCoin(void);
void SetupCourseEntries(u32 a);

extern const u16 gSeriesCoinImageSequence[4];
extern const u32 gSeriesCoinContentKinds[3];

extern ProcessKind gCourseIntroScreenKind;
extern ProcessKindRecord data_ov054_0216cd90;
extern ProcessKindRecord gSeriesCoinRecord;

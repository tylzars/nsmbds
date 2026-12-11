#pragma once

#include "ov000/sub_screen.h"
#include "ov010/unk_types.h"
#include "types.h"
#include "main/second_startup_screen.h"
#include "main/code_02022a50.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "main/code_02018fb8.h"

class Vector;

#define COURSE_SCENE_STEP_GROW_MENU 0
#define COURSE_SCENE_STEP_MENU_FULL_SIZE 1
#define COURSE_SCENE_STEP_SHRINK_MENU 2

class CourseScene : public ScreenTransitionProcess {
public:
    CourseScene();
    virtual ~CourseScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void AdvanceCourseEndState();
    void AdvancePauseMenuState();
    void AdvanceActiveState();
    void AdvanceStartState();
    void DrawPauseMenu();
    void NopStateHandler();
    void RefreshCounterDigits();
    void DrawCounters();
    void InitWrapLevel(s32 currentSlot);
    void ResetFlagsAndMenu();
    void CreateBannerPanelAndScoreboard(s32 currentSlot);
    void InitUpperFileIdSetup();
    void InitCourseSetup();

    /* 0x0064 */ UnkStruct_020bdcc8 mSubScreen;
    /* 0x0160 */ EmitterManagerHolder mEmitterManagers;
    /* 0x0954 */ FrameCycles mUnk_954;
    /* 0x0958 */ ProjectilePool mUnk_958;
    /* 0x121c */ TransientPool mUnk_121c;
    /* 0x4cc4 */ ModelProjectilePool mUnk_4cc4;
    /* 0x6360 */ ModelRender mUnk_6360;
    /* 0x63f0 */ PlaneVector mPulseScale;
    /* 0x63fc */ s32 mState;
    /* 0x6400 */ s32 mStep;
    /* 0x6404 */ u8 pad_6404[0x640c - 0x6404];
    /* 0x640c */ s32 mWorkAreaReady;
    /* 0x6410 */ s32 mUnk_6410;
    /* 0x6414 */ s32 mCounterOffset;
    /* 0x6418 */ s32 mDisplayedValue;
    /* 0x641c */ s32 mDecrementTimer;
    /* 0x6420 */ s32 mMenuScale;
    /* 0x6424 */ u16 mPulseAngle;
    /* 0x6426 */ u8 pad_6426;
    /* 0x6427 */ u8 mMenuInputEnabled;
    /* 0x6428 */ u8 mMenuSlot;
    /* 0x6429 */ u8 mMenuRequested;
    /* 0x642a */ u8 mInputClearPending[2];
    /* 0x642c */ u8 mExitRequested;
    /* 0x642d */ u8 mCloseRequested;
    /* 0x642e */ u8 pad_642e[2];
};

void CreateLinesCanvasForMenuPage(void);
void RequestFadeOutAndEnableSubScreen(s32 objectId, u32 objectArgument);
void RequestFadeOutByFlags(u32 flags);
void StartScrollGrow(void);
void ShutDownConnection(void);
void RunMessageScreen(void);

extern s32 gCurrentLayoutId;
extern u8 gMenuPage;
extern u8 gMenuCursorRow;
extern u8 gMenuChoiceIndex;
extern u8 gMenuChoiceAccepted;
extern u8 gMenuIsPagePreselected;
extern u8 gMenuNumberPageIsOptionsLayout;
extern u8 gMenuSecondRowEnabled;

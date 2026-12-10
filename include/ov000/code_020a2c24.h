#pragma once

#include "types.h"
#include "main/code_020132a0.h"
#include "main/code_0201fb30.h"

class CourseScene;
struct OamSourceEntry;

struct Unk020c6d44 {
    /* 00 */ s32 mPanelKind;
    /* 04 */ s32 mUsesChoiceIndex;
};

typedef void (CourseScene::*Unk020a1d3cFn)();

extern Unk020c6d44 gLinkPausePanelByPage[];
extern Unk020c6d44 gPausePanelByPage[];
extern OamSourceEntry *gCourseValueDigitEntryLists[];
extern Unk020a1d3cFn gCourseSceneAdvanceHandlers[];
extern Unk020a1d3cFn gCourseSceneDrawHandlers[];
extern Vector gFingerTargetPos;
extern u16 gFingerBlockedBits;
extern u8 gFingerTargetActive;

void DrawProjectilePool(void);
void DrawModelProjectilePool(void);
void ReleaseKindModelsInPool(void);
BOOL func_ov010_020e65b4(void);
void ResetPointValues(void);
void ReleaseAlternateFilesAndResetTempo(void);
void func_ov054_0215e3a4(void);
extern "C" {
void ResetPathProgress(void);
void RefreshPathLengths(void);
void RefreshPathOffsetsAndTotal(void);
}
void UnloadEntryArchiveSlot(void);

void NopCourseScene(void);
void func_ov000_020a3114(void);
void InitMainScreenVram(void);
CourseScene *CreateCourseScene(void);

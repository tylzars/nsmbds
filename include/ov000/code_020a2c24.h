#pragma once

#include "types.h"
#include "main/screen_transition_process.h"
#include "main/frame_counter.h"

class CourseScene;
struct OamSourceEntry;

struct PausePanelPage {
    /* 00 */ s32 mPanelKind;
    /* 04 */ s32 mUsesChoiceIndex;
};

typedef void (CourseScene::*CourseSceneFn)();

extern PausePanelPage gLinkPausePanelByPage[];
extern PausePanelPage gPausePanelByPage[];
extern OamSourceEntry *gCourseValueDigitEntryLists[];
extern CourseSceneFn gCourseSceneAdvanceHandlers[];
extern CourseSceneFn gCourseSceneDrawHandlers[];
extern Vector gFingerTargetPos;
extern u16 gFingerBlockedBits;
extern u8 gFingerTargetActive;

void DrawProjectilePool(void);
void DrawModelProjectilePool(void);
void ReleaseKindModelsInPool(void);
BOOL ForwardToTransientPoolNop(void);
void ResetPointValues(void);
void ReleaseAlternateFilesAndResetTempo(void);
void ReleaseFilesAndCombineCourseBits(void);
extern "C" {
void ResetPathProgress(void);
void RefreshPathLengths(void);
void RefreshPathOffsetsAndTotal(void);
}
void UnloadEntryArchiveSlot(void);

void NopCourseScene(void);
void LoadCourseTablesAndPathsIfLinked(void);
void InitMainScreenVram(void);
CourseScene *CreateCourseScene(void);

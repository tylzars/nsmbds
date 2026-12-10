#pragma once

#include "types.h"
#include "main/code_020018ec.h"

struct ProcessKind;

class TwoPlayerCourseIntroScreen : public UnkStruct_020137b8 {
public:
    TwoPlayerCourseIntroScreen();
    virtual ~TwoPlayerCourseIntroScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ s32 mShownFrames;
};

Process *CreateTwoPlayerCourseIntroScreen(void);
void ReleaseMainScreenOverlaysAndFiles(void);
void ReleaseAlternateFilesAndResetTempo(void);

void func_ov000_020a2eec(void);
void DeleteArchiveHeap(void);
void LoadEntryArchiveSlot(void);

extern OamSourceEntry data_ov052_0215c3f8[4];
extern OamSourceEntry data_ov052_0215c418[4];
extern OamSourceEntry data_ov052_0215c3e0[3];
extern u16 gBackgroundPalette[2];

extern ProcessKind gTwoPlayerCourseIntroScreenKind;

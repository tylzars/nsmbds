#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"

class SaveResetScene : public UnkStruct_020137b8 {
public:
    SaveResetScene();
    virtual ~SaveResetScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void RefreshLineOffsetForBitCount();
    void ReadArgumentTextsForCheckMask();
    void SetupMessage(s32 a);
    u32 TryResetAndWriteBlocksForCheckMask();
    void AdvanceChoiceState();
    void AdvanceResetState();
    void AdvanceUntilPressed();
    void AdvanceStateTimer();
    void AdvanceState1();

    /* 64 */ ChoicePanel mChoicePanel;
    /* dc */ void *mMessages;
    /* e0 */ s32 mMessageIndex;
    /* e4 */ s32 mState;
    /* e8 */ s32 mTimer;
    /* ec */ u32 mCheckMask;
    /* f0 */ s32 mTableBitCount;
    /* f4 */ s32 mSelectedIndex;
};

Process *CreateSaveResetScene(void);

extern const u32 gCheckMaskBits[4];
extern const s32 gCheckBitValues[4];

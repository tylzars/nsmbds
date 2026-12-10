#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"

struct ProcessKind;

#define SAVE_RESET_SCENE_ENTRY_SLOT_SAVE_FIRST 0x100
#define SAVE_RESET_SCENE_ENTRY_VALUE_TABLE 0x800
#define SAVE_RESET_SCENE_ENTRY_SLOT_INDEX 0x1000
#define SAVE_RESET_SCENE_ENTRY_SLOTS_AND_VALUE_TABLE 0xf00
#define SAVE_RESET_SCENE_ENTRY_ALL 0x1f00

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
    void AdvanceEnableLcdAndHalt();

    /* 64 */ ChoicePanel mChoicePanel;
    /* dc */ void *mMessages;
    /* e0 */ s32 mMessageIndex;
    /* e4 */ s32 mState;
    /* e8 */ s32 mTimer;
    /* ec */ u32 mEntryMask;
    /* f0 */ s32 mEntryCount;
    /* f4 */ s32 mSelectedIndex;
};

Process *CreateSaveResetScene(void);

extern const u32 gEntryMaskBits[4];
extern const s32 gEntryValues[4];

extern ProcessKind gSaveResetSceneRecord;

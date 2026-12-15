#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/file_slot.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"

#pragma once











class Process;

struct ProcessKindRecord;

BOOL LoadJugemAndTogezoFilesWrapper(void);

Process *CreateJugemCreator(void);

BOOL LoadJugemAndTogezoFiles(void);

Process *CreateJugem(void);

extern ProcessKindRecord gJugemCreatorRecord;

class SlotPlayer;

class JugemCreator;

typedef BOOL (JugemCreator::*JugemCreatorFn)();

extern JugemCreatorFn gJugemCreatorInRectFuncEntry;

class JugemCreator : public ReactiveObject {
public:
    virtual ~JugemCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void SetChildFlagIfNotNull(ReactiveObject *childObject);
    void CreateChildWhenAbsentAndTimerEnds(SlotPlayer *player, s32 slotIndex);
    ReactiveObject *CreateChildAtRightEdge(SlotPlayer *player);
    BOOL IsInsideRect(SlotPlayer *slotPlayer);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(JugemCreatorFn *newFuncEntry);

    /* 3f4 */ JugemCreatorFn *mCurrentFuncEntry;
    /* 3f8 */ ReactiveObject *mFirstChild;
    /* 3fc */ ReactiveObject *mSecondChild;
    /* 400 */ s32 mFirstChildId;
    /* 404 */ s32 mSecondChildId;
    /* 408 */ u16 mFirstCreateTimer;
    /* 40a */ u16 mSecondCreateTimer;
    /* 40c */ u8 mCreatePerSlot;
    /* 40d */ u8 mRectId;
    /* 40e */ u8 mChildParam;
    /* 40f */ u8 pad_40f;
    /* 410 */ s8 mCurrentFuncStep;
    /* 411 */ u8 pad_411[3];
};

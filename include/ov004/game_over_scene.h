#pragma once
#include "types.h"
#include "main/second_startup_screen.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/text_reader_and_canvas.h"
#include "main/screen_transition_shape_model.h"
#include "main/sub_oam_entries.h"
#include "ov004/game_over_screen.h"

struct ProcessKind;

struct OamSourceEntry;

class Process;

class DropSlot;

Process *CreateGameOverScene(void);

Process *CreateGameOverScreen(void);

extern const s32 gLinearCoefficientsByCrossing[4];
extern const s32 gQuadraticCoefficientsByCrossing[4];
extern const s32 gSlotStartY[8];
extern OamSourceEntry *gDropSlotOamSources[8];
extern void (DropSlot::*gDropSlotHandlers[3])();
extern ProcessKind gGameOverSceneRecord;

class GameOverScene : public ScreenTransitionProcess {
public:
    GameOverScene();
    virtual ~GameOverScene();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
};

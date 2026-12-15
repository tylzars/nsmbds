#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "ov117/w_ben.h"

struct ProcessKindRecord;

class Process;

class ReactiveObject;

class WBen;

BOOL LoadIDokanYajirushiFiles(void);

Process *CreateIDokanYajirushi(void);

void ResolveWBenSideContact(WBen *wben, ReactiveObject *reactiveObject);

extern ProcessKindRecord gIDokanYajirushiRecord;

class IDokanYajirushi;

typedef BOOL (IDokanYajirushi::*IDokanYajirushiFn)(s32);

class IDokanYajirushi : public ReactiveObject {
public:
    IDokanYajirushi() {}
    virtual ~IDokanYajirushi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHandlerFuncIfNotNull(s32 funcArgument);

    /* 3f4 */ IDokanYajirushiFn mHandlerFunc;
    /* 3fc */ u8 pad_3fc[8];
    /* 404 */ u8 mDrawBits;
    /* 405 */ u8 pad_405;
    /* 406 */ u16 mAngle;
    /* 408 */ u8 pad_408[4];
};

extern const u8 gDrawBitsByIndex[4];
extern const u8 gListIndexByKind[8];

#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov000/unk_types.h"

struct AngleLineRecord;

struct ProcessKindRecord;

class Process;

BOOL LoadWMarutaNsbmd(void);

Process *CreateWMaruta(void);

BOOL LoadWaterCurrentFiles(void);

Process *CreateWaterCurrent(void);

Process *CreateThirdWaterCurrent(void);

Process *CreateSecondWaterCurrent(void);

Process *CreateFirstWaterCurrent(void);

extern ProcessKindRecord gWMarutaRecord;

// WMaruta: maruta is Japanese for a log.
class WMaruta : public ReactiveObject {
public:
    WMaruta() {}
    virtual ~WMaruta() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ ModelRender mWMarutaNsbmd;
    /* 484 */ AngleLine mRiderLine;
    /* 4f4 */ s16 mSpeedSum;
    /* 4f6 */ u8 pad_4f6[2];
    /* 4f8 */ u8 mWasRidden;
    /* 4f9 */ u8 pad_4f9[3];
};

extern AngleLineRecord gWMarutaLineRecord;

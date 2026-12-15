#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class Process;

Process *CreateIronBallStarter(void);

extern ProcessKindRecord gIronBallStarterRecord;

class IronBallStarter : public ReactiveObject {
public:
    virtual ~IronBallStarter() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ u8 pad_3f4[0x4];
};

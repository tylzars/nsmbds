#pragma once

#include "types.h"
#include "ov128/unk_types.h"

class Process;

class ShotScene;

class CatcherScene : public ValueTableScene {
public:
    virtual ~CatcherScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);

    /* 2520 */ u8 pad_2520[0x101c];
};

Process *CreateShotScene(void);

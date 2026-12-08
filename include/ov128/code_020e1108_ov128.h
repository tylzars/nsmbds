#pragma once

#include "types.h"
#include "ov128/unk_types.h"

class ShotScene;

class CatcherScene : public UnkStruct_020bb3b4 {
public:
    virtual ~CatcherScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 a);

    /* 2520 */ u8 pad_2520[0x101c];
};

ShotScene *CreateShotScene(void);

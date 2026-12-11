#pragma once

#include "ov010/unk_types.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"

class WavePlatform : public RiderPlatform {
public:
    virtual ~WavePlatform() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};

class PlatformRef {
public:
    Vector *GetPlatformPos();
    u8 IsRiderOn(s32 index);
    u32 IsAnyRiderOn();
    void StartFallAndClearPlatform();
    void StartWave();
    void SetPlatformY(s32 newY);
    void RequestEndAndClearPlatform();
    void SetPlatform(WavePlatform *platform);

    /* 00 */ WavePlatform *mPlatform;
};

BOOL LoadThreePartQuadTextureFile(void);
Process *CreateWavePlatform(void);

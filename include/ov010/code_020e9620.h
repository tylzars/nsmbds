#pragma once

#include "ov010/unk_types.h"
#include "types.h"
#include "autoload_2/code_0204c568.h"

class WavePlatform : public RiderPlatform {
public:
    virtual ~WavePlatform() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};

class PlatformRef {
public:
    Vector *GetPlatformPos();
    u8 IsRiderOn(s32 a);
    u32 IsAnyRiderOn();
    void StartFallAndClearPlatform();
    void StartWave();
    void SetPlatformY(s32 a);
    void RequestEndAndClearPlatform();
    void SetPlatform(WavePlatform *a);

    /* 00 */ WavePlatform *mPlatform;
};

BOOL func_ov010_020e9a54(void);
WavePlatform *CreateWavePlatform(void);

struct Unk02126e2c {
    /* 00 */ WavePlatform *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

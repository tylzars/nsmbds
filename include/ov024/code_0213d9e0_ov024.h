#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

class Dossun;

typedef BOOL (Dossun::*Unk0213f6f0Fn)();

// Dossun is a Japanese word for the sound of a heavy thud.
class Dossun : public ModelObject {
public:
    Dossun() {}
    virtual ~Dossun() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToBlueShellSlide();
    BOOL AdvanceRiseState();
    BOOL AdvanceLandedState();
    BOOL AdvanceFallState();
    void CreateEmittersAtPosition();
    BOOL AdvanceDrawOffsetState();
    BOOL AdvanceTextureAnimationState();
    BOOL AdvanceUntilPlayerNear();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0213f6f0Fn *a);

    /* 4a0 */ AnimationHolder mDossunNsbtp;
    /* 4cc */ Unk0213f6f0Fn *mCurrentFuncEntry;
    /* 4d0 */ TileBoundsRecord mUnk_4d0;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[4];
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mDrawOffsetTimer;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ s8 mCurrentFuncStep;
    /* 4f1 */ u8 mWaitTimer;
    /* 4f2 */ u8 pad_4f2[2];
};

class UnkStruct_0213f80c : public Dossun {
public:
    UnkStruct_0213f80c() {}
    virtual ~UnkStruct_0213f80c() {}
};

extern const s32 data_ov024_0213f1b8[2];
extern const s32 data_ov024_0213f1c0[2];
extern const TileBoundsRecord data_ov024_0213f1c8;
extern const TileBoundsRecord data_ov024_0213f1d8;
extern const TileBoundsRecord data_ov024_0213f1e8;
extern const ColliderParams data_ov024_0213f1f8;
extern const ColliderParams data_ov024_0213f214;
extern Unk0213f6f0Fn data_ov024_0213fa90;
extern Unk0213f6f0Fn data_ov024_0213fa98;
extern Unk0213f6f0Fn data_ov024_0213faa0;
extern Unk0213f6f0Fn data_ov024_0213faa8;
extern Unk0213f6f0Fn data_ov024_0213fab0;
extern Unk0213f6f0Fn data_ov024_0213fab8;

BOOL LoadDossunFiles(void);
Process *func_ov024_0213e398(void);
Process *func_ov024_0213e400(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);

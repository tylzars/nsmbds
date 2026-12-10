#pragma once

#include "types.h"
#include "ov049/unk_types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_0200a234.h"

struct ProcessKindRecord;

class KoopaKey;

typedef BOOL (KoopaKey::*KoopaKeyFn)();

class KoopaKey : public ModelObject {
public:
    KoopaKey() {}
    virtual ~KoopaKey() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual s32 ReactToHazard();
    void UpdateCarriedPlacement();
    BOOL AdvanceFirstStepOnly();
    BOOL AdvanceCarriedState();
    BOOL AdvanceBreakTilesDownUntilCount(u32 a);
    BOOL AdvancePathToMarkerThenDrop();
    void CreateTrackedEmitter();
    void CreateTrackedEmitterPair();
    BOOL EnterCarriedStateOnContact();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(KoopaKeyFn *a);

    /* 4a0 */ KoopaKeyFn *mCurrentFuncEntry;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ Vector mUnk_4a8;
    /* 4b8 */ Vector mUnk_4b8;
    /* 4c8 */ Vector mUnk_4c8;
    /* 4d8 */ TargetPath mUnk_4d8;
    /* 504 */ s32 mUnk_504;
    /* 508 */ u8 pad_508[4];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ u32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ u32 mUnk_520;
    /* 524 */ u32 mUnk_524;
    /* 528 */ u32 mUnk_528;
    /* 52c */ u8 pad_52c[4];
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 pad_534;
    /* 535 */ s8 mCurrentFuncStep;
    /* 536 */ u8 mUnk_536;
    /* 537 */ u8 pad_537;
};

extern KoopaKeyFn gKoopaKeyDefaultFuncEntry;
extern KoopaKeyFn gKoopaKeyCarriedFuncEntry;
extern KoopaKeyFn gKoopaKeyFirstStepFuncEntry;

extern const TileBoundsRecord data_ov040_021464b0;
extern const TileBoundsRecord data_ov040_021464bc;
extern const ColliderParams data_ov040_021464c8;

extern const s32 gNoMarkerPositionsByIndex[8][3];

BOOL LoadKoopaKeyNsbmd(void);
Process *CreateKoopaKey(void);

extern ProcessKindRecord gKoopaKeyRecord;

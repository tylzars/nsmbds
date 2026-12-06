#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"

class UnkStruct_ov108_021899e0;

typedef BOOL (UnkStruct_ov108_021899e0::*Unk021899e0Fn)();

class UnkStruct_020a4820;

class UnkStruct_ov108_021899e0 : public UnkStruct_020cee34 {
public:
    UnkStruct_ov108_021899e0() {}
    virtual ~UnkStruct_ov108_021899e0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToPlayerPlunge();
    virtual void ReactToPlayerSlide();
    virtual void NudgeUpLight();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov108_02189de0();
    BOOL func_ov108_02189ec0();
    BOOL func_ov108_0218a150();
    BOOL func_ov108_0218a278();
    BOOL func_ov108_0218a524();
    BOOL func_ov108_0218a5ec();
    BOOL func_ov108_0218a7e0();
    BOOL func_ov108_0218a82c(s32 a);
    BOOL func_ov108_0218a858();
    void func_ov108_0218a8c0();
    void func_ov108_0218ab00();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021899e0Fn *a);
    BOOL func_ov108_0218a5ec_inline(Unk021899e0Fn *a);

    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ Unk021899e0Fn *mCurrentFuncEntry;
    /* 4d0 */ Unk0216c014 mUnk_4d0;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ Unk0216c014 mUnk_4e0;
    /* 4ec */ Unk0216c014 mUnk_4ec;
    /* 4f8 */ s32 mUnk_4f8;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s32 mUnk_504;
    /* 508 */ u16 mUnk_508;
    /* 50a */ u16 mUnk_50a;
    /* 50c */ u8 pad_50c[2];
    /* 50e */ u16 mUnk_50e;
    /* 510 */ u16 mUnk_510;
    /* 512 */ u16 mUnk_512;
    /* 514 */ u16 mUnk_514;
    /* 516 */ u16 mUnk_516;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ u8 pad_51c[2];
    /* 51e */ u16 mUnk_51e;
    /* 520 */ u8 pad_520[2];
    /* 522 */ u16 mUnk_522;
    /* 524 */ u16 mUnk_524;
    /* 526 */ u16 mUnk_526;
    /* 528 */ u8 mUnk_528;
    /* 529 */ s8 mCurrentFuncStep;
};

extern const s32 data_ov108_0218ada4[2];
extern const s32 data_ov108_0218adac[2];
extern const Unk020a47a0 data_ov108_0218adb4;
extern Unk021899e0Fn gDefaultFuncEntryOv108;
extern Unk021899e0Fn data_ov108_0218b028;
extern Unk021899e0Fn data_ov108_0218b030;
extern Unk021899e0Fn data_ov108_0218b038;
extern Unk021899e0Fn data_ov108_0218b040;
extern Unk021899e0Fn data_ov108_0218b048;

#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02018fb8.h"

class UnkStruct_0213ec04;

typedef BOOL (UnkStruct_0213ec04::*Unk0213ec04Fn)(s32);

extern const s16 data_ov023_0213eb14[9][2];
extern const s32 data_ov023_0213eb38[9][2];

class UnkStruct_0213ec04 : public UnkStruct_020986e0 {
public:
    UnkStruct_0213ec04() {}
    virtual ~UnkStruct_0213ec04() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual void UpdateScalePulse();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v48();
    virtual void ReactToPlayerSlide();
    BOOL func_ov023_0213c0b8(s32 a);
    BOOL func_ov023_0213c188(UnkStruct_020a4820 *a);
    s8 func_ov023_0213c4a4(UnkStruct_020a4820 *a);
    void func_ov023_0213c8f8();
    void func_ov023_0213d0b8();
    void func_ov023_0213d1cc();
    BOOL func_ov023_0213d53c(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0213ec04Fn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4[9];
    /* 904 */ UnkStruct_02003080 mUnk_904[9];
    /* 994 */ UnkStruct_020a4820 mUnk_994[9];
    /* fc4 */ Unk0213ec04Fn mCurrentFunc;
    /* fcc */ Unk0213ec04Fn mPrevFunc;
    /* fd4 */ Unk020a47a0 mUnk_fd4;
    /* ff0 */ u16 mUnk_ff0;
    /* ff2 */ u16 mUnk_ff2;
    /* ff4 */ u16 mUnk_ff4;
    /* ff6 */ u16 mUnk_ff6;
    /* ff8 */ u8 mUnk_ff8;
    /* ff9 */ u8 mUnk_ff9;
    /* ffa */ s8 mCurrentFuncStep;
    /* ffb */ s8 mUnk_ffb;
    /* ffc */ UnkStruct_020030d8 mUnk_ffc[9];
    /* 1068 */ s32 mUnk_1068[9];
    /* 108c */ u8 mUnk_108c[9];
    /* 1095 */ u8 mUnk_1095[9];
    /* 109e */ s16 mUnk_109e[9];
};

#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"

class UnkStruct_02143b04;
class UnkStruct_02143c2c;

typedef BOOL (UnkStruct_02143b04::*Unk02143b04Fn)();
typedef BOOL (UnkStruct_02143c2c::*Unk02143c2cFn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02143b04 : public UnkStruct_020986e0 {
public:
    UnkStruct_02143b04() {}
    virtual ~UnkStruct_02143b04() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToPlayerSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    UnkStruct_020986e0 *func_ov035_021424fc(s32 *a, s32 *b);
    BOOL func_ov035_02142568();
    BOOL func_ov035_021427b8();
    BOOL func_ov035_02142944();
    BOOL AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk02143b04Fn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ Unk02143b04Fn mCurrentFunc;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 mUnk_4b6;
    /* 4b7 */ u8 pad_4b7;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ s8 mCurrentFuncStep;
    /* 4ba */ u8 pad_4ba[2];
};

class UnkStruct_020a4820;

class UnkStruct_02143c2c : public UnkStruct_020986e0 {
public:
    UnkStruct_02143c2c() {}
    virtual ~UnkStruct_02143c2c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryPassDrawGate();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    void func_ov035_02143428();
    void func_ov035_02143484();
    BOOL func_ov035_021434ac(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02143c2cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02018f28 mUnk_49c;
    /* 4b4 */ u8 pad_4b4[8];
    /* 4bc */ Unk02143c2cFn mCurrentFunc;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s16 mCurrentFuncStep;
    /* 4ca */ u8 pad_4ca[2];
    /* 4cc */ u8 mUnk_4cc;
    /* 4cd */ s8 mUnk_4cd;
    /* 4ce */ s8 mUnk_4ce;
    /* 4cf */ u8 pad_4cf;
};

BOOL func_ov035_0214397c(void);
UnkStruct_0201325c *func_ov035_021439bc(void);
BOOL func_ov035_021424c4(void);
UnkStruct_0201325c *func_ov035_02143094(void);

extern const s32 data_ov035_02143a00[];
extern const s32 data_ov035_02143a08[];
extern const Unk0216c014 data_ov035_02143a10;
extern const Unk020a47a0 data_ov035_02143a1c;
extern const Unk0216c014 data_ov035_02143a38;
extern const Unk020a47a0 data_ov035_02143a48;

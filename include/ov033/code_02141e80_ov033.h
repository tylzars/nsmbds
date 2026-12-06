#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "ov000/code_020a6c28.h"

class UnkStruct_021446e4;

typedef BOOL (UnkStruct_021446e4::*Unk021446e4Fn)();

struct Unk021445c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_02018f28D : public UnkStruct_02018f28 {
public:
    UnkStruct_02018f28D();
    virtual ~UnkStruct_02018f28D();
    /* 18 */ u8 pad_18[8];
};

class UnkStruct_020a4820;

class UnkStruct_021446e4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021446e4() {}
    virtual ~UnkStruct_021446e4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual void AdvanceVisualsAfterMove();
    virtual void UpdateScalePulse();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void StartDefeatedFlightWithSound(s32 a, s32 b, s32 c);
    void func_ov033_02142e20();
    void func_ov033_02142fd8();
    void func_ov033_0214309c();
    void func_ov033_02143208();
    void func_ov033_021433c4();
    void func_ov033_021434c8();
    BOOL func_ov033_02143964();
    BOOL func_ov033_02143ad0();
    BOOL func_ov033_02143ca4();
    BOOL func_ov033_02143db0();
    BOOL func_ov033_02143f4c();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk021446e4Fn a);

    /* 3f4 */ u32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ u8 mUnk_3fc;
    /* 3fd */ u8 mUnk_3fd;
    /* 3fe */ u8 mUnk_3fe;
    /* 3ff */ u8 mUnk_3ff;
    /* 400 */ u8 mUnk_400;
    /* 401 */ u8 mUnk_401;
    /* 402 */ u8 mUnk_402;
    /* 403 */ u8 mUnk_403;
    /* 404 */ u8 mUnk_404;
    /* 405 */ s8 mCurrentFuncStep;
    /* 406 */ u8 pad_406[2];
    /* 408 */ Unk021446e4Fn mCurrentFunc;
    /* 410 */ Unk020a47a0 mUnk_410;
    /* 42c */ UnkStruct_020a6c28 mUnk_42c;
    /* 4e4 */ Unk020abcfcB mUnk_4e4;
    /* 4f4 */ UnkStruct_02003080 mUnk_4f4[120];
    /* c74 */ s32 mUnk_c74[120];
    /* e54 */ s16 mUnk_e54[120];
    /* f44 */ s16 mUnk_f44[31];
    /* f82 */ u8 pad_f82[2];
    /* f84 */ UnkStruct_020194e0 mUnk_f84[5];
    /* 12cc */ UnkStruct_02018f28D mUnk_12cc[5];
    /* 136c */ UnkStruct_02003080 mUnk_136c[5];
    /* 13bc */ s16 mUnk_13bc[5];
    /* 13c6 */ s16 mUnk_13c6[5];
    /* 13d0 */ UnkStruct_020a4820 mUnk_13d0[5];
    /* 1740 */ s32 mUnk_1740[16];
    /* 1780 */ s32 mUnk_1780[16];
    /* 17c0 */ u8 mUnk_17c0[5];
    /* 17c5 */ u8 pad_17c5[3];
};

extern const s16 data_ov033_021444f8[2];
extern const s16 data_ov033_021444fc[2];
extern const s16 data_ov033_02144500[2][2];
extern const s32 data_ov033_02144508[2];
extern const Unk0216c014 data_ov033_02144510;
extern const Unk020abcfcB data_ov033_0214451c;
extern const u32 data_ov033_0214452c[5];
extern const u32 data_ov033_02144540[5];
extern const u32 data_ov033_02144554[5];
extern const s32 data_ov033_02144568[2][3];
extern const Unk020a47a0 data_ov033_02144580;
extern const s32 data_ov033_0214459c[2][5];
extern const Unk021445c4 data_ov033_021445c4[5];

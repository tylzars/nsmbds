#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"
#include "ov000/unk_types.h"

class UnkStruct_0213f074;

typedef BOOL (UnkStruct_0213f074::*Unk0213f074Fn)(s32);

class UnkStruct_021284e8;

class UnkStruct_0213f074 : public UnkStruct_020986e0 {
public:
    UnkStruct_0213f074() {}
    virtual ~UnkStruct_0213f074();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void StartDefeatedFlightWithSound(s32 a, s32 b, s32 c);
    virtual void UpdateVerticalVelocityToTarget();
    void func_ov025_0213fc84();
    void func_ov025_0213fcd0();
    void func_ov025_0213fe40();
    void func_ov025_02140004();
    void func_ov025_021401b4();
    BOOL func_ov025_021402fc(s32 a);
    BOOL func_ov025_021404c0(s32 a);
    BOOL func_ov025_02140728(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0213f074Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[5];
    /* 73c */ Unk0213f074Fn mCurrentFunc;
    /* 744 */ Unk020a47a0 mUnk_744;
    /* 760 */ UnkStruct_020a4820 mUnk_760[5];
    /* ad0 */ UnkStruct_02039208 mUnk_ad0;
    /* ae0 */ UnkStruct_02003080 mUnk_ae0[0x30];
    /* de0 */ s32 mUnk_de0[0x30];
    /* ea0 */ s32 mUnk_ea0[0x30];
    /* f60 */ u16 mUnk_f60[0x30];
    /* fc0 */ UnkStruct_02003080 mUnk_fc0[5];
    /* 1010 */ s32 mUnk_1010[5];
    /* 1024 */ s32 mUnk_1024[5];
    /* 1038 */ u8 mUnk_1038[5];
    /* 103d */ u8 mUnk_103d[5];
    /* 1042 */ u8 mUnk_1042[5];
    /* 1047 */ u8 pad_1047;
    /* 1048 */ s32 mUnk_1048;
    /* 104c */ u8 mUnk_104c;
    /* 104d */ s8 mCurrentFuncStep;
    /* 104e */ u8 mUnk_104e;
    /* 104f */ u8 mUnk_104f;
    /* 1050 */ s32 mUnk_1050;
    /* 1054 */ u8 mUnk_1054;
    /* 1055 */ u8 mUnk_1055;
    /* 1056 */ u8 mUnk_1056;
    /* 1057 */ u8 mUnk_1057;
    /* 1058 */ u8 mUnk_1058;
    /* 1059 */ u8 mUnk_1059;
    /* 105a */ u8 mUnk_105a;
    /* 105b */ u8 pad_105b;
};

extern const Unk0216c014 data_ov025_021414bc;
extern const Unk0216c014 data_ov025_021414c8;
extern const Unk0216c014 data_ov025_021414d4;
extern const s32 data_ov025_021414e0[];
extern const s32 data_ov025_021414f4[];
extern const Unk020a47a0 data_ov025_02141508;

BOOL func_ov025_02140a60(void);
UnkStruct_0201325c *func_ov025_02140ad8(void);
UnkStruct_0201325c *func_ov025_02140ba4(void);
UnkStruct_0201325c *func_ov025_02140c70(void);
void func_ov025_0213f5fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);

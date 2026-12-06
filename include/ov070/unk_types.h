#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "ov000/unk_types.h"

class UnkStruct_0217749c;
typedef BOOL (UnkStruct_0217749c::*Unk0217749cFn)(s32);

class UnkStruct_0217749c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217749c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL func_ov070_02175ad8(s32 a);
    s32 func_ov070_02175c14(UnkStruct_020986e0 *a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk0217749cFn a, s32 b);

    /* 3f4 */ Unk0217749cFn mCurrentFunc;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ u16 mUnk_400;
    /* 402 */ s8 mCurrentFuncStep;
    /* 403 */ u8 mUnk_403;
};

class UnkStruct_02177634;
typedef BOOL (UnkStruct_02177634::*Unk02177634Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_02177634 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02177634() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov070_02176770(s32 a);
    BOOL func_ov070_02176808(s32 a);
    BOOL func_ov070_02176904(s32 a);
    BOOL func_ov070_02176a58(s32 a);
    void func_ov070_02176af4();
    u16 func_ov070_02176bbc();
    void func_ov070_02176c00(UnkStruct_020391e8 *a);
    void func_ov070_02176c50();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02177634Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mKeronpaNsbmdAndNsbca;
    /* 49c */ UnkStruct_02019948 mKeronpaBodyNsbmd;
    /* 52c */ UnkStruct_02018f28 mKeronpaBodyNsbtp;
    /* 544 */ u8 pad_544[8];
    /* 54c */ UnkStruct_020030d8 mUnk_54c[64];
    /* 84c */ Unk02177634Fn mCurrentFunc;
    /* 854 */ u16 mUnk_854;
    /* 856 */ s8 mCurrentFuncStep;
    /* 857 */ u8 mUnk_857;
    /* 858 */ u8 mUnk_858;
    /* 859 */ u8 mUnk_859;
    /* 85a */ u8 mUnk_85a;
    /* 85b */ u8 mUnk_85b;
};

class UnkStruct_020a4820;

class KeronpaBody : public UnkStruct_020986e0 {
public:
    virtual ~KeronpaBody() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov070_02177314();
    void func_ov070_02177108(s32 a);

    /* 3f4 */ UnkStruct_02019948 mKeronpaBodyNsbmd;
    /* 484 */ UnkStruct_02018f28 mKeronpaBodyNsbtp;
    /* 49c */ u8 pad_49c[8];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s16 mUnk_4a8;
    /* 4aa */ s16 mUnk_4aa;
    /* 4ac */ u8 mUnk_4ac;
    /* 4ad */ u8 pad_4ad[3];
};

extern const Unk020a47a0 data_ov070_02177444;
extern const Unk020a47a0 data_ov070_02177460;

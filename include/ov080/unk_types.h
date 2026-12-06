#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020030d8.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0200a234.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "code_02057b94.h"

class Gasagoso;
class UnkStruct_0217b918;
class Gamaguchi;

typedef BOOL (Gasagoso::*Unk021799c0Fn)();
typedef BOOL (UnkStruct_0217b918::*Unk0217b918Fn)();
typedef BOOL (Gamaguchi::*Unk0217bff0Fn)();

class UnkStruct_0201325c;

struct Unk021799c0A {
    /* 00 */ UnkStruct_020030d8 mUnk_00[4];
    /* 30 */ UnkStruct_020030d8 mUnk_30[9];
    /* 9c */ UnkStruct_02039208 mUnk_9c;
    /* ac */ UnkStruct_02039208 mUnk_ac;
    /* bc */ Unk020ccb50Fn mUnk_bc;
    /* c4 */ Unk020ccb50Fn mUnk_c4;
    /* cc */ u8 pad_cc[4];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[10];
    /* e2 */ u8 mUnk_e2;
    /* e3 */ u8 pad_e3;
};

class UnkStruct_020a4820;

// Gasagoso is a Japanese word for the sound of rustling.
class Gasagoso : public UnkStruct_020cee34 {
public:
    virtual ~Gasagoso() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v67();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void func_ov080_0217a068(void *a);
    BOOL func_ov080_0217a22c();
    BOOL func_ov080_0217a2c8();
    BOOL func_ov080_0217a3c8();
    BOOL func_ov080_0217a4f8();
    BOOL func_ov080_0217a6c0();
    BOOL func_ov080_0217a764();
    BOOL func_ov080_0217a858();
    void func_ov080_0217aa14();
    BOOL func_ov080_0217aa9c();
    BOOL func_ov080_0217acd8();
    BOOL func_ov080_0217ad58();
    BOOL func_ov080_0217ae68(s32 a);
    BOOL func_ov080_0217afc4();
    BOOL func_ov080_0217b068();
    BOOL func_ov080_0217b104();
    BOOL func_ov080_0217b190();
    BOOL func_ov080_0217b224();
    void func_ov080_0217b26c();
    BOOL func_ov080_0217b2a8();
    BOOL func_ov080_0217b38c();
    void func_ov080_0217b3cc();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021799c0Fn *a);

    /* 4bc */ Unk021799c0A mUnk_4bc;
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ UnkStruct_02039208 mUnk_5b0;
    /* 5c0 */ Unk021799c0Fn *mCurrentFuncEntry;
    /* 5c4 */ s32 mUnk_5c4;
    /* 5c8 */ s32 mUnk_5c8;
    /* 5cc */ s32 mUnk_5cc;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
    /* 5e0 */ s16 mNodeRotationX;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ u16 mUnk_5e4;
    /* 5e6 */ u16 mUnk_5e6;
    /* 5e8 */ u16 mUnk_5e8;
    /* 5ea */ u16 mUnk_5ea;
    /* 5ec */ u16 mUnk_5ec;
    /* 5ee */ u16 mUnk_5ee;
    /* 5f0 */ u16 mUnk_5f0;
    /* 5f2 */ u16 mUnk_5f2;
    /* 5f4 */ s16 mUnk_5f4;
    /* 5f6 */ s16 mUnk_5f6;
    /* 5f8 */ u16 mUnk_5f8;
    /* 5fa */ s16 mUnk_5fa;
    /* 5fc */ u16 mUnk_5fc;
    /* 5fe */ u16 mUnk_5fe;
    /* 600 */ u16 mUnk_600;
    /* 602 */ u16 mUnk_602;
    /* 604 */ u8 mUnk_604;
    /* 605 */ u8 mUnk_605;
    /* 606 */ u8 mUnk_606;
    /* 607 */ s8 mCurrentFuncStep;
};

class UnkStruct_0217b918 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0217b918() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void func_ov080_0217b9fc();
    BOOL func_ov080_0217bad0();
    void func_ov080_0217bc84(UnkStruct_021284e8 *a, s32 b);
    UnkStruct_0201325c *func_ov080_0217bd28(UnkStruct_021284e8 *a);
    BOOL func_ov080_0217be58(UnkStruct_021284e8 *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217b918Fn *a);

    /* 3f4 */ UnkStruct_02039208 mUnk_3f4;
    /* 404 */ Unk0217b918Fn *mCurrentFuncEntry;
    /* 408 */ u16 mUnk_408;
    /* 40a */ u16 mUnk_40a;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u8 pad_40e;
    /* 40f */ u8 mUnk_40f;
    /* 410 */ u8 mUnk_410;
    /* 411 */ u8 pad_411[2];
    /* 413 */ s8 mCurrentFuncStep;
};

class UnkStruct_020a4820;

// Gamaguchi: gama is Japanese for a toad and guchi for a mouth.
class Gamaguchi : public UnkStruct_020cee34 {
public:
    virtual ~Gamaguchi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov080_0217c2bc();
    BOOL func_ov080_0217c32c();
    BOOL func_ov080_0217c450();
    BOOL func_ov080_0217c5f8();
    BOOL func_ov080_0217c9e4();
    BOOL func_ov080_0217cad0();
    BOOL func_ov080_0217cb80();
    void func_ov080_0217d0dc();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217bff0Fn *a);

    /* 4bc */ Unk0217bff0Fn *mCurrentFuncEntry;
    /* 4c0 */ u8 pad_4c0[4];
    /* 4c4 */ u16 mUnk_4c4;
    /* 4c6 */ u16 mUnk_4c6;
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u16 mUnk_4ca;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u16 mUnk_4ce;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u16 mUnk_4d4;
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ u8 mUnk_4d8;
    /* 4d9 */ s8 mCurrentFuncStep;
};

extern const s32 data_ov080_0217d26c[2];
extern const s32 data_ov080_0217d274[2];
extern const s32 data_ov080_0217d27c[2];
extern const s32 data_ov080_0217d284[2];
extern const s32 data_ov080_0217d28c[2];
extern const s32 data_ov080_0217d294[2];
extern const Unk0216c014 data_ov080_0217d29c;
extern const Unk0216c014 data_ov080_0217d2a8;
extern const Unk020a47a0 data_ov080_0217d2b4;
extern const s32 data_ov080_0217d2d0[4];
extern const s32 data_ov080_0217d2e0[4];
extern const u16 data_ov080_0217d2f0[8];
extern const s32 data_ov080_0217d300[2];
extern const s32 data_ov080_0217d308[2];
extern const Unk0216c014 data_ov080_0217d310;
extern const Unk0216c014 data_ov080_0217d31c;
extern const Unk0216c014 data_ov080_0217d328;
extern const s32 data_ov080_0217d334[4];
extern const Unk020a47a0 data_ov080_0217d344;
extern const Unk021799c0Fn data_ov080_0217d660;
extern const Unk021799c0Fn data_ov080_0217d670;
extern const Unk021799c0Fn data_ov080_0217d678;
extern const Unk021799c0Fn data_ov080_0217d680;
extern const Unk021799c0Fn data_ov080_0217d688;
extern const Unk021799c0Fn data_ov080_0217d690;
extern const Unk021799c0Fn data_ov080_0217d698;
extern const Unk021799c0Fn data_ov080_0217d6a0;
extern const Unk021799c0Fn data_ov080_0217d6a8;
extern const Unk021799c0Fn data_ov080_0217d6b0;
extern const Unk021799c0Fn data_ov080_0217d6b8;
extern const Unk021799c0Fn data_ov080_0217d6c8;
extern const Unk021799c0Fn data_ov080_0217d6d0;
extern const Unk021799c0Fn data_ov080_0217d6d8;
extern Unk020ccb50Fn data_ov080_0217d668;
extern Unk020ccb50Fn data_ov080_0217d6c0;
extern Unk021799c0Fn data_ov080_0217daa0;
extern Unk021799c0Fn data_ov080_0217daa8;
extern Unk021799c0Fn data_ov080_0217dab0;
extern Unk021799c0Fn data_ov080_0217dab8;
extern Unk021799c0Fn data_ov080_0217dac0;
extern Unk021799c0Fn data_ov080_0217dac8;
extern Unk021799c0Fn data_ov080_0217dad0;
extern Unk021799c0Fn data_ov080_0217dad8;
extern Unk021799c0Fn data_ov080_0217dae0;
extern Unk021799c0Fn data_ov080_0217dae8;
extern Unk021799c0Fn data_ov080_0217daf0;
extern Unk021799c0Fn data_ov080_0217daf8;
extern Unk021799c0Fn data_ov080_0217db00;
extern Unk021799c0Fn data_ov080_0217db08;
extern Unk0217b918Fn data_ov080_0217db10;
extern Unk0217bff0Fn data_ov080_0217db18;
extern Unk0217bff0Fn data_ov080_0217db20;
extern Unk0217bff0Fn data_ov080_0217db28;
extern Unk0217bff0Fn data_ov080_0217db30;
extern Unk0217bff0Fn data_ov080_0217db38;
extern Unk0217bff0Fn data_ov080_0217db40;
extern Unk0217bff0Fn data_ov080_0217db48;

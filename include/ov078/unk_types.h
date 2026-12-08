#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0200a234.h"

class Hojiro;
class HojiroCreator;

typedef BOOL (Hojiro::*Unk021799c0Fn)();
typedef BOOL (HojiroCreator::*Unk0217b4d4Fn)();

class Collider;

class Hojiro : public AnimatedModelObject {
public:
    Hojiro() {}
    virtual ~Hojiro() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    void func_ov078_02179e34();
    BOOL func_ov078_02179f74();
    BOOL func_ov078_0217a430();
    void func_ov078_0217a564(s32 a);
    BOOL func_ov078_0217a58c();
    void func_ov078_0217a6a0();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    void func_ov078_0217a888();
    void func_ov078_0217a8d4();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021799c0Fn *a);

    /* 4bc */ Collider mUnk_4bc;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s32 mUnk_580;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ Unk021799c0Fn *mCurrentFuncEntry;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s32 mUnk_59c;
    /* 5a0 */ u32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ s32 mUnk_5ac;
    /* 5b0 */ u16 mUnk_5b0;
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u16 mUnk_5b4;
    /* 5b6 */ u16 mUnk_5b6;
    /* 5b8 */ u16 mUnk_5b8;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 pad_5bb;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mUnk_5bd;
    /* 5be */ s8 mCurrentFuncStep;
    /* 5bf */ u8 pad_5bf;
};

class HojiroCreator : public ReactiveObject {
public:
    HojiroCreator() {}
    virtual ~HojiroCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void RequestEndIfNoPlayerInZone();
    BOOL AdvanceCreateWhileInRect();
    void CreateChildPairWhenTimerEnds(ReactiveObject *a, s32 b);
    Process *CreateChildPairAtRightEdge(ReactiveObject *a);
    void CreateNextRemainingChild();
    BOOL func_ov078_0217b060(ReactiveObject *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217b4d4Fn *a);

    /* 3f4 */ Vector mUnk_3f4;
    /* 404 */ Unk0217b4d4Fn *mCurrentFuncEntry;
    /* 408 */ u8 pad_408[8];
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
    /* 418 */ u16 mFirstCreateTimer;
    /* 41a */ u16 mSecondCreateTimer;
    /* 41c */ u16 mCreateCount;
    /* 41e */ u8 mPickedRow;
    /* 41f */ u8 mCreateRemaining;
    /* 420 */ u8 mUnk_420;
    /* 421 */ u8 mUnk_421;
    /* 422 */ u8 mCreatePerSlot;
    /* 423 */ u8 mUnk_423;
    /* 424 */ u8 pad_424[2];
    /* 426 */ s8 mCurrentFuncStep;
    /* 427 */ u8 pad_427;
};

extern Unk021799c0Fn data_ov078_0217b5e0;
extern Unk021799c0Fn data_ov078_0217b5e8;
extern Unk0217b4d4Fn gHojiroCreatorInRectFuncEntry;

extern const s16 data_ov078_0217b1f8[2];
extern const s16 data_ov078_0217b1fc[2];
extern const s16 data_ov078_0217b200[4];
extern const s16 data_ov078_0217b208[4];
extern const s32 data_ov078_0217b210[2];
extern const s32 data_ov078_0217b218[2];
extern const s32 data_ov078_0217b220[2];
extern const s32 data_ov078_0217b228[2];
extern const s32 data_ov078_0217b230[2];
extern const s32 data_ov078_0217b238[2];
extern const s32 data_ov078_0217b240[2];
extern const s32 data_ov078_0217b248[2];
extern const s32 data_ov078_0217b250[2];
extern const s32 data_ov078_0217b258[2];
extern const s32 data_ov078_0217b260[2];
extern const s32 data_ov078_0217b268[4];
extern const ColliderParams data_ov078_0217b278;
extern const ColliderParams data_ov078_0217b294;
extern const s32 gSecondChildOffsetYByRow[3];
extern const s32 gRemainingOffsetYByIndex[3];
extern const s32 gRemainingOffsetXByIndex[3];
extern const s32 gChildStartYByRow[3];
extern const u16 gCreateTimerValues[8];

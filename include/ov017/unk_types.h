#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov010/code_020cd7e0.h"

class UnkStruct_021526e0;
class UnkStruct_ov017_0212f900;
class UnkStruct_02133d1c;

typedef BOOL (UnkStruct_02133d1c::*Unk02133d1cFn)(s32);

class UnkStruct_02133d1c : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02133d1c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov017_02133304(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02133d1cFn a, s32 b);
    void func_ov017_02133200(UnkStruct_ov017_0212f900 *b);

    /* 3f4 */ Unk02133d1cFn mCurrentFunc;
    /* 3fc */ UnkStruct_ov017_0212f900 *mUnk_3fc;
    /* 400 */ UnkStruct_02039208 mUnk_400[2];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434;
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ u16 mUnk_450;
    /* 452 */ u16 mUnk_452;
    /* 454 */ u16 mUnk_454;
    /* 456 */ u16 mUnk_456;
    /* 458 */ u16 mUnk_458;
    /* 45a */ u8 mUnk_45a;
    /* 45b */ u8 mUnk_45b;
    /* 45c */ u8 mUnk_45c;
    /* 45d */ s8 mCurrentFuncStep;
    /* 45e */ u8 mUnk_45e[2];
};

class UnkStruct_ov017_0212f900;
struct UnkStruct_020a4820;

typedef BOOL (UnkStruct_ov017_0212f900::*Unk0212f900Fn)();

class UnkStruct_ov017_0212f900 : public UnkStruct_020cee34 {
public:
    virtual ~UnkStruct_ov017_0212f900() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void RefreshNodePositionsAfterDraw();
    BOOL func_ov017_0212fd14();
    void func_ov017_021301f8();
    BOOL func_ov017_0213027c();
    BOOL func_ov017_0213040c();
    BOOL func_ov017_021306b4();
    BOOL func_ov017_0213087c();
    BOOL func_ov017_0213093c();
    void func_ov017_02130cd8();
    void func_ov017_02130d4c();
    BOOL func_ov017_02130de0();
    void func_ov017_02130fa4(UnkStruct_021526e0 *a);
    BOOL func_ov017_02131008();
    BOOL func_ov017_02131124();
    BOOL func_ov017_021311e4();
    void func_ov017_02131350();
    BOOL func_ov017_021314dc();
    BOOL func_ov017_021315c0();
    BOOL func_ov017_021317dc();
    BOOL func_ov017_021319b0();
    void func_ov017_02131aa0();
    void func_ov017_02131b94();
    void func_ov017_02131cdc(s32 a);
    s32 func_ov017_02131eac(s32 a, s32 b);
    s32 func_ov017_02131ed4(s32 a, s32 b);
    void func_ov017_02131f40();
    void func_ov017_02131ff0();
    void func_ov017_0213200c();
    void func_ov017_02132068();
    void func_ov017_02132084();
    void func_ov017_021320e0();
    BOOL func_ov017_02132118(s32 a);
    void func_ov017_02132188();
    BOOL func_ov017_021323c4();
    void func_ov017_02132e94();
    void AdvanceCurrentFuncOrDefault();
    void SetCurrentFuncOnly(Unk0212f900Fn *a);
    BOOL SetCurrentFunc(Unk0212f900Fn *a);
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToPlayerPlunge();
    virtual void ReactToPlayerSlide();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov017_02132e04();

    /* 4bc */ Unk0212f900Fn *mCurrentFuncEntry;
    /* 4c0 */ Unk0212f900Fn *mSavedFuncEntry;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ UnkStruct_02039208 mUnk_4c8;
    /* 4d8 */ UnkStruct_02039208 mUnk_4d8;
    /* 4e8 */ UnkStruct_02039208 mUnk_4e8;
    /* 4f8 */ s32 mUnk_4f8;
    /* 4fc */ s32 mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ s32 mUnk_518;
    /* 51c */ s32 mUnk_51c;
    /* 520 */ s32 mUnk_520;
    /* 524 */ s32 mUnk_524;
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ s32 mUnk_530;
    /* 534 */ s32 mUnk_534;
    /* 538 */ u32 mUnk_538;
    /* 53c */ u32 mUnk_53c;
    /* 540 */ u16 mUnk_540;
    /* 542 */ u16 mUnk_542;
    /* 544 */ u16 mUnk_544;
    /* 546 */ u16 mUnk_546;
    /* 548 */ u16 mUnk_548;
    /* 54a */ u16 mUnk_54a;
    /* 54c */ u16 mUnk_54c;
    /* 54e */ u16 mUnk_54e;
    /* 550 */ u16 mUnk_550;
    /* 552 */ u16 mUnk_552;
    /* 554 */ u16 mUnk_554;
    /* 556 */ u16 mUnk_556;
    /* 558 */ u16 mUnk_558;
    /* 55a */ u16 mUnk_55a;
    /* 55c */ u16 mUnk_55c;
    /* 55e */ u16 mUnk_55e;
    /* 560 */ u16 mUnk_560;
    /* 562 */ u16 mUnk_562;
    /* 564 */ u16 mUnk_564;
    /* 566 */ u16 mUnk_566;
    /* 568 */ u16 mUnk_568;
    /* 56a */ u16 mUnk_56a;
    /* 56c */ u16 mUnk_56c;
    /* 56e */ u16 mUnk_56e;
    /* 570 */ u16 mUnk_570;
    /* 572 */ u16 mUnk_572;
    /* 574 */ u16 mUnk_574;
    /* 576 */ u16 mUnk_576;
    /* 578 */ u16 mUnk_578;
    /* 57a */ s16 mUnk_57a;
    /* 57c */ u8 mUnk_57c;
    /* 57d */ u8 mUnk_57d;
    /* 57e */ u8 mUnk_57e;
    /* 57f */ u8 mUnk_57f;
    /* 580 */ u8 mUnk_580;
    /* 581 */ u8 mUnk_581;
    /* 582 */ u8 mUnk_582;
    /* 583 */ u8 mUnk_583;
    /* 584 */ s8 mCurrentFuncStep;
    /* 585 */ u8 pad_585[0x588 - 0x585];
    /* 588 */ s32 mUnk_588[8];
    /* 5a8 */ u8 mUnk_5a8;
    /* 5a9 */ u8 mUnk_5a9;
    /* 5aa */ u8 mUnk_5aa;
    /* 5ab */ u8 mUnk_5ab;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
};

UnkStruct_02133d1c *func_ov017_02133208(UnkStruct_02039208 *a);

extern const Unk0212f900Fn data_ov017_02133b68;
extern Unk0212f900Fn data_ov017_02133e40;
extern const Unk0212f900Fn data_ov017_02133b60;
extern Unk0212f900Fn data_ov017_02133e60;
extern const Unk0212f900Fn data_ov017_02133b88;
extern Unk0212f900Fn data_ov017_02133e70;
extern const Unk0212f900Fn data_ov017_02133b80;
extern Unk0212f900Fn data_ov017_02133e78;
extern const Unk0216c014 data_ov017_02133928;
extern const Unk0216c014 data_ov017_02133938;
extern const Unk020a47a0 data_ov017_02133948;
extern const Unk020a47a0 data_ov017_02133964;
extern const u8 data_ov017_02133894[4];
extern const s16 data_ov017_02133898[2];
extern const s32 data_ov017_021338ac[2];
extern const s32 data_ov017_021338b4[2];
extern const s32 data_ov017_021338dc[2];

extern s32 data_ov017_02133cf8[2];

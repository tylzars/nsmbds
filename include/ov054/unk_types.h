#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020cd7e0.h"
#include "ov010/code_020f9900.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "code_02057b94.h"
#include "code_0204baf0.h"

class UnkStruct_021284e8;

typedef struct Unk020ca8f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[2];
} Unk020ca8f4;
extern Unk020ca8f4 data_ov000_020ca8f4;

struct Unk0217199cA;
typedef void (Unk0217199cA::*Unk0217199cFn)();

struct Unk0217199cA {
    /* 000 */ s32 mUnk_000[64];
    /* 100 */ Unk0217199cFn mUnk_100;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 mUnk_114;
    /* 115 */ u8 mUnk_115;
    /* 116 */ u8 pad_116[2];
    void func_ov054_021667fc();
    void func_ov054_02166868();
    void func_ov054_0216686c();
    void func_ov054_021668d0();
    void func_ov054_0216672c(s32 b, u32 c);
    void func_ov054_02166794();
    void func_ov054_021667c8(u8 b);
};

typedef struct Unk0217199cB {
    void func_ov054_02165f6c(UnkStruct_02039208 *b, u32 c, s32 d);
    void func_ov054_02166154();
    void func_ov054_02166198(UnkStruct_02018b68 *b, u8 c);
    void func_ov054_021661cc(UnkStruct_02018b68 *b);
    /* 000 */ s32 mUnk_000[224];
    /* 380 */ TexParams mUnk_380;
    /* 388 */ u32 mUnk_388[8];
    /* 3a8 */ u32 *mUnk_3a8;
    /* 3ac */ u8 mUnk_3ac;
    /* 3ad */ u8 mUnk_3ad;
    /* 3ae */ u8 pad_3ae[2];
} Unk0217199cB;

typedef struct Unk0217199cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
} Unk0217199cC;

typedef struct Unk0217199c {
    void func_ov054_0216621c(s32 b, u32 c);
    void func_ov054_02166264(UnkStruct_02039208 *b, s32 c);
    void func_ov054_02166328(UnkStruct_02039208 *b, UnkStruct_02039208 *c);
    void func_ov054_021664a8();
    void func_ov054_02166504(UnkStruct_02018b68 *b, u32 c);
    void func_ov054_02166594();
    void func_ov054_021665f0(s32 b);
    /* 000 */ Unk0217199cA mUnk_000[8];
    /* 8c0 */ Unk0217199cB mUnk_8c0;
    /* c70 */ const Unk0217199cC *mUnk_c70;
    /* c74 */ s32 mUnk_c74;
    /* c78 */ u16 mUnk_c78;
    /* c7a */ u16 mUnk_c7a;
    /* c7c */ u8 mUnk_c7c;
    /* c7d */ u8 pad_c7d[3];
} Unk0217199c;
extern Unk0217199c data_ov054_0217199c;
extern const Unk0217199cC data_ov054_0216c3b4[3];
extern s32 data_ov000_020cacf0;

class UnkStruct_0215d25c;
typedef BOOL (UnkStruct_0215d25c::*Unk0215d25cFn)();

class UnkStruct_020a4820;

class UnkStruct_0215d25c : public UnkStruct_020cee34 {
public:
    UnkStruct_0215d25c() {}
    virtual ~UnkStruct_0215d25c();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToPlayerPlunge();
    virtual void ReactToPlayerSlide();
    virtual void StartKnockedUpward();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    void func_ov054_0215d754(NNSG3dSbcCallBackFunc a);
    void func_ov054_0215d7e8(void *a);
    BOOL func_ov054_0215d7f0();
    void func_ov054_0215db54();
    void func_ov054_0215db94();
    void func_ov054_0215dc18();
    s32 func_ov054_0215dca0();
    s32 func_ov054_0215dcd0();
    void func_ov054_0215dd74();
    void func_ov054_0215dda4(s32 a);
    void func_ov054_0215de14();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0215d25cFn *a);

    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ Unk0215d25cFn *mCurrentFuncEntry;
    /* 550 */ UnkStruct_02039208 mUnk_550;
    /* 560 */ UnkStruct_02039208 mUnk_560;
    /* 570 */ UnkStruct_020391f8 mUnk_570;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ u8 pad_580[4];
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s16 mUnk_590;
    /* 592 */ u16 mUnk_592;
    /* 594 */ u16 mUnk_594;
    /* 596 */ u8 pad_596[2];
    /* 598 */ u16 mUnk_598;
    /* 59a */ u16 mUnk_59a;
    /* 59c */ u8 pad_59c[6];
    /* 5a2 */ u16 mUnk_5a2[3];
    /* 5a8 */ u8 pad_5a8[6];
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u16 mUnk_5b0;
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u16 mUnk_5b4;
    /* 5b6 */ u16 mUnk_5b6;
    /* 5b8 */ u16 mUnk_5b8;
    /* 5ba */ u16 mUnk_5ba;
    /* 5bc */ s8 mUnk_5bc;
    /* 5bd */ s8 mCurrentFuncStep;
    /* 5be */ u8 pad_5be[2];
};

class UnkStruct_02165ae4 {
public:
    UnkStruct_02165ae4();
    virtual s32 func_v0();
    virtual s32 func_v1();
    virtual void func_v2(s32 a);
    virtual s32 func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13(s32 a, s32 b);
    virtual s32 func_v14(s32 a, s32 b);
    virtual s32 func_v15();

    /* 004 */ u8 pad_004[0x4];
    /* 008 */ s32 mUnk_008;
    /* 00c */ u16 mUnk_00c;
    /* 00e */ u8 pad_00e[0x52];
    /* 060 */ s32 mUnk_060;
    /* 064 */ s32 mUnk_064;
    /* 068 */ u8 pad_068[0x398];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ u8 pad_408[0x24];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ void *mUnk_434;
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ u8 pad_448[0x30];
    /* 478 */ u8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ u8 pad_47a[0x6];
    /* 480 */ u16 mUnk_480;
};

class UnkStruct_02166eb4 {
public:
    UnkStruct_02166eb4();
    virtual ~UnkStruct_02166eb4();

    /* 04 */ u8 pad_04[0xc0];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

class UnkStruct_02169a28;
typedef BOOL (UnkStruct_02169a28::*Unk02169a28Fn)();

class UnkStruct_02169a28 : public UnkStruct_020cee34 {
public:
    UnkStruct_02169a28() {}
    virtual ~UnkStruct_02169a28() {}
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    BOOL func_ov054_0216a21c();
    BOOL func_ov054_0216a284();
    void func_ov054_0216a390();
    void func_ov054_0216a44c();
    BOOL func_ov054_0216a510();
    BOOL func_ov054_0216a5d4();
    BOOL func_ov054_0216a6c0();
    BOOL func_ov054_0216a7ac();
    void func_ov054_0216a890(s32 a);
    BOOL func_ov054_0216a944();
    BOOL func_ov054_0216a980();
    BOOL func_ov054_0216aad8();
    BOOL func_ov054_0216ac50();
    BOOL func_ov054_0216ace0();
    BOOL func_ov054_0216ad58();
    BOOL func_ov054_0216b058();
    void func_ov054_0216b128();
    void func_ov054_0216b16c();
    void func_ov054_0216b19c();
    void func_ov054_0216b1f4();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02169a28Fn *a);
    void func_ov054_0216b350();
    void func_ov054_0216b634();

    /* 4bc */ Unk020ab18cA mUnk_4bc;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ Unk020abcfc mUnk_4e8;
    /* 554 */ UnkStruct_02039208 mUnk_554;
    /* 564 */ Unk02169a28Fn *mCurrentFuncEntry;
    /* 568 */ s32 mUnk_568;
    /* 56c */ UnkStruct_020391e8 mUnk_56c;
    /* 578 */ s32 mUnk_578;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ u32 mUnk_580;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s32 mUnk_59c;
    /* 5a0 */ u32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ u8 pad_5a8[0x2];
    /* 5aa */ u16 mUnk_5aa;
    /* 5ac */ u16 mUnk_5ac;
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u16 mUnk_5b0;
    /* 5b2 */ u16 mUnk_5b2;
    /* 5b4 */ u16 mUnk_5b4;
    /* 5b6 */ u16 mUnk_5b6;
    /* 5b8 */ u16 mUnk_5b8;
    /* 5ba */ u16 mUnk_5ba;
    /* 5bc */ u16 mUnk_5bc;
    /* 5be */ u16 mUnk_5be;
    /* 5c0 */ u16 mUnk_5c0;
    /* 5c2 */ u8 mUnk_5c2;
    /* 5c3 */ s8 mCurrentFuncStep;
    /* 5c4 */ UnkStruct_020391e8 mUnk_5c4;
    /* 5d0 */ s32 mUnk_5d0;
    /* 5d4 */ s32 mUnk_5d4;
    /* 5d8 */ s8 mUnk_5d8;
    /* 5d9 */ s8 mUnk_5d9;
    /* 5da */ s8 mUnk_5da;
    /* 5db */ s8 mUnk_5db;
    /* 5dc */ u8 pad_5dc[0x1];
    /* 5dd */ u8 mUnk_5dd;
    /* 5de */ u8 pad_5de[0x2];
    /* 5e0 */ u8 mUnk_5e0;
    /* 5e1 */ u8 mUnk_5e1;
    /* 5e2 */ s8 mUnk_5e2;
    /* 5e3 */ s8 mUnk_5e3;
    /* 5e4 */ u8 pad_5e4[0x2];
    /* 5e6 */ u8 mUnk_5e6;
};

class UnkStruct_0217084c;
typedef BOOL (UnkStruct_0217084c::*Unk0217084cFn)();

class UnkStruct_0217084c : public UnkStruct_020986e0 {
public:
    UnkStruct_0217084c() {}
    virtual ~UnkStruct_0217084c() {}
    virtual s32 Release();
    virtual s32 TryInitOnCreate();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    void func_ov054_02167be4();
    BOOL func_ov054_0216821c();
    BOOL func_ov054_02168418();
    BOOL func_ov054_02168bac();
    BOOL func_ov054_02168c80();
    BOOL func_ov054_02168e80();
    BOOL func_ov054_02169014();
    BOOL func_ov054_0216914c();
    BOOL func_ov054_02169290();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217084cFn *a);

    /* 3f4 */ Unk0217084cFn *mCurrentFuncEntry;
    /* 3f8 */ u64 mUnk_3f8;
    /* 400 */ u64 mUnk_400;
    /* 408 */ u32 mUnk_408;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u16 mUnk_40e;
    /* 410 */ u8 pad_410[2];
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 mUnk_414;
    /* 415 */ u8 mUnk_415;
    /* 416 */ u8 mUnk_416;
    /* 417 */ u8 mUnk_417;
    /* 418 */ u8 mUnk_418;
    /* 419 */ u8 mUnk_419;
    /* 41a */ s8 mCurrentFuncStep;
    /* 41b */ u8 pad_41b;
};

class UnkStruct_02170ec4 : public UnkStruct_0217084c {
public:
    UnkStruct_02170ec4() {}
    virtual ~UnkStruct_02170ec4() {}
};

class UnkStruct_02170db0 : public UnkStruct_0217084c {
public:
    UnkStruct_02170db0() {}
    virtual ~UnkStruct_02170db0() {}
};

class UnkStruct_02170c9c : public UnkStruct_0217084c {
public:
    UnkStruct_02170c9c() {}
    virtual ~UnkStruct_02170c9c() {}
};

class UnkStruct_02170b88 : public UnkStruct_0217084c {
public:
    UnkStruct_02170b88() {}
    virtual ~UnkStruct_02170b88() {}
};

class UnkStruct_02170a74 : public UnkStruct_0217084c {
public:
    UnkStruct_02170a74() {}
    virtual ~UnkStruct_02170a74() {}
};

class UnkStruct_02170960 : public UnkStruct_0217084c {
public:
    UnkStruct_02170960() {}
    virtual ~UnkStruct_02170960() {}
};

extern Unk0217084cFn data_ov054_0217262c;
extern Unk0217084cFn data_ov054_02172634;
extern Unk0217084cFn data_ov054_0217263c;
extern Unk0217084cFn data_ov054_02172644;
extern Unk0217084cFn data_ov054_0217264c;
extern Unk0217084cFn data_ov054_02172654;
extern Unk0217084cFn data_ov054_0217265c;
extern Unk02169a28Fn data_ov054_02172664;
extern Unk02169a28Fn data_ov054_0217266c;
extern Unk02169a28Fn data_ov054_02172674;
extern Unk02169a28Fn data_ov054_0217267c;
extern Unk02169a28Fn data_ov054_02172684;
extern Unk02169a28Fn data_ov054_0217268c;
extern Unk02169a28Fn data_ov054_02172694;
extern Unk02169a28Fn data_ov054_0217269c;
extern Unk02169a28Fn data_ov054_021726a4;
extern Unk02169a28Fn data_ov054_021726ac;
void func_ov054_0216b780(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b);
void func_ov054_0216b7b8(UnkStruct_02169a28 *a, UnkStruct_021284e8 *b);
void func_ov054_0216b8dc(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b);
extern const Unk020abcfcFn data_ov054_0216c448[2];
void func_ov054_0216b920(UnkStruct_02169a28 *a, UnkStruct_020986e0 *b);
void func_ov054_0216b6c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
extern const Unk020abcfcFn data_ov054_0216c450[2];
extern const Unk020a47a0 data_ov054_0216c498;

class UnkStruct_0216d298;
typedef BOOL (UnkStruct_0216d298::*Unk0216d298Fn)();

class UnkStruct_0216d298 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216d298();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_02156124();
    BOOL func_ov054_02156274();
    void func_ov054_021564c0(UnkStruct_021284e8 *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d298Fn *a);

    /* 3f4 */ s32 mUnk_3f4[4];
    /* 404 */ UnkStruct_021284e8 *mUnk_404;
    /* 408 */ Unk0216d298Fn *mCurrentFuncEntry;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ u8 mUnk_410;
    /* 411 */ u8 mUnk_411;
    /* 412 */ u16 mUnk_412;
    /* 414 */ u16 mUnk_414;
    /* 416 */ u16 mUnk_416;
    /* 418 */ u16 mUnk_418;
    /* 41a */ u16 mUnk_41a;
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u16 mUnk_41e;
    /* 420 */ u16 mUnk_420;
    /* 422 */ s8 mCurrentFuncStep;
};

class UnkStruct_0216d3c8;
typedef BOOL (UnkStruct_0216d3c8::*Unk0216d3c8Fn)();

class UnkStruct_0216d3c8 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216d3c8();
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_02156890();
    void func_ov054_021569cc(s32 a, s32 b);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d3c8Fn *a);

    /* 3f4 */ Unk0216d3c8Fn *mCurrentFuncEntry;
    /* 3f8 */ u64 mUnk_3f8;
    /* 400 */ u32 mUnk_400;
    /* 404 */ u32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ u32 mUnk_40c;
    /* 410 */ u32 mUnk_410;
    /* 414 */ u32 mUnk_414;
    /* 418 */ u16 mUnk_418;
    /* 41a */ s8 mCurrentFuncStep;
};

class UnkStruct_0216d4f0;
typedef BOOL (UnkStruct_0216d4f0::*Unk0216d4f0Fn)();

class UnkStruct_0216d4f0 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216d4f0();
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_02156f44();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d4f0Fn *a);

    /* 3f4 */ Unk0216d4f0Fn *mCurrentFuncEntry;
    /* 3f8 */ u32 mUnk_3f8;
    /* 3fc */ u32 mUnk_3fc;
    /* 400 */ u32 mUnk_400;
    /* 404 */ u32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s8 mCurrentFuncStep;
};

class UnkStruct_0216d620;
typedef BOOL (UnkStruct_0216d620::*Unk0216d620Fn)();

class UnkStruct_0216d620 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216d620();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    void func_ov054_021572c8();
    BOOL func_ov054_021573f0();
    BOOL func_ov054_02157580();
    void func_ov054_021576e8(UnkStruct_021284e8 *a);
    void func_ov054_02157768(s8 a);
    s32 func_ov054_02157898();
    BOOL func_ov054_021578c4(UnkStruct_021284e8 *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d620Fn *a);
    static BOOL func_ov054_02157a08();

    /* 3f4 */ s32 mUnk_3f4[8];
    /* 414 */ u16 mUnk_414[2];
    /* 418 */ Unk0216d620Fn *mCurrentFuncEntry;
    /* 41c */ UnkStruct_021284e8 *mUnk_41c[2];
    /* 424 */ u8 mUnk_424;
    /* 425 */ u8 mUnk_425;
    /* 426 */ u8 mUnk_426[2];
    /* 428 */ u8 pad_428;
    /* 429 */ u8 mUnk_429;
    /* 42a */ s8 mCurrentFuncStep;
};

class UnkStruct_0216d888 : public UnkStruct_020986e0 {
public:
    UnkStruct_0216d888() {}
    virtual ~UnkStruct_0216d888() {}

    /* 3f4 */ UnkStruct_020391e8 mUnk_3f4;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u8 pad_404;
    /* 405 */ s8 mUnk_405;
    /* 406 */ s8 mUnk_406;
    /* 407 */ s8 mUnk_407;
    /* 408 */ s8 mUnk_408;
    /* 409 */ s8 mUnk_409;
    /* 40a */ s8 mUnk_40a;
    /* 40b */ u8 mUnk_40b;
    /* 40c */ u8 mUnk_40c;
    /* 40d */ s8 mUnk_40d;
    /* 40e */ s8 mUnk_40e;
    /* 40f */ s8 mUnk_40f;
    /* 410 */ s8 mUnk_410;
    /* 411 */ u8 mUnk_411;
    /* 412 */ u8 mUnk_412;
    /* 413 */ u8 mUnk_413;
    /* 414 */ u8 pad_414[4];
    /* 418 */ u8 mUnk_418;
    /* 419 */ u8 pad_419[3];
};

class UnkStruct_0216d774;
typedef BOOL (UnkStruct_0216d774::*Unk0216d774Fn)();

class UnkStruct_0216d774 : public UnkStruct_0216d888 {
public:
    UnkStruct_0216d774() {}
    virtual ~UnkStruct_0216d774();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    BOOL func_ov054_02157e38();
    BOOL func_ov054_02157fc4();
    BOOL func_ov054_02158150();
    void func_ov054_021581fc();
    BOOL func_ov054_021582b0();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d774Fn *a);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk0216d774Fn *mCurrentFuncEntry;
    /* 48c */ UnkStruct_02039208 mUnk_48c;
    /* 49c */ UnkStruct_02039208 mUnk_49c;
    /* 4ac */ UnkStruct_020391e8 mUnk_4ac;
    /* 4b8 */ u16 mUnk_4b8;
    /* 4ba */ u16 mUnk_4ba;
    /* 4bc */ u16 mUnk_4bc;
    /* 4be */ u16 mUnk_4be;
    /* 4c0 */ u8 mUnk_4c0;
    /* 4c1 */ u8 mUnk_4c1;
    /* 4c2 */ u8 mUnk_4c2;
    /* 4c3 */ s8 mUnk_4c3;
    /* 4c4 */ s8 mCurrentFuncStep;
    /* 4c5 */ u8 pad_4c5[3];
};

class UnkStruct_0216d9f4;
typedef BOOL (UnkStruct_0216d9f4::*Unk0216d9f4Fn)();

class UnkStruct_0216d9f4 : public UnkStruct_0216d888 {
public:
    UnkStruct_0216d9f4() {}
    virtual ~UnkStruct_0216d9f4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_02158a94();
    BOOL func_ov054_02158be8();
    BOOL func_ov054_02158d3c();
    BOOL func_ov054_02158e8c();
    void func_ov054_02159118(UnkStruct_021284e8 *a);
    void func_ov054_0215914c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d9f4Fn *a);

    /* 41c */ Unk0216d9f4Fn *mCurrentFuncEntry;
    /* 420 */ Unk020abcfc mUnk_420;
    /* 48c */ UnkStruct_02039208 mUnk_48c;
    /* 49c */ UnkStruct_020391e8 mUnk_49c;
    /* 4a8 */ u32 mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u16 mUnk_4b2;
    /* 4b4 */ u16 mUnk_4b4;
    /* 4b6 */ u16 mUnk_4b6;
    /* 4b8 */ u16 mUnk_4b8;
    /* 4ba */ u16 mUnk_4ba;
    /* 4bc */ s8 mUnk_4bc;
    /* 4bd */ s8 mCurrentFuncStep;
    /* 4be */ u8 pad_4be[2];
};

class UnkStruct_0216dc1c : public UnkStruct_0216d9f4 {
public:
    UnkStruct_0216dc1c() {}
    virtual ~UnkStruct_0216dc1c() {}
};

class UnkStruct_0216db08 : public UnkStruct_0216d9f4 {
public:
    UnkStruct_0216db08() {}
    virtual ~UnkStruct_0216db08() {}
};

class UnkStruct_0216dd70;
typedef BOOL (UnkStruct_0216dd70::*Unk0216dd70Fn)();

class UnkStruct_0216dd70 : public UnkStruct_0216d888 {
public:
    UnkStruct_0216dd70() {}
    virtual ~UnkStruct_0216dd70();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    BOOL func_ov054_021599a4();
    BOOL func_ov054_02159ab8();
    void func_ov054_02159bc4();
    BOOL func_ov054_02159c94();
    BOOL func_ov054_02159d0c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216dd70Fn *a);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk0216dd70Fn *mCurrentFuncEntry;
    /* 48c */ u64 mUnk_48c;
    /* 494 */ UnkStruct_02039208 mUnk_494;
    /* 4a4 */ u16 mUnk_4a4;
    /* 4a6 */ u16 mUnk_4a6;
    /* 4a8 */ u16 mUnk_4a8;
    /* 4aa */ u8 mUnk_4aa;
    /* 4ab */ s8 mCurrentFuncStep;
};

class UnkStruct_0216ded8;
typedef BOOL (UnkStruct_0216ded8::*Unk0216ded8Fn)(s32);

class UnkStruct_020a4820;

class UnkStruct_0216ded8 : public UnkStruct_020986e0 {
public:
    UnkStruct_0216ded8() {}
    virtual ~UnkStruct_0216ded8() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL TryClaimContactFromPlayer(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    void func_ov054_0215a29c();
    u32 func_ov054_0215a964();
    void func_ov054_0215a9ec();
    BOOL func_ov054_0215acd0(s32 a);
    BOOL func_ov054_0215b024(s32 a);
    BOOL func_ov054_0215b174();
    BOOL func_ov054_0215b270(s32 a);
    BOOL func_ov054_0215b308(s32 a);
    BOOL func_ov054_0215b358(s32 a);
    BOOL func_ov054_0215b43c(s32 a);
    void AdvanceCurrentFunc(s32 a);
    void SetCurrentFunc(Unk0216ded8Fn b, s32 c);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02019948 mUnk_52c;
    /* 5bc */ s8 mUnk_5bc;
    /* 5bd */ u8 pad_5bd[3];
    /* 5c0 */ Unk0216ded8Fn mCurrentFunc;
    /* 5c8 */ s8 mCurrentFuncStep;
    /* 5c9 */ s8 mUnk_5c9;
    /* 5ca */ u8 pad_5ca[2];
    /* 5cc */ UnkStruct_02039208 mUnk_5cc;
    /* 5dc */ UnkStruct_020391e8 mUnk_5dc;
    /* 5e8 */ s32 mUnk_5e8;
    /* 5ec */ s32 mUnk_5ec;
    /* 5f0 */ s8 mUnk_5f0;
    /* 5f1 */ u8 pad_5f1;
    /* 5f2 */ s8 mUnk_5f2;
    /* 5f3 */ s8 mUnk_5f3;
    /* 5f4 */ s8 mUnk_5f4;
    /* 5f5 */ s8 mUnk_5f5;
    /* 5f6 */ u8 pad_5f6[2];
    /* 5f8 */ u32 mUnk_5f8;
    /* 5fc */ s32 mUnk_5fc;
    /* 600 */ s32 mUnk_600;
    /* 604 */ s32 mUnk_604;
    /* 608 */ UnkStruct_020a6c28 mUnk_608;
    /* 6c0 */ Unk020abcfc mUnk_6c0;
};

struct Unk02018f28E {
    /* 00 */ UnkStruct_02018f28 mUnk_00;
    /* 18 */ u8 pad_18[8];
};

class UnkStruct_0216e058;
typedef BOOL (UnkStruct_0216e058::*Unk0216e058Fn)(s32);
typedef BOOL (UnkStruct_0216e058::*Unk0216e058FnB)();

class UnkStruct_0216e058 : public UnkStruct_020986e0 {
public:
    UnkStruct_0216e058() {}
    virtual ~UnkStruct_0216e058();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    BOOL func_ov054_0215bbdc();
    BOOL func_ov054_0215bc40();
    BOOL func_ov054_0215bca4();
    BOOL func_ov054_0215bd6c();
    BOOL func_ov054_0215cb1c(s32 a);
    BOOL func_ov054_0215c934(s32 a);
    s32 func_ov054_0215c824();
    BOOL func_ov054_0215cbd0();
    BOOL func_ov054_0215ccb4();
    void func_ov054_0215c3f4();
    void func_ov054_0215c490();
    BOOL func_ov054_0215ccfc(s32 a);
    BOOL func_ov054_0215cdd8(s32 a);
    void AdvanceCurrentFunc(s32 a);
    void SetCurrentFunc(Unk0216e058Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ UnkStruct_02019948 mUnk_52c;
    /* 5bc */ Unk02018f28E mUnk_5bc;
    /* 5dc */ Unk02018f28E mUnk_5dc;
    /* 5fc */ Unk0216e058FnB mUnk_5fc;
    /* 604 */ u8 mUnk_604;
    /* 605 */ s8 mUnk_605;
    /* 606 */ u8 mUnk_606;
    /* 607 */ u8 pad_607[9];
    /* 610 */ Unk0216e058Fn mCurrentFunc;
    /* 618 */ s8 mCurrentFuncStep;
    /* 619 */ u8 pad_619[3];
    /* 61c */ s32 mUnk_61c;
    /* 620 */ UnkStruct_02039208 mUnk_620;
    /* 630 */ UnkStruct_020391e8 mUnk_630;
    /* 63c */ s32 mUnk_63c;
    /* 640 */ s32 mUnk_640;
    /* 644 */ s8 mUnk_644;
    /* 645 */ u8 pad_645;
    /* 646 */ s8 mUnk_646;
    /* 647 */ s8 mUnk_647;
    /* 648 */ s8 mUnk_648;
    /* 649 */ s8 mUnk_649;
    /* 64a */ u8 pad_64a[2];
    /* 64c */ s32 mUnk_64c;
    /* 650 */ s32 mUnk_650;
    /* 654 */ UnkStruct_020a6c28 mUnk_654;
    /* 70c */ Unk020abcfc mUnk_70c;
};

struct Unk021700e8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_02162628 {
public:
    UnkStruct_02162628();
    void func_ov054_021623a0();
    BOOL func_ov054_021624bc();

    /* 00 */ UnkStruct_020194e0 *mUnk_00;
    /* 04 */ UnkStruct_0200abc4 mUnk_04;
    /* 30 */ UnkStruct_02039208 mUnk_30;
    /* 40 */ UnkStruct_02039208 mUnk_40;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[3];
};

class UnkStruct_0216ff78;

class UnkStruct_0216ff78 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_0216ff78();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_021622ac();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ PathProgressTracker mUnk_49c;
    /* 4bc */ UnkStruct_02162628 mUnk_4bc;
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 mUnk_519;
};

class UnkStruct_02170098 : public UnkStruct_020a0edc {
public:
    UnkStruct_02170098();
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual ~UnkStruct_02170098();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk02018f28E mUnk_1c8;
};

class UnkStruct_02170144;
typedef void (UnkStruct_02170144::*Unk02170144Fn)();

class UnkStruct_02170144 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_02170144();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual s32 ReactToHazard();
    virtual void RequestEndOnEvent(UnkStruct_020986e0 *a);
    s32 func_ov054_02162be0(UnkStruct_020a4820 *a);
    void func_ov054_02162c44(s32 a);
    BOOL func_ov054_021636f0();
    void func_ov054_02163c0c(s32 a);
    BOOL func_ov054_02163f5c();
    BOOL func_ov054_0216400c();
    void func_ov054_02164244(s32 a);
    s32 func_ov054_02164370();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02170144Fn a);

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ Unk02170144Fn mCurrentFunc;
    /* 48c */ UnkStruct_020a4820 mUnk_48c[10];
    /* b6c */ UnkStruct_020030d8 mUnk_b6c[10];
    /* be4 */ UnkStruct_020030d8 mUnk_be4[10];
    /* c5c */ UnkStruct_020030d8 mUnk_c5c[10];
    /* cd4 */ UnkStruct_02003070 mUnk_cd4[10];
    /* d4c */ u16 mUnk_d4c;
    /* d4e */ u16 mUnk_d4e;
    /* d50 */ u16 mUnk_d50;
    /* d52 */ u16 mUnk_d52;
    /* d54 */ u16 mUnk_d54;
    /* d56 */ u8 mUnk_d56;
    /* d57 */ u8 mUnk_d57;
    /* d58 */ u8 mUnk_d58;
    /* d59 */ u8 mUnk_d59;
    /* d5a */ u8 mUnk_d5a;
    /* d5b */ s8 mUnk_d5b;
    /* d5c */ u8 mUnk_d5c[10];
    /* d66 */ u8 mUnk_d66[10];
    /* d70 */ s8 mCurrentFuncStep;
    /* d71 */ u8 pad_d71[3];
};

class UnkStruct_021702c8;
typedef void (UnkStruct_021702c8::*Unk021702c8Fn)();

typedef struct Unk02171954 {
    /* 00 */ Unk021702c8Fn mUnk_00;
    /* 08 */ Unk021702c8Fn mUnk_08;
    /* 10 */ Unk021702c8Fn mUnk_10;
} Unk02171954;
extern Unk02171954 data_ov054_02171954[];

class UnkStruct_021702c8 : public UnkStruct_020986e0 {
public:
    UnkStruct_021702c8();
    virtual ~UnkStruct_021702c8();
    virtual s32 TryInitOnCreate();
    virtual s32 TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov054_0216511c();
    BOOL func_ov054_02165290();
    BOOL func_ov054_02165368();
    BOOL func_ov054_02165458();
    BOOL func_ov054_0216561c();
    void func_ov054_02165768();
    void func_ov054_02165bf0();
    void func_ov054_02165cb8();
    BOOL func_ov054_02165e9c(Unk021702c8Fn a);
    void func_ov054_02164744();
    void func_ov054_02164990();
    BOOL func_ov054_021649c8(s32 a);
    void func_ov054_02164a84();
    void func_ov054_02164e24();
    void func_ov054_02164e68();
    void func_ov054_02165e68();

    /* 3f4 */ u8 pad_3f4[4];
    /* 3f8 */ UnkStruct_02018b68 mUnk_3f8;
    /* 400 */ Unk021702c8Fn mUnk_400;
    /* 408 */ Unk02171954 *mUnk_408;
    /* 40c */ UnkStruct_02039208 mUnk_40c;
    /* 41c */ u32 mUnk_41c;
    /* 420 */ u32 mUnk_420;
    /* 424 */ u32 mUnk_424;
    /* 428 */ u32 mUnk_428;
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434;
    /* 438 */ s32 mUnk_438;
    /* 43c */ s32 mUnk_43c;
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s16 mUnk_448;
    /* 44a */ u8 pad_44a[2];
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ u64 mUnk_460;
    /* 468 */ u64 mUnk_468;
    /* 470 */ u64 mUnk_470;
    /* 478 */ s8 mUnk_478;
    /* 479 */ u8 mUnk_479;
    /* 47a */ s8 mUnk_47a;
    /* 47b */ u8 pad_47b[3];
    /* 47e */ u16 mUnk_47e;
    /* 480 */ u16 mUnk_480;
    /* 482 */ u16 mUnk_482;
};

extern Unk021702c8Fn data_ov054_02170250;
extern Unk021702c8Fn data_ov054_02170260;
extern Unk021702c8Fn data_ov054_02170268;
extern Unk021702c8Fn data_ov054_02170278;

class UnkStruct_02170414 : public UnkStruct_020986e0 {
public:
    UnkStruct_02170414() {}
    virtual ~UnkStruct_02170414();
    virtual s32 TryInitOnCreate();
};

typedef struct Unk02170528A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk02170528A;

class UnkStruct_02170528 {
public:
    UnkStruct_02170528();
    virtual ~UnkStruct_02170528();
    BOOL func_ov054_02166b2c();
    BOOL func_ov054_02166bf0();
    BOOL func_ov054_02166cb8();
    BOOL func_ov054_02166d14(s32 a);
    static void *operator new(unsigned long a) {
        return func_0204c0d0(a);
    }
    static void operator delete(void *a) {
        ::operator delete(a);
    }

    /* 04 */ UnkStruct_020194e0 mUnk_04;
    /* ac */ const Unk02170528A *mUnk_ac;
    /* b0 */ UnkStruct_02039208 mUnk_b0;
    /* c0 */ UnkStruct_02039208 mUnk_c0;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
};

class UnkStruct_02170568;
typedef BOOL (UnkStruct_02170568::*Unk02170568Fn)();

class UnkStruct_02170568 : public UnkStruct_020986e0 {
public:
    UnkStruct_02170568() {}
    virtual ~UnkStruct_02170568();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual void AdvanceVisualsAfterMove();
    BOOL func_ov054_0216732c();
    void func_ov054_02167414();
    static void func_ov054_021674ec(UnkStruct_02170568 *self, UnkStruct_020986e0 *a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02170568Fn *a);

    /* 3f4 */ Unk02170568Fn *mCurrentFuncEntry;
    /* 3f8 */ Unk020abcfc mUnk_3f8;
    /* 464 */ UnkStruct_02039208 mUnk_464;
    /* 474 */ s32 mUnk_474;
    /* 478 */ u16 mUnk_478;
    /* 47a */ u16 mUnk_47a;
    /* 47c */ s8 mUnk_47c[2];
    /* 47e */ u8 pad_47e[2];
    /* 480 */ s8 mCurrentFuncStep;
    /* 481 */ u8 pad_481[3];
};

class UnkStruct_021706ac;
typedef BOOL (UnkStruct_021706ac::*Unk021706acFn)();

class UnkStruct_021706ac : public UnkStruct_020986e0 {
public:
    UnkStruct_021706ac() {}
    virtual ~UnkStruct_021706ac();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov054_02167900();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021706acFn *a);

    /* 3f4 */ Unk021706acFn *mCurrentFuncEntry;
    /* 3f8 */ Unk020abcfc mUnk_3f8;
    /* 464 */ UnkStruct_02039208 mUnk_464;
    /* 474 */ s32 mUnk_474;
    /* 478 */ u16 mUnk_478;
    /* 47a */ u16 mUnk_47a;
    /* 47c */ s8 mUnk_47c[2];
    /* 47e */ s8 mCurrentFuncStep;
    /* 47f */ u8 pad_47f;
};

extern Unk02170568Fn data_ov054_0217261c;
extern Unk021706acFn data_ov054_02172624;
extern Unk020ab18cA data_ov054_02170544;
extern Unk020ab18cA data_ov054_02170688;

typedef struct Unk0216e294 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 t : 10;
    /* 04 */ u16 p : 2;
    /* 04 */ u16 l : 4;
    /* 06 */ u16 mUnk_06;
} Unk0216e294;

class UnkStruct_0215fe4c;
typedef BOOL (UnkStruct_0215fe4c::*Unk0215fe4cFn)();
typedef void (UnkStruct_0215fe4c::*Unk0215fe4cFnB)(UnkStruct_02039208 *a, s32 b);

typedef struct Unk0215fe4cA {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk0215fe4cA;

typedef struct Unk021718b8 {
    /* 00 */ Unk0215fe4cFn mUnk_00;
    /* 08 */ Unk0215fe4cFn mUnk_08;
} Unk021718b8;

class UnkStruct_0215fe4c : public UnkStruct_0203bce0 {
public:
    static void *operator new(unsigned long size) {
        return UnkStruct_0201325c::operator new(size);
    }
    static void operator delete(void *p) {
        UnkStruct_0201325c::operator delete(p);
    }
    UnkStruct_0215fe4c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual ~UnkStruct_0215fe4c();
    void func_ov054_0215f400();
    void func_ov054_0215f5a0(UnkStruct_02039208 *a, s32 b);
    void func_ov054_0215f5fc(UnkStruct_02039208 *a, s32 b);
    void func_ov054_0215f62c(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c);
    void func_ov054_0215f6d8();
    void func_ov054_0215f710();
    BOOL func_ov054_0215f748();
    void func_ov054_0215f794();
    void func_ov054_0215f7e4();
    void func_ov054_0215f92c();
    BOOL func_ov054_0215f964();
    void func_ov054_0215f974();
    BOOL func_ov054_0215f9dc();
    void func_ov054_0215fa0c(s32 a);
    void func_ov054_0215fa4c(s32 a);
    BOOL func_ov054_0215fabc();
    void func_ov054_0215fb2c();
    void func_ov054_0215fc74();

    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ Unk0215fe4cA mUnk_64[5];
    /* 78 */ s16 mUnk_78;
    /* 7a */ s16 mUnk_7a;
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 pad_7d[0x1];
    /* 7e */ u16 mUnk_7e;
    /* 80 */ s16 mUnk_80;
    /* 82 */ s16 mUnk_82;
    /* 84 */ s16 mUnk_84;
    /* 86 */ u8 mUnk_86;
    /* 87 */ u8 mUnk_87;
    /* 88 */ s8 mUnk_88;
    /* 89 */ u8 pad_89[0x3];
    /* 8c */ Unk0215fe4cFn mUnk_8c;
    /* 94 */ Unk0215fe4cFn mUnk_94;
    /* 9c */ Unk0215fe4cFnB mUnk_9c;
};

class UnkStruct_0215fed0 {
public:
    void func_ov054_0215fed0(UnkStruct_02039208 *a);
    void func_ov054_02160118();
    void func_ov054_0216016c();
    void func_ov054_02160450();
    void func_ov054_02160548();
    s32 func_ov054_021605d4(s32 a, s32 b);
    BOOL func_ov054_02160624();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ UnkStruct_020391e8 mUnk_10[4];
    /* 40 */ UnkStruct_020391e8 mUnk_40[15];
    /* f4 */ s32 mUnk_f4[15];
    /* 130 */ UnkStruct_020391e8 *mUnk_130;
    /* 134 */ u8 mUnk_134;
};

extern u16 data_ov054_02171898;

extern UnkStruct_0215fe4c *data_ov054_021718a4;
extern Unk0215fe4cFn data_ov054_021718a8[2];
extern Unk021718b8 data_ov054_021718b8[5];
extern Unk0215fe4cFnB data_ov054_0216e2a0;
extern Unk0215fe4cFnB data_ov054_0216e2d8;
extern Unk0200bed4A *data_ov054_0216e294;
extern Unk0200bed4A *data_ov054_0216e298;
extern Unk0200bed4A *data_ov054_0216e29c;
extern Unk0216e294 *data_ov054_0216e358[];

class UnkStruct_02160bd4 {
public:
    void func_ov054_02160bd4(u8 a, s32 b, u32 c, s32 d);
    s32 func_ov054_02160c0c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c);
    BOOL func_ov054_02160c7c(u32 a);
    void func_ov054_02160cc4(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, s32 *d,
                             UnkStruct_0200314c *e, s32 f);
    UnkStruct_0200314c *func_ov054_02160d10(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 *c, UnkStruct_0200314c *d,
                                            s32 e);
    void func_ov054_0216159c(UnkStruct_02039208 *a, s32 b);
    void func_ov054_0216160c(u8 a, s32 b);
    UnkStruct_020391e8 *func_ov054_02161664(s32 a);
    void func_ov054_0216171c(s32 a);
    void func_ov054_02160678(UnkStruct_02039208 *a, UnkStruct_0200314c *b, UnkStruct_0200314c *c);

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s32 mUnk_08;
    /* 0c */ TexParams mUnk_0c;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[3];
    /* 1c */ UnkStruct_020391e8 mUnk_1c[9];
    /* 88 */ s32 mUnk_88[8];
    /* a8 */ UnkStruct_0200314c mUnk_a8[25];
    /* 238 */ UnkStruct_020391e8 mUnk_238[4];
    /* 268 */ UnkStruct_020391e8 mUnk_268[5];
    /* 2a4 */ s32 mUnk_2a4[3];
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4[3];
};

class UnkStruct_02185938 {
public:
    UnkStruct_02185938();
    ~UnkStruct_02185938();

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[3];
};

class UnkStruct_02161f04 {
public:
    void func_ov054_02160f00(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, s32 *d,
                             UnkStruct_02185938 *e, s32 f);
    UnkStruct_02185938 *func_ov054_02160f58(UnkStruct_02185938 *a, UnkStruct_02185938 *b, s32 c);
    void func_ov054_02161288(UnkStruct_02185938 *a, UnkStruct_02185938 *b);
    UnkStruct_02185938 *func_ov054_021612c8(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 *c,
                                            UnkStruct_02185938 *d);
    UnkStruct_02185938 *func_ov054_021614c8(UnkStruct_02185938 *a, UnkStruct_020391e8 *b, UnkStruct_02185938 **c,
                                            s32 d);
    s32 func_ov054_02161540(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b);
    void func_ov054_02161758(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov054_021617c8();
    UnkStruct_020391e8 *func_ov054_021617fc(s32 a);
    void func_ov054_021618b4(s32 a);
    void func_ov054_021618f0(UnkStruct_02039208 *a, UnkStruct_02185938 *b, UnkStruct_02185938 *c);
    void func_ov054_02161f04();
    BOOL func_ov054_02161f5c();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ TexParams mUnk_08;
    /* 10 */ TexParams mUnk_10;
    /* 18 */ TexParams mUnk_18;
    /* 20 */ UnkStruct_020391e8 mUnk_20[9];
    /* 8c */ s32 mUnk_8c[8];
    /* ac */ UnkStruct_02185938 mUnk_ac[27];
    /* 2c8 */ UnkStruct_020391e8 mUnk_2c8[4];
    /* 2f8 */ UnkStruct_020391e8 mUnk_2f8[5];
    /* 334 */ s32 mUnk_334[3];
    /* 340 */ s32 mUnk_340;
    /* 344 */ s32 mUnk_344[3];
};

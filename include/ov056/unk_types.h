#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "code_02057b94.h"

class UnkStruct_021284e8;
class UnkStruct_ov056_021726c0;

typedef BOOL (UnkStruct_ov056_021726c0::*Unk021726c0Fn)();

class UnkStruct_020a4820;

class UnkStruct_ov056_021726c0 : public UnkStruct_020cee34 {
public:
    UnkStruct_ov056_021726c0() {}
    virtual ~UnkStruct_ov056_021726c0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    void func_ov056_02172d7c(NNSG3dSbcCallBackFunc a);
    void func_ov056_02172e10(void *a);
    BOOL func_ov056_02172e18();
    void func_ov056_02173000(s32 a);
    void func_ov056_02173090();
    BOOL func_ov056_021730c0();
    BOOL func_ov056_0217336c();
    void func_ov056_021736b4();
    void func_ov056_021736f4();
    s32 func_ov056_0217377c();
    s32 func_ov056_021737ac();
    void func_ov056_02173850();
    void func_ov056_02173880(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021726c0Fn *a);

    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ Unk021726c0Fn *mCurrentFuncEntry;
    /* 550 */ UnkStruct_02039208 mUnk_550;
    /* 560 */ UnkStruct_02039208 mUnk_560;
    /* 570 */ UnkStruct_020391f8 mUnk_570;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s16 mUnk_580;
    /* 582 */ u16 mUnk_582;
    /* 584 */ u16 mUnk_584;
    /* 586 */ u16 mUnk_586;
    /* 588 */ u16 mUnk_588;
    /* 58a */ u16 mUnk_58a;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u16 mUnk_58e;
    /* 590 */ u16 mUnk_590;
    /* 592 */ u16 mUnk_592;
    /* 594 */ u16 mUnk_594[3];
    /* 59a */ u16 mUnk_59a[3];
    /* 5a0 */ u16 mUnk_5a0;
    /* 5a2 */ u16 mUnk_5a2;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mUnk_5a6;
    /* 5a8 */ u16 mUnk_5a8;
    /* 5aa */ u8 mUnk_5aa;
    /* 5ab */ s8 mCurrentFuncStep;
};

class UnkStruct_02173c9c : public UnkStruct_ov056_021726c0 {
public:
    UnkStruct_02173c9c() {}
    virtual ~UnkStruct_02173c9c();
};

class UnkStruct_02173d5c : public UnkStruct_ov056_021726c0 {
public:
    UnkStruct_02173d5c() {}
    virtual ~UnkStruct_02173d5c();
};

class UnkStruct_02173e1c;

typedef BOOL (UnkStruct_02173e1c::*Unk02173e1cFn)();

class UnkStruct_020a4820;

class UnkStruct_02173e1c : public UnkStruct_020cee34 {
public:
    UnkStruct_02173e1c() {}
    virtual ~UnkStruct_02173e1c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPowerThreeContact();
    virtual void func_v48();
    virtual void ReactToStomp();
    virtual void ReactToPlayerPlunge();
    virtual void ReactToPlayerSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void RefreshNodePositionsAfterDraw();
    void func_ov056_02174d98();
    void func_ov056_02174de4(s32 a);
    void func_ov056_02174e50();
    void func_ov056_02174e90();
    void func_ov056_02174aa4();
    void func_ov056_02174b24();
    void AdvanceCurrentFuncOrDefault();
    BOOL func_ov056_021743f4();
    BOOL func_ov056_021744ec();
    BOOL func_ov056_02174684();
    BOOL func_ov056_02174758();
    BOOL func_ov056_02174804();
    BOOL SetCurrentFunc(Unk02173e1cFn *a);

    /* 4ba */ u8 pad_4ba[2];
    /* 4bc */ UnkStruct_020a4820 mUnk_4bc;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mUnk_574;
    /* 578 */ s32 mUnk_578;
    /* 57c */ UnkStruct_02019948 mUnk_57c;
    /* 60c */ Unk02173e1cFn *mCurrentFuncEntry;
    /* 610 */ Unk020abcfcB mUnk_610;
    /* 620 */ UnkStruct_02039208 mUnk_620;
    /* 630 */ UnkStruct_02039208 mUnk_630;
    /* 640 */ UnkStruct_02039208 mUnk_640;
    /* 650 */ UnkStruct_02039208 mUnk_650;
    /* 660 */ UnkStruct_020391f8 mUnk_660;
    /* 66c */ UnkStruct_020391f8 mUnk_66c;
    /* 678 */ s32 mUnk_678;
    /* 67c */ u8 pad_67c[6];
    /* 682 */ u16 mUnk_682;
    /* 684 */ u16 mUnk_684;
    /* 686 */ u16 mUnk_686;
    /* 688 */ u16 mUnk_688;
    /* 68a */ u16 mUnk_68a;
    /* 68c */ u16 mUnk_68c;
    /* 68e */ u16 mUnk_68e;
    /* 690 */ u16 mUnk_690;
    /* 692 */ u16 mUnk_692;
    /* 694 */ u16 mUnk_694;
    /* 696 */ s8 mUnk_696[2];
    /* 698 */ s8 mCurrentFuncStep;
    /* 699 */ u8 pad_699[3];
};

extern u16 data_ov056_02175940;
extern const s16 data_ov056_02175294[2];
extern const u16 data_ov056_02175298[2];
extern const s16 data_ov056_0217529c[2];
extern const u16 data_ov056_021752a0[4];
extern const s32 data_ov056_021752a8[2];
extern const s32 data_ov056_021752b0[2];
extern const s32 data_ov056_021752b8[2];
extern const Unk0216c014 data_ov056_021752c0;
extern const Unk0216c014 data_ov056_021752cc;
extern const Unk020a47a0 data_ov056_021752d8;
extern Unk021726c0Fn data_ov056_02175944;
extern Unk021726c0Fn data_ov056_0217594c;
extern Unk021726c0Fn data_ov056_02175954;
extern Unk02173e1cFn data_ov056_0217595c;
extern Unk02173e1cFn data_ov056_02175964;
extern Unk02173e1cFn data_ov056_0217596c;
extern Unk02173e1cFn data_ov056_02175974;
extern Unk02173e1cFn data_ov056_0217597c;
extern Unk02173e1cFn data_ov056_021757f0;
extern Unk02173e1cFn data_ov056_021757f8;
extern Unk02173e1cFn data_ov056_02175800;
extern Unk02173e1cFn data_ov056_02175808;
extern Unk02173e1cFn data_ov056_02175810;
extern const Unk020a47a0 data_ov056_021752f4;
extern const Unk020a47a0 data_ov056_02175310;

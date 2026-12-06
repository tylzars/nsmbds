#pragma once

#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "ov000/unk_types.h"
#include "ov010/code_020cd7e0.h"
#include "types.h"
#include "code_02057b94.h"

class UnkStruct_0216d030;
typedef BOOL (UnkStruct_0216d030::*Unk0216d030Fn)();

struct Unk0216d030A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_0216d030 : public UnkStruct_020ce83c {
public:
    UnkStruct_0216d030() {}
    virtual ~UnkStruct_0216d030();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToEnemyContact();
    BOOL func_ov054_02154918();
    BOOL func_ov054_02154b44();
    BOOL func_ov054_02154b8c(UnkStruct_02039208 *a, Unk0216d030A *b, s32 c);
    BOOL func_ov054_02154c14();
    void func_ov054_02154c4c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d030Fn *a);

    /* 4a0 */ UnkStruct_0200abc4 mUnk_4a0;
    /* 4cc */ Unk0216d030Fn *mCurrentFuncEntry;
    /* 4d0 */ UnkStruct_02039208 mUnk_4d0;
    /* 4e0 */ UnkStruct_02039208 mUnk_4e0;
    /* 4f0 */ UnkStruct_02039208 mUnk_4f0;
    /* 500 */ u8 pad_500[4];
    /* 504 */ s32 mUnk_504;
    /* 508 */ s32 mUnk_508;
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ u16 mUnk_514;
    /* 516 */ u16 mUnk_516;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mUnk_51a;
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ s8 mCurrentFuncStep;
    /* 51f */ u8 pad_51f[1];
};

class UnkStruct_0216d168;
typedef BOOL (UnkStruct_0216d168::*Unk0216d168Fn)();

class UnkStruct_0216d168 : public UnkStruct_020ce83c {
public:
    UnkStruct_0216d168() {}
    virtual ~UnkStruct_0216d168();
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceBeingCarriedState();
    virtual BOOL AdvanceThrownReverseKeepSpeedState();
    virtual void StartBeingThrown();
    virtual void StopBeingThrown();
    virtual void StartBeingCarried();
    virtual void StopBeingCarried();
    virtual s32 ReactToHazard();
    virtual void NudgeUpLight();
    virtual void NudgeUpHeavy();
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    void func_ov054_02155390(NNSG3dSbcCallBackFunc a);
    void func_ov054_0215545c(void *a);
    BOOL func_ov054_02155520();
    BOOL func_ov054_021556c4();
    void func_ov054_02155938(s32 a);
    BOOL func_ov054_02155b6c(UnkStruct_021284e8 *a, s32 b);
    BOOL func_ov054_02155be0();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0216d168Fn *a);
    BOOL func_ov054_02155e10(UnkStruct_020a4820 *a, UnkStruct_021284e8 *b);
    static BOOL func_ov054_02155e80();

    /* 4a0 */ Unk0216d168Fn *mCurrentFuncEntry;
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ s32 mUnk_4ac;
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ s32 mUnk_4c4[2];
    /* 4cc */ s32 mUnk_4cc[2];
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec[2];
    /* 4f0 */ u16 mUnk_4f0;
    /* 4f2 */ u16 mUnk_4f2[2];
    /* 4f6 */ u16 mUnk_4f6;
    /* 4f8 */ u16 mUnk_4f8[2];
    /* 4fc */ u16 mUnk_4fc[2];
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ u8 mUnk_505;
    /* 506 */ u8 mUnk_506;
};

extern Unk0216d030Fn data_ov054_02171740;
extern Unk0216d030Fn data_ov054_02171748;

UnkStruct_0216d030 *func_ov054_02154e94(void);

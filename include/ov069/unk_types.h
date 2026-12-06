#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

class UnkStruct_02178464;
class UnkStruct_020a4820;

typedef BOOL (UnkStruct_02178464::*Unk02178464Fn)();

class UnkStruct_02178464 : public UnkStruct_020cee34 {
public:
    virtual ~UnkStruct_02178464() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToProjectile();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ReactToPlayerPlunge();
    virtual void ReactToPlayerSlide();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    virtual void RefreshNodePositionsAfterDraw();
    BOOL func_ov069_021762c8();
    BOOL func_ov069_02176424();
    BOOL func_ov069_02176618();
    BOOL func_ov069_021766cc();
    BOOL func_ov069_021767b0();
    BOOL func_ov069_021769ac();
    BOOL func_ov069_02176ad4();
    BOOL func_ov069_02176bd0();
    BOOL func_ov069_02176d0c();
    BOOL func_ov069_02176f84();
    BOOL func_ov069_02177110();
    void func_ov069_0217723c();
    void func_ov069_021772f0();
    void func_ov069_02177320();
    BOOL func_ov069_02177370(s32 a);
    BOOL func_ov069_02177424();
    BOOL func_ov069_0217743c(s32 a, s32 b);
    BOOL func_ov069_021774a0();
    void func_ov069_021774ec();
    void func_ov069_02177600();
    void func_ov069_02177718();
    void func_ov069_02177864();
    void func_ov069_02177b84();
    void func_ov069_02177c08();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02178464Fn *a);

    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ UnkStruct_02018c3c mUnk_54c;
    /* 578 */ UnkStruct_02018c3c mUnk_578;
    /* 5a4 */ UnkStruct_020030e8 mUnk_5a4;
    /* 614 */ u8 pad_614[8];
    /* 61c */ Unk020abcfc mUnk_61c;
    /* 688 */ Unk020ab18cA mUnk_688;
    /* 6a4 */ Unk020abcfcB mUnk_6a4;
    /* 6b4 */ Unk020abcfcB mUnk_6b4;
    /* 6c4 */ UnkStruct_02039208 mUnk_6c4;
    /* 6d4 */ Unk02178464Fn *mCurrentFuncEntry;
    /* 6d8 */ s32 mUnk_6d8;
    /* 6dc */ s32 mUnk_6dc;
    /* 6e0 */ s32 mUnk_6e0;
    /* 6e4 */ s32 mUnk_6e4;
    /* 6e8 */ u16 mUnk_6e8;
    /* 6ea */ u16 mUnk_6ea;
    /* 6ec */ u16 mUnk_6ec;
    /* 6ee */ u16 mUnk_6ee;
    /* 6f0 */ u16 mUnk_6f0;
    /* 6f2 */ u16 mUnk_6f2;
    /* 6f4 */ u16 mUnk_6f4;
    /* 6f6 */ u16 mUnk_6f6;
    /* 6f8 */ u16 mUnk_6f8;
    /* 6fa */ u16 mUnk_6fa;
    /* 6fc */ u16 mUnk_6fc;
    /* 6fe */ u16 mUnk_6fe;
    /* 700 */ u16 mUnk_700;
    /* 702 */ u16 mUnk_702;
    /* 704 */ s8 mCurrentFuncStep;
    /* 705 */ u8 pad_705[3];
};

void func_ov069_02177a7c(UnkStruct_02178464 *a, UnkStruct_021284e8 *b);
void func_ov069_02177adc(UnkStruct_02178464 *a, UnkStruct_021284e8 *b);
BOOL func_ov069_021780e4();
UnkStruct_0201325c *func_ov069_02178148();

extern const Unk02178464Fn data_ov069_021783e8;
extern Unk02178464Fn data_ov069_02178580;
extern const Unk02178464Fn data_ov069_021783f0;
extern Unk02178464Fn data_ov069_02178588;
extern const Unk02178464Fn data_ov069_021783f8;
extern Unk02178464Fn data_ov069_02178590;
extern const Unk02178464Fn data_ov069_02178400;
extern Unk02178464Fn data_ov069_02178598;
extern const Unk02178464Fn data_ov069_02178408;
extern Unk02178464Fn data_ov069_021785a0;
extern const Unk02178464Fn data_ov069_02178410;
extern Unk02178464Fn data_ov069_021785a8;
extern const Unk02178464Fn data_ov069_02178418;
extern Unk02178464Fn data_ov069_021785b0;
extern const Unk02178464Fn data_ov069_02178420;
extern Unk02178464Fn data_ov069_021785b8;
extern const Unk02178464Fn data_ov069_02178428;
extern Unk02178464Fn data_ov069_021785c0;
extern const Unk02178464Fn data_ov069_02178430;
extern Unk02178464Fn data_ov069_021785c8;
extern const Unk02178464Fn data_ov069_021783e0;
extern Unk02178464Fn data_ov069_021785d0;
extern const s32 data_ov069_021781d4[2];
extern const s32 data_ov069_021781dc[2];
extern const s32 data_ov069_021781e4[2];
extern const s32 data_ov069_021781f4[5];
extern const s32 data_ov069_02178208[5];
extern const s32 data_ov069_0217821c[5];
extern Unk0201bc50A data_ov069_02178444;
extern const s32 data_ov069_021781ec[2];
extern const Unk020a47a0 data_ov069_02178230;

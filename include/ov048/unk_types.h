#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "ov000/unk_types.h"

class UnkStruct_021487fc;
class UnkStruct_02148934;
class UnkStruct_02148a5c;
typedef BOOL (UnkStruct_021487fc::*Unk021487fcFn)(s32);
typedef BOOL (UnkStruct_02148934::*Unk02148934Fn)(s32);
typedef BOOL (UnkStruct_02148a5c::*Unk02148a5cFn)();

extern const u16 data_ov048_021486f8[4];
extern const u16 data_ov048_02148700[2];
extern const u16 data_ov048_02148720[16];
extern const s32 data_ov048_02148740[25];
extern const Unk020a47a0 data_ov048_02148704;
extern Unk02148a5cFn data_ov048_02148b80;

class UnkStruct_021487fc : public UnkStruct_020986e0 {
public:
    UnkStruct_021487fc() {}
    virtual ~UnkStruct_021487fc() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void func_ov048_02146da0(s32 *a, s32 *b);
    BOOL func_ov048_021470b4();
    void func_ov048_02147174();
    void func_ov048_0214721c();
    void func_ov048_02147288();
    void func_ov048_021472f8();
    s32 func_ov048_021473b0();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk021487fcFn a, s32 b);

    /* 3f4 */ Unk021487fcFn mCurrentFunc;
    /* 3fc */ UnkStruct_02019948 mUnk_3fc[2];
    /* 51c */ UnkStruct_020030e8 mUnk_51c;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s16 mUnk_59c;
    /* 59e */ u16 mUnk_59e;
    /* 5a0 */ s8 mCurrentFuncStep;
    /* 5a1 */ s8 mUnk_5a1;
    /* 5a2 */ s8 mUnk_5a2;
    /* 5a3 */ u8 pad_5a3;
};

class UnkStruct_02148934 : public UnkStruct_020986e0 {
public:
    UnkStruct_02148934() {}
    virtual ~UnkStruct_02148934() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov048_021478e0(s32 a);
    BOOL func_ov048_02147948(s32 a);
    void func_ov048_02147a34();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02148934Fn a, s32 b);

    /* 3f4 */ Unk02148934Fn mCurrentFunc;
    /* 3fc */ UnkStruct_02019948 mBalanceANsbmd;
    /* 48c */ UnkStruct_020030e8 mUnk_48c;
    /* 4fc */ u8 pad_4fc[4];
    /* 500 */ s16 mUnk_500;
    /* 502 */ s16 mUnk_502;
    /* 504 */ s8 mCurrentFuncStep;
    /* 505 */ s8 mUnk_505;
    /* 506 */ u8 pad_506[2];
};

class UnkStruct_020a4820;

class UnkStruct_02148a5c : public UnkStruct_020986e0 {
public:
    UnkStruct_02148a5c() {}
    virtual ~UnkStruct_02148a5c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov048_02147fd0();
    void func_ov048_02148238();
    BOOL func_ov048_021482ec(s32 a);
    void func_ov048_021483ec();
    void func_ov048_02148450();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02148a5cFn *a);

    /* 3f4 */ Unk02148a5cFn *mCurrentFuncEntry;
    /* 3f8 */ UnkStruct_02003080 mUnk_3f8[8];
    /* 478 */ s32 mUnk_478;
    /* 47c */ u8 pad_47c[0xc];
    /* 488 */ u16 mUnk_488[8];
    /* 498 */ u8 pad_498[0x10];
    /* 4a8 */ u16 mUnk_4a8[8];
    /* 4b8 */ u16 mUnk_4b8[8];
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u16 mUnk_4ca;
    /* 4cc */ u16 mUnk_4cc;
    /* 4ce */ u16 mUnk_4ce;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mUnk_4d2;
    /* 4d4 */ u8 pad_4d4[2];
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ s8 mCurrentFuncStep;
    /* 4d9 */ u8 pad_4d9[3];
};

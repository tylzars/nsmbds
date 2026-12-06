#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"

class UnkStruct_02143784;

typedef BOOL (UnkStruct_02143784::*Unk02143784Fn)();

class UnkStruct_020a4820;

class UnkStruct_02143784 : public UnkStruct_020cee34 {
public:
    UnkStruct_02143784() {}
    virtual ~UnkStruct_02143784() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToMovingPlayer();
    virtual void func_v47();
    virtual void ReactToPlayerPlunge();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov036_02142204();
    BOOL func_ov036_021422c0();
    BOOL func_ov036_02142420();
    BOOL func_ov036_021425bc();
    BOOL func_ov036_02142724();
    BOOL func_ov036_021428fc();
    BOOL func_ov036_02142ae4();
    BOOL func_ov036_02142bd8();
    BOOL func_ov036_02142c74();
    BOOL func_ov036_02142e9c();
    BOOL func_ov036_02142f74();
    BOOL func_ov036_02142fb8();
    void func_ov036_0214302c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02143784Fn *a);

    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ Unk02143784Fn *mCurrentFuncEntry;
    /* 4d0 */ Unk02143784Fn *mSavedFuncEntry;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ u16 mUnk_4f0;
    /* 4f2 */ u16 mUnk_4f2;
    /* 4f4 */ u16 mUnk_4f4;
    /* 4f6 */ u16 mUnk_4f6;
    /* 4f8 */ u8 mUnk_4f8;
    /* 4f9 */ u8 mUnk_4f9;
    /* 4fa */ s8 mCurrentFuncStep;
    /* 4fb */ u8 pad_4fb;
};

extern const s32 data_ov036_02143560[2];
extern const s32 data_ov036_02143568[2];
extern const s32 data_ov036_02143570[2];
extern const Unk0216c014 data_ov036_02143578;
extern const Unk0216c014 data_ov036_02143584;
extern const Unk020a47a0 data_ov036_02143590;
extern Unk02143784Fn data_ov036_021438a0;
extern Unk02143784Fn data_ov036_021438a8;
extern Unk02143784Fn data_ov036_021438b0;
extern Unk02143784Fn data_ov036_021438b8;
extern Unk02143784Fn data_ov036_021438c0;
extern Unk02143784Fn data_ov036_021438c8;
extern Unk02143784Fn data_ov036_021438d0;
extern Unk02143784Fn data_ov036_021438d8;
extern Unk02143784Fn data_ov036_021438e0;
extern Unk02143784Fn data_ov036_021438e8;

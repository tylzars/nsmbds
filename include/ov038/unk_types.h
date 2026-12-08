#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"

class Crow;
class CrowCreator;

typedef BOOL (Crow::*Unk0214337cFn)();
typedef BOOL (CrowCreator::*Unk021434a4Fn)();

class Collider;

class Crow : public ReactiveObject {
public:
    Crow() {}
    virtual ~Crow() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov038_02142414();
    BOOL func_ov038_021425b4();
    BOOL func_ov038_0214270c();
    BOOL func_ov038_021429cc();
    BOOL func_ov038_02142c00();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk0214337cFn a);

    /* 3f4 */ ModelRenderAnimation mCrowNsbmdAndNsbca;
    /* 49c */ Unk0214337cFn mCurrentFunc;
    /* 4a4 */ Unk0214337cFn mPrevFunc;
    /* 4ac */ ColliderParams mUnk_4ac;
    /* 4c8 */ Vector mUnk_4c8;
    /* 4d8 */ u32 mUnk_4d8;
    /* 4dc */ u32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ u16 mUnk_4e4;
    /* 4e6 */ s8 mUnk_4e6;
    /* 4e7 */ s8 mCurrentFuncStep;
};

// CrowCreator: invisible; creates a Crow outside the view while the object of the current slot is in its rect.
class CrowCreator : public ReactiveObject {
public:
    CrowCreator() {}
    virtual ~CrowCreator() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    BOOL AdvanceCreateWhileInRect();
    s32 CreateChildAtViewEdgeAndSetBounds(ReactiveObject *a);
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk021434a4Fn a);

    /* 3f4 */ Unk021434a4Fn mCurrentFunc;
    /* 3fc */ s32 mChildId;
    /* 400 */ u16 mCreateTimer;
    /* 402 */ u8 mRectId;
    /* 403 */ s8 mCurrentFuncStep;
};

extern const s16 data_ov038_021432cc[];
extern const s32 data_ov038_021432d0[];
extern const s32 data_ov038_021432d8[];
extern const s32 data_ov038_021432e0[];
extern const s16 data_ov038_021432e8[];
extern const s16 data_ov038_021432f8[];
extern const s16 data_ov038_02143308[];
extern const ColliderParams data_ov038_02143318;

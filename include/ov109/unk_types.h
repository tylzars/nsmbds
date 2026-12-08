#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"

class UnkStruct_0218ba40;
class UnkStruct_0218c4d0;

typedef void (UnkStruct_0218ba40::*Unk0218ba40Fn)();
typedef BOOL (UnkStruct_0218ba40::*Unk0218ba40FnA)();
typedef BOOL (UnkStruct_0218ba40::*Unk0218ba40FnB)(s32);

extern s8 gInstanceCount;
extern const s32 gDirectionOffsetX[5];
extern const s32 gDirectionOffsetY[5];
extern BoundsRecord data_ov109_0218c644;
extern BoundsRecord data_ov109_0218c660;

class UnkStruct_0218ac40 {
public:
    UnkStruct_0218ac40();
    ~UnkStruct_0218ac40();
    void func_ov109_0218bac0();
    void func_ov109_0218bb64();
    void func_ov109_0218bc8c();
    void RemoveFromListAtPos();
    void RefreshBoundsAtPos();
    void InitFromRecordAndAddToList();
    void DrawElement();

    /* 000 */ u8 mPresent;
    /* 001 */ u8 pad_001[3];
    /* 004 */ UnkStruct_020030d8 mPos;
    /* 010 */ UnkStruct_020030d8 mPrevPos;
    /* 01c */ UnkStruct_020030d8 mVelocity;
    /* 028 */ s16 mTimer;
    /* 02a */ u8 pad_02a[2];
    /* 02c */ Bounds mUnk_02c;
    /* 098 */ UnkStruct_020030e8 mUnk_098;
    /* 108 */ ReactiveObject *mOwner;
};

class UnkStruct_0218c4d0 {
public:
    UnkStruct_0218c4d0();
    ~UnkStruct_0218c4d0();
    void RemoveFromListAtPos();
    void RefreshBoundsAtPos();
    void InitFromRecordAndAddToList();
    void DrawEnd();
    void DrawAtTileCenter();
    void InitEnd(UnkStruct_0218ba40 *a, Vector *b, u16 c, s32 *d, s32 *e);
    void AdvancePathIndex();
    BOOL AdvanceAlongPath();

    /* 000 */ Vector mPos;
    /* 010 */ Vector mPrevPos;
    /* 020 */ PlaneVector mTileStartPos;
    /* 02c */ s32 mPathIndexForward;
    /* 030 */ s32 mPathIndexReversed;
    /* 034 */ u16 mPathIndex;
    /* 036 */ u8 pad_036[2];
    /* 038 */ Bounds mUnk_038;
    /* 0a4 */ UnkStruct_0218ba40 *mOwner;
};

class UnkStruct_0218ba40 : public ReactiveObject {
public:
    UnkStruct_0218ba40();
    virtual ~UnkStruct_0218ba40();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual void ReactToStomp();
    void DrawElements();
    void DrawElementsWrapper();
    void DrawEnds();
    void InitDirectionCodes();
    void ClearPositionTiles();
    void WritePositionTiles();
    void PushEndPosition();
    void InitPositions();
    void InitEnds();
    void InitPathEndHandler();
    void InitSpeed();
    BOOL func_ov109_0218a534(s32 a);
    BOOL func_ov109_0218a70c(s32 a);
    void InitElements();
    BOOL AdvanceElementsByVelocity(s32 a);
    BOOL func_ov109_0218ae20(s32 a);
    BOOL func_ov109_0218afe8();
    void SetupBoundsBetweenEnds();
    BOOL func_ov109_0218b118(s32 a);
    void func_ov109_0218b194();
    void ReversePath();
    void func_ov109_0218b3cc();
    void WriteEndTiles();
    BOOL IsAtPathEnd();
    BOOL AdvanceEndsOrRunPathEndHandler(s32 a);
    BOOL AdvanceCurrentFunc(s32 a);
    void SetCurrentFunc(Unk0218ba40FnB a, s32 b);
    static void func_ov109_0218b6ec(UnkStruct_0218ba40 *a, SlotPlayer *b);
    static void func_ov109_0218b764(UnkStruct_0218ba40 *a, SlotPlayer *b);

    /* 3f4 */ u8 mInnerCount;
    /* 3f5 */ u8 mUnk_3f5;
    /* 3f6 */ u8 mUnk_3f6;
    /* 3f7 */ u8 pad_3f7;
    /* 3f8 */ UnkStruct_020030d8 *mPositions;
    /* 3fc */ s16 mTimer;
    /* 3fe */ s8 mUnk_3fe;
    /* 3ff */ u8 pad_3ff;
    /* 400 */ s8 *mDirectionCodes;
    /* 404 */ s32 mDirectionCodeCount;
    /* 408 */ s8 mClearTilesPending;
    /* 409 */ s8 mUnk_409;
    /* 40a */ s8 mUnk_40a;
    /* 40b */ s8 mUnk_40b;
    /* 40c */ Unk0218ba40Fn mPathEndHandler;
    /* 414 */ u8 pad_414[4];
    /* 418 */ s32 mSpeed;
    /* 41c */ UnkStruct_020030e8 mUnk_41c;
    /* 48c */ Unk0218ba40FnB mCurrentFunc;
    /* 494 */ s8 mCurrentFuncStep;
    /* 495 */ u8 pad_495[3];
    /* 498 */ Unk0218ba40Fn mUnk_498;
    /* 4a0 */ UnkStruct_0218c4d0 mEnds[2];
    /* 5f0 */ UnkStruct_0218ac40 *mElements;
};

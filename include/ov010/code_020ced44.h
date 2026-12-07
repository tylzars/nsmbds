#pragma once

#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "types.h"

class BumpingBlock : public ReactiveObject {
public:
    BumpingBlock() {}
    virtual ~BumpingBlock() {}
    void ResetBumpState();
    void JumpContactSlots();
    void JumpSlotPlayer(u32 a);
    void KnockBackContactSlots();
    void KnockBackSlotPlayer(u32 a);

    /* 3f4 */ UnkStruct_020391e8 mBumpScale;
    /* 400 */ s32 mHomePosY;
    /* 404 */ u8 mContentStruck;
    /* 405 */ s8 mContactSlots[2];
    /* 407 */ s8 mStrikerSlots[2];
    /* 409 */ s8 mUnk_409[2];
    /* 40b */ u8 mSlotLaunched[2];
    /* 40d */ s8 mUnk_40d[2];
    /* 40f */ u8 mUnk_40f[2];
    /* 411 */ u8 mUnk_411;
    /* 412 */ u8 mBumpActive;
    /* 413 */ u8 mContactKind;
    /* 414 */ u8 mUnk_414[2];
    /* 416 */ u8 mUnk_416[2];
    /* 418 */ u8 mBumpDisabled;
    /* 419 */ u8 pad_419;
    /* 41a */ u16 mUnk_41a;
};

class UnkStruct_020cf544;
typedef BOOL (UnkStruct_020cf544::*Unk020cf544Fn)();

class UnkStruct_020cf544 : public BumpingBlock {
public:
    UnkStruct_020cf544() {}
    virtual ~UnkStruct_020cf544() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL func_ov010_020cfb84();
    void func_ov010_020cfd10();
    BOOL func_ov010_020cfdf0();
    BOOL func_ov010_020cfe0c();
    BOOL func_ov010_020cff44();
    void func_ov010_020d0058();

    void func_ov010_020d0288();
    void func_ov010_020d030c();
    void func_ov010_020d03a4();
    void func_ov010_020d0490();
    void func_ov010_020d052c();
    void func_ov010_020d0530();
    BOOL func_ov010_020d06a8();
    BOOL func_ov010_020d07e8();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk020cf544Fn *a);
    BOOL func_ov010_020d060c(u16 b);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk020ab18cA mUnk_488;
    /* 4a4 */ u8 pad_4a4[0x4b4 - 0x4a4];
    /* 4b4 */ UnkStruct_02039208 mUnk_4b4;
    /* 4c4 */ UnkStruct_02039208 mUnk_4c4;
    /* 4d4 */ UnkStruct_020391e8 mUnk_4d4;
    /* 4e0 */ Unk020cf544Fn *mCurrentFuncEntry;
    /* 4e4 */ u8 pad_4e4[4];
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ s32 mUnk_4ec;
    /* 4f0 */ s32 mUnk_4f0;
    /* 4f4 */ s32 mUnk_4f4;
    /* 4f8 */ u16 mUnk_4f8;
    /* 4fa */ u8 pad_4fa[0x4fe - 0x4fa];
    /* 4fe */ u16 mUnk_4fe;
    /* 500 */ u16 mUnk_500;
    /* 502 */ u16 mUnk_502;
    /* 504 */ u16 mUnk_504;
    /* 506 */ s16 mUnk_506;
    /* 508 */ u8 mUnk_508;
    /* 509 */ u8 mUnk_509;
    /* 50a */ u8 mUnk_50a;
    /* 50b */ u8 mUnk_50b;
    /* 50c */ u8 mUnk_50c;
    /* 50d */ u8 pad_50d;
    /* 50e */ u8 mUnk_50e;
    /* 50f */ u8 mUnk_50f;
    /* 510 */ s8 mCurrentFuncStep;
    /* 511 */ u8 pad_511[3];
};

void func_ov010_020d0984(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
void RecordStrikerSlot(BumpingBlock *block, ReactiveObject *touchingObject);
void RecordSideContact(BumpingBlock *block, ReactiveObject *touchingObject);
void RecordStrikerSlotAndStartBump(BumpingBlock *block, ReactiveObject *touchingObject);
void RecordContactSlotAndMarkContent(BumpingBlock *block, ReactiveObject *touchingObject);
void RecordContactSlotAndStrikeObject(BumpingBlock *block, ReactiveObject *touchingObject);

extern const s32 data_ov010_02121438[2];
extern const Unk0216c014 data_ov010_02121440;
extern const Unk0216c014 data_ov010_0212144c;
extern const u16 data_ov010_02121458[10];
extern const Unk020a47a0 data_ov010_0212146c;
extern const s32 data_ov010_02121488[9];
extern u8 data_ov010_02124020[32];
extern Unk020cf544Fn data_ov010_02129348;
extern Unk020cf544Fn data_ov010_02129350;
extern Unk020cf544Fn data_ov010_02129358;
extern Unk020cf544Fn data_ov010_02129360;

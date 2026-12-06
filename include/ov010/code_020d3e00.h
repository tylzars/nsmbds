#pragma once

#include "main/code_0200a234.h"
#include "ov000/code_020abcfc.h"
#include "ov010/code_020ced44.h"
#include "ov010/code_020d0288.h"
#include "types.h"

class UnkStruct_020d5120 : public UnkStruct_020d0be4 {
public:
    virtual ~UnkStruct_020d5120() {}
};

class UnkStruct_020d5240;
typedef BOOL (UnkStruct_020d5240::*Unk020d5240Fn)(u8);

class UnkStruct_020d5240 : public UnkStruct_020cee6c {
public:
    virtual ~UnkStruct_020d5240();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 ReactToHazard();
    BOOL func_ov010_020d561c(u8 a);
    void func_ov010_020d56b0();
    void AdvanceCurrentFuncOrDefault(u8 a);
    BOOL SetCurrentFunc(Unk020d5240Fn a, u8 b);

    /* 41c */ Unk020abcfc mBounds;
    /* 488 */ Unk020ab18cA mBoundsRecord;
    /* 4a4 */ UnkStruct_02039208 mBoundsScale;
    /* 4b4 */ Unk020d5240Fn mCurrentFuncs[5];
    /* 4dc */ u16 mEndTimer;
    /* 4de */ u8 pad_4de[2];
    /* 4e0 */ u16 mUnk_4e0;
    /* 4e2 */ u16 mCurrentFuncSlot;
    /* 4e4 */ u16 mInList;
    /* 4e6 */ s8 mCurrentFuncSteps[5];
    /* 4eb */ u8 mUnk_4eb;
};

u16 func_ov010_020d4530(s32 a);
BOOL func_ov010_020d4fd8(void);
UnkStruct_020d5120 *func_ov010_020d506c(void);
UnkStruct_020d0be4 *func_ov010_020d50cc(void);

struct Unk02124350 {
    /* 00 */ UnkStruct_020d0be4 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

struct Unk0212435c {
    /* 00 */ UnkStruct_020d5120 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

extern Unk02124350 data_ov010_02124350;
extern Unk0212435c data_ov010_0212435c;

extern const s32 gShakeOffsetX[15];
extern const s32 gShakeOffsetY[15];

#pragma once

#include "types.h"
#include "autoload_2/code_02043380.h"

class Unk02044cc8;

class UnkStruct_0201325c;
class Unk0204d82c;

struct Unk0204d2acD {
    Unk0204d2acD() {}
    Unk0204d2acD(UnkStruct_0201325c *o) : mUnk_00(0), mUnk_04(0), mUnk_08(o) {}
    /* 00 */ Unk0204d2acD *mUnk_00;
    /* 04 */ Unk0204d2acD *mUnk_04;
    /* 08 */ UnkStruct_0201325c *mUnk_08;
};

struct Unk0204d428 {
    Unk0204d2acD *func_0204d428(s32 b);
    /* 00 */ Unk0204d2acD *mUnk_00;
    /* 04 */ Unk0204d2acD *mUnk_04;
};

struct Unk0204d2acB : public Unk0204d2acD {
    Unk0204d2acB(UnkStruct_0201325c *o) {
        Unk0204d2acB *b = this;
        b->mUnk_00 = 0;
        b->mUnk_04 = 0;
        b->mUnk_08 = o;
        b->mUnk_0c = 0;
        b->mUnk_0e = 0;
    }
    ~Unk0204d2acB();
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0204d2acC : public Unk0204d2acD {
    Unk0204d2acC(UnkStruct_0201325c *o) : Unk0204d2acD(o) {}
    ~Unk0204d2acC();
};

struct Unk0204d2acA : public Unk02043750 {
    Unk0204d2acA(UnkStruct_0201325c *o) {
        func_02043b58(this);
        mUnk_10 = o;
    }
    /* 10 */ UnkStruct_0201325c *mUnk_10;
};

struct Unk0204d2acN : public Unk0204d2acA {
    Unk0204d2acN(UnkStruct_0201325c *o) : Unk0204d2acA(o), mUnk_14(o), mUnk_24(o), mUnk_34(o) {}
    s32 func_0204d6dc();
    /* 14 */ Unk0204d2acB mUnk_14;
    /* 24 */ Unk0204d2acB mUnk_24;
    /* 34 */ Unk0204d2acC mUnk_34;
};

class UnkStruct_0201325c {
public:
    static void *operator new(unsigned long size);
    static void operator delete(void *p);
    UnkStruct_0201325c();
    virtual s32 TryInitOnCreate();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 Release();
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 AdvanceOnExecute();
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 DrawObject();
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);
    virtual void NotifyEndRequested();
    virtual s32 func_v13(u32 a, Unk02044cc8 *b);
    virtual s32 func_v14(u32 a, Unk02044cc8 *b);
    virtual s32 TryCreateModelsOrLocateTex();
    virtual ~UnkStruct_0201325c();
    UnkStruct_0201325c *func_0201311c();
    UnkStruct_0201325c *func_0201313c();
    s32 func_0204cac0();
    s32 func_0204cb20();
    void func_0204cc04();
    UnkStruct_0201325c *func_0204d078();
    void RequestEnd();
    void func_ov010_020d823c(void *b);
    void func_ov057_0217501c();
    void func_ov057_021750b4();
    s32 func_01ffd290();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mEndRequested;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mGateBlockFlags;
    /* 14 */ Unk0204d2acN mUnk_14;
    /* 54 */ Unk0204d82c *mUnk_54;
    /* 58 */ Unk02044cc8 *mUnk_58;
};

typedef struct Unk0204d46cM {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0204d46cM;

typedef struct Unk0204d46c : public Unk0204d428 {
    Unk0204d46c(Unk0204d46cM &a);
    BOOL func_0204d46c();
    BOOL func_0204d4e4(Unk0204d2acB *b);
    /* 08 */ Unk0204d46cM mUnk_08;
} Unk0204d46c;

typedef struct Unk0204d7b4 {
    Unk0204d7b4(Unk0204d46cM &a);
    Unk0204d2acA *func_0204d6fc(s32 b, Unk0204d2acA *c);
    Unk0204d2acA *func_0204d758(s32 b, Unk0204d2acA *c);
    BOOL func_0204d7b4();
    /* 00 */ Unk0204d2acA *mUnk_00;
    /* 04 */ Unk0204d46cM mUnk_04;
} Unk0204d7b4;

class Unk0204d82c {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual s16 func_v2(s32 b);
    virtual void func_v3(s32 b);
    BOOL func_0204d82c();
    s16 func_0204d860(s32 b);
    void func_0204d908();
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ u8 mUnk_0c[6];
    /* 12 */ s16 mUnk_12;
};

void UpdateObjectLists(void);
UnkStruct_0201325c *func_0204d630(s32 a, UnkStruct_0201325c *b);
UnkStruct_0201325c *FindNextObjectOfKind(s32 kind, UnkStruct_0201325c *previous);
UnkStruct_0201325c *func_0204d6a8(s32 a);
s32 LookupLoopProcName(s32 loopNumber);
void SetTrackMuteByFlag(s32 a);
s32 CreatePlayerHeapAndSaveState(void);
void SetCurrentSoundArchive(s32 a);
void func_0204dad8(s32 a);
void SetThreePlayersPlayableSeqCount(s32 a);
void func_0204db48(s32 *a);
extern "C" {
BOOL func_0204dc2c(s32 a, s32 b, s32 c);
s32 ComputeAbsoluteValue(s32 a);
s32 func_0204dc54(s32 a, s32 b, s32 c);
s32 func_0204dc6c(s32 a, s32 b, s32 c);
void SetAndMovePlayerVolume(s32 a, s32 b);
}
void SetCaptureOutputEffectUnguarded(u32 a);
void func_0204dd00(s32 a);
void StopMatchingSeqArcSlots(s32 a, s32 b);

extern Unk0204d2acN *data_0208faf8;
extern u32 data_0208fb04;
extern Unk0204d2acD *gCurrentObject;

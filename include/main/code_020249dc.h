#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class UnkStruct_02023920;
class UnkStruct_02023a8c;
class EndResetHook;

struct SoundEntryPool;

extern UnkStruct_02023920 gObjectFade;
extern UnkStruct_02023a8c gEndFade;
extern EndResetHook gEndResetHook;
extern u8 data_ov130_021395e0;
extern SoundEntryPool gSoundEntryPool;
extern u8 data_0203d2ac;

void ResetMenuArchivesAndSound(void);
void RemoveAllSoundEntries(SoundEntryPool *a);
void ResetMusicAndJingleState(void);
void StopAndResetWindowFade(void);

void func_02024ee8(void);
void func_02024ee0(void);
void ResetDisplayAndSetupG3xLight(void);
BOOL RequestObjectIfChanged(u32 a, u32 b);
void RequestObjectIfChangedWithValue(u32 a, u32 b, u32 c);
void StartDisplayAndRequestObject(void);
BOOL CreateRequestedObjectIfPending(void);

class UnkStruct_0203d2d0 : public EndOnFailedCreateProcess {
public:
    BOOL func_02024e50();
    UnkStruct_0203d2d0();
    virtual ~UnkStruct_0203d2d0();
    virtual s32 TryPassCreateGate();
    virtual void ProcessCreateResult(s32 a);
    virtual s32 TryPassDeleteGate();
    virtual void ProcessDeleteResult(s32 a);
    virtual s32 TryPassExecuteGate();
    virtual void ProcessExecuteResult(s32 a);
    virtual s32 TryPassDrawGate();
    virtual void ProcessDrawResult(s32 a);

    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mObjPaletteIndex;
};

extern "C" {
void func_02024ab8(void);
void func_02024ad0(void *a);
}

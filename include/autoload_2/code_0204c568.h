#pragma once

#include "types.h"

struct Unk0204d2acN;
class Process;

typedef struct Unk0204c9a4V {
    /* 00 */ Process *(*mUnk_00)(void);
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0204c9a4V;

typedef struct Unk0204c9a4W {
    /* 00 */ Unk0204c9a4V mUnk_00;
    /* 08 */ BOOL (*mUnk_08)(void);
} Unk0204c9a4W;

s32 WriteBackupBlockToBothHalves(u8 *a, u32 b, u32 c);
s32 InitBackupAndStoreString(void *a, u8 *b);
u64 GetScaledTick(void);
void InitTick(void);
Process *func_0204c908(u16 a, u32 b, u32 c);
Process *func_0204c920(u16 a, Process *b, u32 c, u32 d);
void func_0204c948(u16 a);
s32 func_0204c974(u16 a);
Process *func_0204c9a4(u16 a, Unk0204d2acN *b, u32 c, u32 d);
void func_0204ca80(u16 a, Unk0204d2acN *b, u32 c, u32 d);
s32 RunCreatePass(Process *process);
extern u8 gCreatingObjectStep;
extern u8 data_0208faec;
extern u16 gCreatingObjectId;
extern u16 data_0208faf4;

#pragma once

#include "types.h"
#include "autoload_2/process_kinds.h"

struct ObjectLinks;
class Process;

typedef struct ProcessKind {
    /* 00 */ Process *(*mCreateFunc)(void);
    /* 04 */ u16 mFirstPriority;
    /* 06 */ u16 mSecondPriority;
} ProcessKind;

typedef struct ProcessKindRecord {
    /* 00 */ ProcessKind mKind;
    /* 08 */ BOOL (*mLoadFunc)(void);
} ProcessKindRecord;

s32 WriteBackupBlockToBothHalves(u8 *data, u32 dataSize, u32 unitIndex);
s32 InitBackupAndStoreString(void *backupType, u8 *sourceString);
u64 GetScaledTick(void);
void InitTick(void);
Process *func_0204c908(u16 kindNumber, u32 creationParam, u32 category);
Process *func_0204c920(u16 kindNumber, Process *parentProcess, u32 creationParam, u32 category);
void func_0204c948(u16 kindNumber);
s32 func_0204c974(u16 kindNumber);
Process *func_0204c9a4(u16 kindNumber, ObjectLinks *parentLinks, u32 creationParam, u32 category);
void func_0204ca80(u16 kindNumber, ObjectLinks *parentLinks, u32 creationParam, u32 category);
extern u8 gCreatingObjectStep;
extern u8 data_0208faec;
extern u16 gCreatingObjectId;
extern u16 data_0208faf4;

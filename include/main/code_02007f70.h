#pragma once

#include "types.h"
#include "code_02060510.h"

struct FSOverlayInfo;

extern char data_0203a280[];
extern char data_0203a290[];
extern char data_0203a2a0[];
extern char data_0203a2b4[];
extern void *(*data_0203a390[])(FSFile *, s32);

void HaltWithRegisters(void);

u32 UnloadOverlayWrapper(u32 a, u32 b);
u32 LoadOverlayWrapper(u32 a, u32 b);
u32 LoadOverlayInfoWrapper(FSOverlayInfo *a, u32 b, u32 c);
s32 ReadFileOrHalt(FSFile *a, void *b, s32 c);
u32 OpenFileFastOrHalt(FSFile *a, FSFileID b);
void ExitThreadWithFunctionName(const char *a);
void *func_0200869c(u32 a);
u32 func_02008784(u32 a, void *b);
void func_020087c0(void *a);
void *func_020087e0(u32 a);
void *func_020087f0(u32 a);
void *func_02008800(u32 a);
void *func_02008810(u32 a, s32 b);
void *LoadFileIdToHeap(u32 a, s32 b);
s32 func_020088fc(u32 a, void *b, s32 c);
s32 func_02008934(u32 a, void *b);
void *func_02008944(FSFile *a, s32 b);
void func_02008970(void);
void func_02008980(void);
void func_02008990(u8 a);
void *LoadOpenFileViaTemporaryBuffer(FSFile *a, s32 b);

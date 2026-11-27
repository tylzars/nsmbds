#pragma once

#include "types.h"
#include "main/code_020076ac.h"
#include "code_0206a300.h"
#include "code_0206ab48.h"
#include "code_0206b1a8.h"
#include "code_02061d7c.h"

extern u32 data_02085c24;
extern s32 data_02085c2c;
extern u32 data_02085c30;
extern s32 data_02085c34;
extern u32 data_02085cf8;
extern u8 data_02085cfc;
extern u8 data_02039208[];
extern char data_0203a280[];
extern char data_0203a290[];
extern char data_0203a2a0[];
extern char data_0203a2b4[];
extern void *(*data_0203a390[])(FSFile *, s32);

extern "C" {
void func_02060e68(s32 a);
void func_020651b8(void);
void func_02067258(void *a, u32 b);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
s32 func_0206a2f0(FSFile *file, void *dst, s32 len);
u32 FS_LoadOverlayInfo(FSOverlayInfo *info, u32 selector, u32 index);
void func_02044a50(void *a);
void *func_02044a6c(u32 a);
void *func_02044a8c(u32 a, s32 b);
}

UnkStruct_020076ac *func_02014170(UnkStruct_020076ac *a);
s32 func_0200e660(s32 a);
u16 func_02009394(u32 a);
void *func_02008f50(u32 a);
u32 func_02009478(u32 *a);
void func_02008ff4(void);
void func_0200765c(const void *a, u32 b);
void func_02007684(const void *a, u32 b);
s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f);
s32 func_02013bd0(UnkStruct_020076ac *a);
s32 func_02008e54(FSFile *a, u32 b);
s32 func_02008e00(void *a);
s32 func_02008d80(FSFile *a, void *b, u32 c);
void func_020045ec(void);

u32 func_02008588(u32 a, u32 b);
u32 func_02008594(u32 a, u32 b);
u32 func_020085a0(FSOverlayInfo *a, u32 b, u32 c);
s32 func_020085ac(FSFile *a, void *b, s32 c);
u32 func_020085e4(FSFile *a, const u8 *b);
u32 func_0200860c(FSFile *a, FSFileID b);
u32 func_02008648(FSFileID *a, const u8 *b);
void func_02008670(const char *a);
void *func_0200869c(u32 a);
u32 func_02008784(u32 a, void *b);
void func_020087c0(void *a);
void *func_020087e0(u32 a);
void *func_020087f0(u32 a);
void *func_02008800(u32 a);
void *func_02008810(u32 a, s32 b);
void *func_02008828(u32 a, s32 b);
s32 func_020088fc(u32 a, void *b, s32 c);
s32 func_02008934(u32 a, void *b);
void *func_02008944(FSFile *a, s32 b);
void func_02008970(void);
void func_02008980(void);
void func_02008990(u8 a);
void *func_020089a0(FSFile *a, s32 b);

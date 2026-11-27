#pragma once

#include "types.h"
#include "main/code_02005230.h"
#include "code_02060510.h"
#include "code_0206f53c.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_020674bc.h"
struct Unk02044ba0;
struct Unk02044cc8;
struct Unk02056940;

struct Unk0203a6c0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02085d0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern Unk0203a6c0 data_0203a6c0[];
extern s8 data_0203a2cc;
extern u8 data_0203ab40[];
extern u8 data_0203ab48[];
extern u8 data_0203ab54[];
extern u32 data_0208b730;
extern FSArchive *data_02085d08;
extern s16 data_02085d04;
extern u16 data_02085d00;
extern s32 data_02085a84;
extern Unk02085d0c data_02085d0c[];

extern "C" {
void *func_02044b3c(s32 a, u32 b, s32 c);
void func_02044b20(s32 a, void *b);
struct Unk02044ba0;
u32 func_02044b78(Unk02044ba0 *a, u32 b);
struct Unk02044cc8;
u32 func_02044ea4(Unk02044cc8 *self, s32 a);
u32 func_02056a5c(FSFile *a, Unk02056940 *b, u32 c);
u8 * func_02056a9c(Unk02056940 *a, u32 b);
u32 func_02056ac4(Unk02056940 *a);
u32 func_02056aec(Unk02056940 *a, const u8 *b, void *c);
s32 func_0207d2a4(const u8 *a, const u8 *b, u32 c);
u32 func_0206a230(const u8 *a);
FSArchive * func_02069c50(const u8 *a, s32 b);
void func_0206a7a8(u32 a);
u32 func_02046c88(void);
void func_02065c50(void);
void func_02065c7c(void);
void func_020671c4(void *a, void *b);
BOOL func_020673bc(MIUncompContextLZ *a, void *b);
void func_020651b8(void);
void MI_CpuCopy8(const void *a, void *b, u32 c);
}

void func_020045ec(void);
s32 func_020085ac(FSFile *a, void *b, s32 c);
u32 func_0200860c(FSFile *a, FSFileID b);
u32 func_020085e4(FSFile *a, const u8 *b);
u32 func_02008648(FSFileID *a, const u8 *b);
void func_02007684(const void *a, u32 b);
void func_0200765c(const void *a, u32 b);
void func_0200984c(void);
BOOL func_02009560(u32 a);

void *func_02008a6c(FSFile *a, s32 b);
s32 func_02008cd8(u32 a, void *b, u32 c);
s32 func_02008d14(FSFileID a, void *b, u32 c);
s32 func_02008d80(FSFile *a, void *b, u32 c);
BOOL func_02008e00(void *a);
FSFileID func_02008e2c(u32 a);
BOOL func_02008e54(FSFile *a, u32 b);
void *func_02008f50(u32 a);
void func_02008ff4(void);
BOOL func_0200902c(s32 *a, s32 *b, s32 c, s32 d);
void func_02009084(void);
void func_020090d0(s32 *a);
void func_020090f8(u32 a);
BOOL func_02009134(s32 *a, s32 b, s32 c);
BOOL func_0200917c(u32 a, s32 b);
BOOL func_02009190(u32 a, s32 b);
BOOL func_020091a4(u32 a, s32 b, s32 c);
void func_02009288(void *a, s32 b);
void *func_020092b0(u32 a, u32 b, s32 c, s32 d);
u16 func_0200936c(u32 a);
u16 func_02009394(u32 a);
void func_020093f8(s32 a, s32 b);
BOOL func_02009410(u16 a);
void func_02009424(void);
u32 func_02009478(u32 *a);
void func_02009484(void);
void func_020094b8(s32 a);
void func_02009510(u32 p);

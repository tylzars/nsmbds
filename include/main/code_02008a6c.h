#pragma once

#include "types.h"
#include "main/code_02005230.h"
#include "code_02060510.h"
#include "code_0206f53c.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_020674bc.h"
#include "code_02066e98.h"
#include "code_0204430c.h"
#include "code_02046644.h"
#include "code_02069af8.h"
#include "code_0206a7a8.h"
#include "code_0207d1b8.h"
#include "code_0206a230.h"
#include "code_02064dd8.h"
#include "code_02056940.h"
#include "code_02044cc8.h"
struct Unk02044ba0;
struct Unk02044cc8;
struct Unk02056940;

struct Unk0203a6c0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ Unk02044cc8 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ const char *mUnk_0c;
    /* 10 */ const char *mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk02085d0c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern Unk0203a6c0 data_0203a6c0[];
extern u8 data_02026ce0[];
extern u8 data_0203267c[];
extern s8 data_0203a2cc;

extern FSArchive *data_02085d08;
extern s16 data_02085d04;
extern u16 data_02085d00;
extern s32 data_02085a84;
extern Unk02085d0c data_02085d0c[];

extern "C" {
void func_02065c50(void);
void func_02065c7c(void);
void func_020671c4(void *a, void *b);
s32 func_020673bc(MIUncompContextLZ *a, void *b, u32 c);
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
BOOL func_0200902c(s32 *a, s32 *b, s32 c, Unk02044cc8 *d);
void func_02009084(void);
void func_020090d0(const s32 *a);
void func_020090f8(u32 a);
BOOL func_02009134(const s32 *a, s32 b, Unk02044cc8 *c);
BOOL func_0200917c(u32 a, Unk02044cc8 *b);
BOOL func_02009190(u32 a, Unk02044cc8 *b);
BOOL func_020091a4(u32 a, s32 b, Unk02044cc8 *c);
void func_02009288(void *a, Unk02044cc8 *b);
void *func_020092b0(const char *a, const char *b, Unk02044cc8 *c, s32 d);
u16 func_0200936c(u32 a);
u32 func_02009394(u32 a);
void func_020093f8(s32 a, s32 b);
BOOL func_02009410(u16 a);
void func_02009424(void);
u32 func_02009478(u32 *a);
void func_02009484(void);
void func_020094b8(s32 a);
void func_02009510(u32 p);

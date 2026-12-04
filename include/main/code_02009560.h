#pragma once

#include "types.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "code_0205a340.h"
#include "code_02063894.h"
#include "code_0206a778.h"
#include "code_0206a300.h"
#include "code_02044cc8.h"
#include "code_0204430c.h"
#include "code_0206320c.h"
#include "code_02059220.h"
#include "code_0206b180.h"
#include "code_02046644.h"
#include "main/code_0200a234.h"
struct Unk0204430c;

struct Unk02022cb4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

extern u8 data_020887f8;
extern u16 data_0208883c;
extern const s32 data_020262d0[3];
extern const s32 data_020262dc[4];
extern void *(*data_0208b690)(u32);
extern s32 data_02085e0c;
extern u8 *data_02085e10;
extern u32 data_02085e14;

extern "C" {
void IC_InvalidateRange(void *a, u32 b);
void DC_InvalidateRange(void *a, u32 b);
void DC_StoreRange(const void *a, u32 b);
}

void func_020045ec(void);

BOOL func_02009560(u32 a);
void func_02009798(FSOverlayInfo *a);
void func_020097d0(void);
void func_020097ec(void);
BOOL func_02009800(void);
void *func_0200981c(u32 a);
void func_02009828(void *a, u32 b);
void func_0200984c(void);
void *func_02009864(void *a, u32 b);
void func_02009878(u32 a, u32 b);
void func_020098cc(u32 a, u32 b);
void func_02009918(u32 a, u32 b, s32 c);
void func_02009980(u32 a, u32 b);
void func_020099c8(u32 a, u32 b, s32 c);
void func_02009a30(u32 a, u32 b, s32 c);
void func_02009a98(u32 a, u32 b);
u32 func_02009acc(u32 a);
u32 func_02009af0(u32 a);
void func_02009b64(void);
BOOL func_02009b94(u32 a);
void *func_02009bc8(u32 a);
void *func_02009c14(u32 a, u8 b);
Unk02022cb4 *func_02009c64(u32 a, u8 b);
void *func_02009cb4(u32 a);
UnkStruct_0203ab60 *func_02009cd4(u32 a);
void func_02009d30(UnkStruct_0203ab60 *a, s32 b);
BOOL func_02009d6c(u32 a, UnkStruct_0203ab60 *b, s32 c);
void *func_02009dc0(u32 a, UnkStruct_0203ab60 *b, s32 c);
BOOL func_02009dec(NNSG3dResFileHeader *a, s32 b);
void *func_02009e7c(u32 a, UnkStruct_0203ab60 *b, s32 c, u8 d);
void *func_02009ed4(u32 a, UnkStruct_0203ab60 *b, s32 c, u8 d);
UnkStruct_0203ab60 *func_02009f2c(u32 a, UnkStruct_0203ab60 *b, s32 c);
UnkStruct_0203ab60 *func_02009f8c(u32 a, UnkStruct_0203ab60 *b, s32 c, s32 d, u8 e);
UnkStruct_0203ab60 *func_0200a020(u32 a, UnkStruct_0203ab60 *b, s32 c, s32 d, u8 e);
void func_0200a0b4(void);
void func_0200a10c(UnkStruct_0203ab60 *a);
void *func_0200a138(UnkStruct_0203ab60 *a, u32 b);
void *func_0200a194(UnkStruct_0203ab60 *a, u32 b, u8 c);

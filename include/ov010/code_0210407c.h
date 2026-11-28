#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020fec28.h"
#include "ov010/code_020ffe90.h"
#include "ov010/code_020fd6b8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "main/code_02021d78.h"
#include "main/code_0202509c.h"
#include "code_02043380.h"

extern Unk02020608Fn1 data_ov010_021282f0;
extern Unk02020608Fn1 data_ov010_02127dd8;
extern Unk02020608Fn1 data_ov010_02127b28;
extern Unk02020608Fn1 data_ov010_02127b20;
extern Unk02020608Fn1 data_ov010_02128308;
extern Unk02020608Fn1 data_ov010_02127b30;
extern Unk02020608Fn1 data_ov010_02127b40;
extern Unk02020608Fn1 data_ov010_02127e38;
extern Unk02020608Fn1 data_ov010_02127b50;
extern Unk02020608Fn1 data_ov010_02127b48;
extern Unk02020608Fn1 data_ov010_02127b58;
extern Unk02020608Fn1 data_ov010_02127b60;
extern Unk02020608Fn1 data_ov010_02127b70;
extern Unk02020608Fn1 data_ov010_02127e98;
extern Unk02020608Fn1 data_ov010_02127f18;
extern Unk02020608Fn1 data_ov010_02127ba8;
extern Unk02020608Fn1 data_ov010_02127ba0;
extern Unk02020608Fn1 data_ov010_02127b98;
extern Unk02020608Fn1 data_ov010_02127b90;
extern Unk02020608Fn1 data_ov010_02127b88;
extern Unk02020608Fn1 data_ov010_02127b80;
extern Unk02020608Fn1 data_ov010_02127b78;
extern Unk02020608Fn1 data_ov010_02127968;
extern Unk02020608Fn1 data_ov010_021278e8;
extern Unk02020608Fn1 data_ov010_021279a0;
extern Unk02020608Fn1 data_ov010_02127be8;
extern Unk02020608Fn1 data_ov010_021278f0;
extern Unk02020608Fn1 data_ov010_02127fa8;
extern Unk02020608Fn1 data_ov010_02127ab0;
extern Unk02020608Fn1 data_ov010_02127fa0;
extern Unk02020608Fn1 data_ov010_02127df0;
extern Unk02020608Fn1 data_ov010_02127be0;
extern Unk02020608Fn1 data_ov010_02127ff8;
extern Unk02020608Fn1 data_ov010_02128138;
extern Unk02020608Fn1 data_ov010_02127fd8;
extern Unk02020608Fn1 data_ov010_02127af8;
extern Unk02020608Fn1 data_ov010_02127af0;
extern Unk02020608Fn1 data_ov010_02127b00;
extern u32 data_ov010_02122698[];

struct Unk02104d28 {
    Unk02104d28(s32 a, s32 b) : mUnk_00(a, b) {}

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ u16 mUnk_0c;
};

void func_ov010_02113074(Unk02020608 *a, UnkStruct_020fc988 *b);
void func_ov010_02114274(Unk02020608 *a, UnkStruct_020fc9f8 *b);
void func_ov010_02108dc8(Unk02020608 *a, s32 b);

void func_ov010_021041b4(Unk02020608 *a);
void func_ov010_021041e8(Unk02020608 *a);
void func_ov010_02104284(Unk02020608 *a);
void func_ov010_021042fc(Unk02020608 *a);
BOOL func_ov010_02104368(Unk02020608 *a);
void func_ov010_02104428(Unk02020608 *a);
void func_ov010_02104474(Unk02020608 *a, UnkStruct_02039208 *b);
BOOL func_ov010_0210449c(Unk02020608 *a);
BOOL func_ov010_021045ec(Unk02020608 *a, s32 b);
BOOL func_ov010_02104648(Unk02020608 *a, s32 b);
BOOL func_ov010_021046fc(Unk02020608 *a, s32 b, s32 c);
BOOL func_ov010_021047c0(Unk02020608 *a, s32 *b);
BOOL func_ov010_02104810(Unk02020608 *a, s32 *b);
BOOL func_ov010_02104884(Unk02020608 *a);
BOOL func_ov010_021048cc(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e);
BOOL func_ov010_02104a74(Unk02020608 *a, s32 b, s32 c, s32 d, s32 e);
void func_ov010_02104c9c(Unk02020608 *a);
void func_ov010_02104ccc(Unk02020608 *a);
BOOL func_ov010_02104d28(Unk02020608 *a, Unk02020608 *b, s32 c, s32 d);
void func_ov010_02104dc8(Unk02020608 *a);
void func_ov010_02104e20(Unk02020608 *a);
BOOL func_ov010_02104e38(Unk02020608 *a);
BOOL func_ov010_02104e6c(Unk02020608 *a);
BOOL func_ov010_02104ea0(Unk02020608 *a);
BOOL func_ov010_02104f40(Unk02020608 *a, UnkStruct_020fc988 *b);
BOOL func_ov010_02104fe8(Unk02020608 *a, s32 b);
BOOL func_ov010_02105028(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f);
BOOL func_ov010_02105338(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f);
BOOL func_ov010_02105464(Unk02020608 *a, s32 b, s16 c, u8 d, u8 e, s8 f);
BOOL func_ov010_021054e8(Unk02020608 *a, s32 b, s32 c, u8 d, u8 e, u8 f, s8 g);
BOOL func_ov010_02105530(Unk02020608 *a);

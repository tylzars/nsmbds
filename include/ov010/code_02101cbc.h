#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_021007b4.h"
#include "ov010/code_020fd6b8.h"
#include "ov000/code_020a94c8.h"
#include "ov000/unk_types.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "main/code_0201a834.h"
#include "main/code_02013c00.h"
#include "code_02043380.h"

class UnkStruct_0209a0f4;

struct Unk02102a84A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
};

extern Unk02020608Fn1 data_ov010_02127a28;
extern Unk02020608Fn1 data_ov010_021280b0;
extern Unk02020608Fn1 data_ov010_021280d0;
extern Unk02020608Fn1 data_ov010_02127a68;
extern Unk02020608Fn1 data_ov010_02127a70;
extern Unk02020608Fn1 data_ov010_02127ca0;
extern Unk02020608Fn1 data_ov010_02127a88;
extern Unk02020608Fn1 data_ov010_02127cb8;
extern Unk02020608Fn1 data_ov010_02127cd0;
extern Unk02020608Fn1 data_ov010_02127a90;
extern Unk02020608Fn1 data_ov010_02127cf8;
extern Unk02020608Fn1 data_ov010_02127a98;
extern Unk02020608Fn1 data_ov010_021281f8;
extern Unk02020608Fn1 data_ov010_02127d20;
extern Unk02020608Fn1 data_ov010_02127d28;
extern Unk02020608Fn1 data_ov010_02127ac8;
extern Unk02020608Fn1 data_ov010_02127ac0;
extern u8 data_ov010_02122e04[][0x44];
extern u8 data_ov010_02122948[][0x14];

BOOL func_ov010_0211eda0(Unk02020608 *a, Unk02020608Fn1 b, s32 c);
void func_ov010_0211f758(Unk02020608 *a, s32 b);
void func_ov010_0211f0ac(Unk02020608 *a);
void func_ov010_0211f0f4(Unk02020608 *a);
void func_ov010_0211f13c(Unk02020608 *a);
void func_ov010_0211f1d0(Unk02020608 *a);
void func_ov010_0211f274(Unk02020608 *a, s32 b);
void func_ov010_02105ea0(Unk02020608 *a);
void func_ov010_0210628c(Unk02020608 *a);
void func_ov010_021065b4(Unk02020608 *a);
void func_ov010_021071e0(Unk02020608 *a);
void func_ov010_02107d28(Unk02020608 *a);
void func_ov010_021042fc(Unk02020608 *a);
void func_ov010_021066a4(Unk02020608 *a);
void func_ov010_021071f4(Unk02020608 *a);
void func_ov010_02109180(Unk02020608 *a);
void func_ov010_021002a0(Unk02020608 *a);

BOOL func_ov010_02101cbc(Unk02020608 *a);
BOOL func_ov010_02101d74(Unk02020608 *a);
BOOL func_ov010_02101db0(Unk02020608 *a);
BOOL func_ov010_02101e68(Unk02020608 *a);
BOOL func_ov010_02101ea4(Unk02020608 *a);
BOOL func_ov010_02101f14(Unk02020608 *a);
BOOL func_ov010_02101f50(Unk02020608 *a);
BOOL func_ov010_02101fc4(Unk02020608 *a);
void func_ov010_0210200c(Unk02020608 *a);
BOOL func_ov010_02102108(Unk02020608 *a);
void func_ov010_02102144(Unk02020608 *a);
UnkStruct_02039208 func_ov010_021021cc(Unk02020608 *a);
BOOL func_ov010_02102208(Unk02020608 *a, s32 b);
BOOL func_ov010_02102278(Unk02020608 *a);
void func_ov010_021022b4(Unk02020608 *a, u8 b);
BOOL func_ov010_02102308(Unk02020608 *a);
BOOL func_ov010_02102354(Unk02020608 *a);
BOOL func_ov010_02102414(Unk02020608 *a, UnkStruct_02039208 *b);
void func_ov010_02102450(Unk02020608 *a, UnkStruct_02039208 *b);
void func_ov010_021024a4(Unk02020608 *a, UnkStruct_02039208 *b);
BOOL func_ov010_021024f8(Unk02020608 *a);
BOOL func_ov010_02102534(Unk02020608 *a);
BOOL func_ov010_021026ac(Unk02020608 *a);
void func_ov010_0210276c(Unk02020608 *a, s32 b, s16 c);
void func_ov010_02102788(Unk02020608 *a, UnkStruct_02039208 *b);
void func_ov010_021027c4(Unk02020608 *a);
UnkStruct_02039208 func_ov010_0210280c(Unk02020608 *a);
void func_ov010_02102950(Unk02020608 *a, s32 b, s32 c, s32 d);
void func_ov010_02102960(Unk02020608 *a, s32 b);
BOOL func_ov010_02102980(Unk02020608 *a);
BOOL func_ov010_021029f4(Unk02020608 *a, s32 b);
void func_ov010_02102a84(Unk02020608 *a, s32 b, Unk02102a84A *c, UnkStruct_02039208 *d);
BOOL func_ov010_02102ad4(Unk02020608 *a);
BOOL func_ov010_02102aec(UnkStruct_0209a0f4 *a, s32 b);
BOOL func_ov010_02102bc4(Unk02020608 *a);
BOOL func_ov010_02102c54(Unk02020608 *a, s32 b);
BOOL func_ov010_02102d58(Unk02020608 *a);
void func_ov010_02102d78(Unk02020608 *a, UnkStruct_02039208 *b, s16 c, u8 d);
void func_ov010_02102e68(Unk02020608 *a);
void func_ov010_02103074(Unk02020608 *a, s32 b);

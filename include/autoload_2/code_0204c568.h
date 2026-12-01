#pragma once

#include "types.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204d23c.h"







typedef struct Unk0204c9a4V {
    /* 00 */ UnkStruct_0201325c *(*mUnk_00)(void);
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0204c9a4V;

// an entry that also has a function at +8 (main reads it through Unk0201f3a4B::mUnk_08)
typedef struct Unk0204c9a4W {
    /* 00 */ Unk0204c9a4V mUnk_00;
    /* 08 */ BOOL (*mUnk_08)(void);
} Unk0204c9a4W;

typedef struct Unk0204cac0 {
    /* 00 */ u8 mUnk_00[0x10];
    /* 10 */ UnkStruct_0201325c *mUnk_10;
} Unk0204cac0;

typedef struct Unk0204cdbc {
    /* 00 */ void *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk0204cdbc;

typedef struct Unk0204cb20 {
    s32 func_0204cb20();
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ u16 mUnk_0c;
} Unk0204cb20;

typedef struct Unk0204cba0 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0204cba0;

typedef struct Unk0204d0e0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ void *mUnk_04;
} Unk0204d0e0;

s32 func_0204c568(u8 *a, u32 b, u32 c);
s32 func_0204c7f4(void *a, u8 *b);
u64 func_0204c8c0(void);
void func_0204c8fc(void);
UnkStruct_0201325c *func_0204c908(u16 a, u32 b, u32 c);
UnkStruct_0201325c *func_0204c920(u16 a, UnkStruct_0201325c *b, u32 c, u32 d);
void func_0204c948(u16 a);
s32 func_0204c974(u16 a);
UnkStruct_0201325c *func_0204c9a4(u16 a, void *b, u32 c, u32 d);
void func_0204ca80(u16 a, void *b, u32 c, u32 d);
s32 func_0204cba0(void *p);


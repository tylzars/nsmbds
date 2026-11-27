#pragma once

#include "types.h"
#include "code_02043380.h"

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0204ccec;

typedef struct Unk0204ccecV {
    /* 00 */ u8 mUnk_00[0x30];
    /* 30 */ void (*mUnk_30)(struct Unk0204ccec *self);
    /* 34 */ u8 mUnk_34[8];
    /* 3c */ s32 (*mUnk_3c)(struct Unk0204ccec *self);
    /* 40 */ void (*mUnk_40)(struct Unk0204ccec *self);
} Unk0204ccecV;

typedef struct Unk0204ccec {
    /* 00 */ Unk0204ccecV *mUnk_00;
    /* 04 */ u8 mUnk_04[0xa];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12[2];
    /* 14 */ Unk02043750 mUnk_14;
    /* 24 */ u8 mUnk_24[4];
    /* 28 */ Unk02043750 mUnk_28;
    /* 38 */ Unk02043750 mUnk_38;
    /* 48 */ u8 mUnk_48[0xc];
    /* 54 */ void *mUnk_54;
    /* 58 */ void *mUnk_58;
} Unk0204ccec;

typedef struct Unk0204c9a4V {
    /* 00 */ Unk0204ccec *(*mUnk_00)(void);
} Unk0204c9a4V;

typedef struct Unk0204cac0 {
    /* 00 */ u8 mUnk_00[0x10];
    /* 10 */ Unk0204ccec *mUnk_10;
} Unk0204cac0;

typedef struct Unk0204cdbc {
    /* 00 */ void *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk0204cdbc;

typedef struct Unk0204cb20 {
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
Unk0204ccec *func_0204c908(u16 a, u32 b, u32 c);
Unk0204ccec *func_0204c920(u16 a, Unk0204ccec *b, u32 c, u32 d);
void func_0204c948(u16 a);
s32 func_0204c974(u16 a);
Unk0204ccec *func_0204c9a4(u16 a, void *b, u32 c, u32 d);
void func_0204ca80(u16 a, void *b, u32 c, u32 d);
s32 func_0204cac0(Unk0204ccec *self);
s32 func_0204cb20(Unk0204cb20 *p);
s32 func_0204cba0(void *p);
void func_0204cc04(Unk0204ccec *self);
void _ZN18UnkStruct_0201325cdlEPv(void *p);
void *_ZN18UnkStruct_0201325cnwEm(u32 size);
s32 func_0204cce4(void);
s32 func_0204ccec(Unk0204ccec *self, u32 a, void *b);
s32 func_0204cdbc(Unk0204ccec *self, u32 a, void *b);
Unk0204ccec *func_0204d078(Unk0204ccec *self);
void func_0204d08c(Unk0204ccec *self);
void func_0204d0dc(void);
void func_0204d0e0(Unk0204ccec *self, s32 a);
s32 func_0204d174(Unk0204ccec *self);
s32 func_0204d1b0(void);
void func_0204d1b8(Unk0204ccec *self, s32 a);
s32 func_0204d22c(void);
s32 func_0204d234(void);

#ifdef __cplusplus
}
#endif

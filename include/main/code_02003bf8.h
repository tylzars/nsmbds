#pragma once

#include "types.h"
#include "main/code_0200ce10.h"
#include "code_0205582c.h"
#include "code_02046644.h"
#include "autoload_2/code_02043380.h"
#include "main/code_020119e8.h"
#include "main/code_020018ec.h"
struct Unk02055978;
class UnkStruct_020391e8;


class UnkStruct_02039208;

struct Unk02003bf8D {
    /* 0 */ s16 x;
    /* 2 */ s16 y;
};

struct Unk02003bf8B {
    /* 0 */ s16 mX : 12;
    /* 0 */ u16 mXMode : 2;
    /* 2 */ s16 mY : 12;
    /* 2 */ u16 mYMode : 2;
    /* 4 */ u32 mUnk_04;
};

struct Unk02003bf8E {
    /* 0 */ u8 pad_0[8];
    /* 8 */ Unk02003bf8B mEntries[1];
};

struct Unk02003bf8F {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk02003bf8C {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 mUnk_08;
};

struct Unk02039774 {
    /* 00 */ const Unk0200bed4A *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0203974c {
    /* 00 */ const Unk02039774 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const Unk02039774 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern Unk0203974c data_0203974c;
extern Unk0200bed4A *data_0203978c[7];
extern u8 data_020887f0;
extern u8 data_0208ae54[];
extern u8 data_02085880[];

extern "C" {

void *func_020087f0(u32 a);
}

u32 func_0200693c(void);
u32 func_02008784(u32 a, void *b);
void *func_0200869c(u32 a);
void func_020087c0(void *a);

void func_02004564(void *a, Unk02003bf8E *b, void *c);
void func_0200429c(Unk02003bf8D *out, s32 idx);
void func_0200421c(s32 idx, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void func_0200419c(s32 idx, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void func_020042d8(Unk02003bf8B *a, Unk02003bf8B *b, s32 c, UnkStruct_020391e8 *d, u16 e, s32 dx, s32 dy, u8 f, s32 g);

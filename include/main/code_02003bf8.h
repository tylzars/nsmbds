#pragma once

#include "types.h"

class UnkStruct_02003bf8;

typedef void (UnkStruct_02003bf8::*UnkFunc_02003bf8)();

struct Unk02003bf8Pair {
    /* 0 */ s16 x;
    /* 2 */ s16 y;
};

struct Unk02003bf8Entry {
    /* 0 */ s16 mX : 12;
    /* 2 */ s16 mY : 12;
    /* 4 */ u32 mUnk_04;
};

struct Unk02003bf8Table {
    /* 0 */ u8 pad_0[8];
    /* 8 */ Unk02003bf8Entry mEntries[1];
};

struct Unk02003bf8Words {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk02003bf8Item {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 mUnk_08;
};

struct Unk02003bf8Header {
    /* 0 */ s16 mX : 12;
    /* 0 */ u16 mXMode : 2;
    /* 2 */ s16 mY : 12;
    /* 2 */ u16 mYMode : 2;
    /* 4 */ u32 mUnk_04;
};

extern UnkFunc_02003bf8 data_020396e4;
extern UnkFunc_02003bf8 data_020396f4;
extern UnkFunc_02003bf8 data_020396ec;
extern UnkFunc_02003bf8 data_020848dc;
extern u8 data_0203974c[];
extern void *data_0203978c[];
extern Unk02003bf8Table *data_0208588c[2];
extern void *data_02085894[2];
extern void *data_02085884[2];
extern u8 data_020887f0;
extern u8 data_0208ae54[];
extern u8 data_02085880[];

extern "C" {
s32 func_020434d8(void *p, s32 a, s32 b);
s32 func_0204354c(void *p, s16 a, s32 b);
u32 func_02046c88(void);
void *func_020559a4(void *a, u32 b);
s32 func_020559f4(void *a, u32 b);
Unk02003bf8Item *func_020559cc(void *a, u32 b);

void *func_020087f0(u32 a);
}

void func_0200b44c(void *p);
void func_0200b510(void *p, const void *a, s32 b, s32 c, s32 d, s32 e);
void func_0200c600(void *a, s32 x, s32 y, s32 b, s32 c, s32 d, s32 e, s32 f, void *g, s32 h);
void func_0200d87c(void *a, s32 x, s32 y, s32 b, s32 c, s32 d, s32 e, s32 f, void *g, s32 h);
void func_02012314(s32 a, s32 b);
u32 func_0200693c(void);
u32 func_02008784(u32 a, void *b);
void *func_0200869c(u32 a);
void func_020087c0(void *a);

void func_02004564(void *a, Unk02003bf8Table *b, void *c);
void func_0200429c(Unk02003bf8Pair *out, s32 idx);
void func_0200421c(s32 idx, void *a, s32 b, s32 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void func_0200419c(s32 idx, void *a, s32 b, s32 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 dx, s32 dy);
void func_020042d8(Unk02003bf8Header *a, Unk02003bf8Header *b, s32 c, s32 d, s32 e, s32 dx, s32 dy, s32 f, s32 g);

class UnkStruct_02003bf8 {
public:
    void func_02003b54();
    void func_0200387c();
    void func_02003bf8();
    void func_02003cc8();
    void func_02003d3c();
    void func_02003d74();
    void func_02003e20();
    void func_02003ed8();
    void func_02003f3c();

    /* 0x00 */ UnkFunc_02003bf8 mUnk_00;
    /* 0x08 */ UnkFunc_02003bf8 mUnk_08;
    /* 0x10 */ u8 mUnk_10[0x18];
    /* 0x28 */ u8 mUnk_28[0x18];
    /* 0x40 */ s16 mUnk_40;
    /* 0x42 */ s16 mUnk_42;
    /* 0x44 */ s16 mUnk_44;
    /* 0x46 */ s16 mUnk_46;
    /* 0x48 */ u8 pad_48[4];
    /* 0x4c */ s16 mUnk_4c;
    /* 0x4e */ s16 mUnk_4e;
    /* 0x50 */ s16 mUnk_50;
    /* 0x52 */ s16 mUnk_52;
    /* 0x54 */ s16 mUnk_54;
    /* 0x56 */ s16 mUnk_56;
    /* 0x58 */ s32 mUnk_58;
    /* 0x5c */ s32 mUnk_5c;
    /* 0x60 */ s32 mUnk_60;
    /* 0x64 */ s32 mUnk_64;
    /* 0x68 */ s32 mUnk_68;
    /* 0x6c */ s32 mUnk_6c;
    /* 0x70 */ s32 mUnk_70;
    /* 0x74 */ s32 mUnk_74;
    /* 0x78 */ s32 mUnk_78;
    /* 0x7c */ u8 mUnk_7c;
};

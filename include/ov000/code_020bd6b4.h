#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_02003bf8.h"
#include "main/code_02012638.h"
#include "main/code_02006b64.h"
#include "main/code_0201fb30.h"
#include "main/unk_types.h"
#include "ov000/code_020bd0cc.h"
#include "ov000/code_020c090c.h"
#include "ov000/unk_types.h"
#include "code_01ffef50.h"

typedef void (UnkStruct_020bdc78::*Unk020bd6b4Fn)(s32);
typedef void (Unk020c090cA::*Unk020be378Fn)();

class UnkStruct_020bdca4 {
public:
    UnkStruct_020bdca4();
    virtual ~UnkStruct_020bdca4();
};

class UnkStruct_020bdcc8 {
public:
    UnkStruct_020bdcc8();
    virtual ~UnkStruct_020bdcc8();

    /* 0x04 */ u8 pad_04[0xf8];
};

struct Unk020bde4cA {
    /* 00 */ u8 pad_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x74 - 0x10];
    /* 74 */ u8 mUnk_74;
};

extern Unk020bd6b4Fn data_ov000_020c9f04;
extern Unk020bd6b4Fn data_ov000_020c9f0c;
extern Unk020bd6b4Fn data_ov000_020c9f14;
extern Unk020bd6b4Fn data_ov000_020c9f1c;
extern Unk020bd6b4Fn data_ov000_020c9f24;
extern Unk020bd6b4Fn data_ov000_020c9f2c;
extern Unk020bd6b4Fn data_ov000_020c9f34;
extern Unk020bd6b4Fn data_ov000_020c9f3c;
extern Unk020bd6b4Fn data_ov000_020c9f44;
extern Unk020bd6b4Fn data_ov000_020c9f4c;
extern Unk020bd6b4Fn data_ov000_020c9f54;
extern Unk020bd6b4Fn data_ov000_020c9f5c;
extern Unk020bd6b4Fn data_ov000_020c9f64;
extern Unk020bd6b4Fn data_ov000_020c9f6c;
extern Unk020bd6b4Fn data_ov000_020c9f74;
extern Unk020bd6b4Fn data_ov000_020c9f7c;
extern Unk020bd6b4Fn data_ov000_020c9f84;
extern Unk020bd6b4Fn data_ov000_020c9f8c;
extern Unk020bd6b4Fn data_ov000_020c9f94;
extern Unk020bd6b4Fn data_ov000_020c9f9c;
extern Unk020bd6b4Fn data_ov000_020c9fa4;
extern Unk020bd6b4Fn data_ov000_020c9fac;
extern Unk020be378Fn data_ov000_020ca024;
extern Unk020be378Fn data_ov000_020ca07c;
extern Unk020be378Fn data_ov000_020ca10c;
extern s32 data_ov000_020c2d88[];
extern u16 data_ov000_020c2d68[];
extern u8 data_ov000_020c2dec[];
extern u32 data_ov000_020c2d94[];
extern u32 data_ov000_020ca05c[];
extern u32 data_ov000_020ca150[];
extern u32 data_ov000_020ca180[];
extern u32 data_ov000_020c9fe4[];
extern u32 data_ov000_020ca01c[];
extern s32 data_ov010_0212ad70[];
extern u8 data_ov000_020ca86c;
extern u8 data_ov000_020ca880;
extern u32 data_ov000_020ca8c0;
extern s32 data_02088bd4;
extern u8 data_02085a60;
extern UnkStruct_020030d8 data_ov000_020cc14c[2];

void func_ov000_020bd6b4(UnkStruct_020bdc78 *a);
void func_ov000_020bd870(UnkStruct_020bdc78 *a, s32 b);
void func_ov000_020bd8b0(UnkStruct_020bdc78 *a);
void func_ov000_020bdaec(UnkStruct_020bdc78 *a, s32 b);
void func_ov000_020bdafc(UnkStruct_020bdc78 *a);
void func_ov000_020bdcec(Unk020c090cA *a);
s32 func_ov000_020bde4c(Unk020bde4cA *a);
void func_ov000_020bdee8(Unk020c090cA *a);
void func_ov000_020be084(void *a);
u32 func_ov000_020be144(Unk020c090cA *a, s32 b);
void func_ov000_020be268(Unk020c090cA *a);
void func_ov000_020be2d4(Unk020c090cA *a);
void func_ov000_020be31c(Unk020c090cA *a);
void func_ov000_020be378(Unk020c090cA *a);
s32 func_ov000_020be490(void);
void func_ov000_020be4cc(Unk020c090cA *a, s32 b);
void func_ov000_020be52c(Unk020c090cA *a, s32 b, s32 c);
void func_ov000_020be5ac(Unk020c090cA *a, s32 b, s32 c, s32 d);
void func_ov000_020be674(Unk020c090cA *a, s32 b, s32 c);
void func_ov000_020be7e8(Unk020c090cA *a, s32 b);
void func_ov000_020be828(Unk020c090cA *a, s32 b);
void func_ov000_020beac4(Unk020c090cA *a);
void func_ov000_020c07e4(Unk020c090cA *a, s32 b);
void *func_ov000_020c0e88(void *a);
void *func_ov000_020c0ef0(void *a);

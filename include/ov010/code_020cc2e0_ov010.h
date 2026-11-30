#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_02006b64.h"
#include "code_01ffcedc.h"
#include "main/code_0200c7d4.h"
#include "code_01ffc918.h"
#include "code_02066e98.h"
#include "code_020459ac.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

class UnkStruct_020cc2e0B;
class UnkStruct_020ccb50;
class UnkStruct_020cd5c8;

typedef void (UnkStruct_020cc2e0B::*Unk020cc2e0Fn)();
typedef void (UnkStruct_020ccb50::*Unk020ccb50Fn)();
typedef void (UnkStruct_020cd5c8::*Unk020cd5c8Fn)();

struct Unk020cc4cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020cccf8 {
    Unk020cccf8 * func_ov010_020f4894(Unk020cccf8 *b, Unk020cccf8 *c, Unk020cccf8 *d, s32 e, s32 f);
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020cc2e0B {
public:
    void func_ov010_020cc2e0();
    void func_ov010_020cc2f8();
    void func_ov010_020cc32c(s32 *a, s32 *b, u16 *c, s32 d);
    void func_ov010_020cc400();
    void func_ov010_020cc420(UnkStruct_02039208 *a, u8 b);
    void func_ov010_020cc4cc();
    void func_ov010_020cc664();
    void func_ov010_020cc6b0();
    void func_ov010_020cca2c();

    /* 000 */ u8 pad_000[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ Unk020cc4cc mUnk_10[31];
    /* 2f8 */ s32 mUnk_2f8[31];
    /* 374 */ s32 mUnk_374[31];
    /* 3f0 */ s32 mUnk_3f0[31];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ Unk020cc2e0Fn mUnk_470;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
    /* 484 */ s16 mUnk_484;
    /* 486 */ s16 mUnk_486;
    /* 488 */ u8 mUnk_488;
    /* 489 */ u8 mUnk_489;
    /* 48a */ u8 mUnk_48a;
};

class UnkStruct_020ccb50 {
public:
    void func_ov010_020ccb50();
    UnkStruct_02039208 func_ov010_020ccb78();
    void func_ov010_020ccb90();
    void func_ov010_020ccc4c();
    void func_ov010_020ccc80(UnkStruct_02039208 *a);
    void func_ov010_020cccf8();
    void func_ov010_020ccf1c();
    void func_ov010_020ccfc0();
    void func_ov010_020cd098();
    void func_ov010_020cd09c();
    void func_ov010_020cd14c();

    /* 000 */ Unk020cccf8 mUnk_00[4];
    /* 030 */ u8 pad_030[0x70];
    /* 0a0 */ Vec3 mUnk_a0;
    /* 0ac */ UnkStruct_02039208 mUnk_ac;
    /* 0bc */ Unk020ccb50Fn mUnk_bc;
    /* 0c4 */ Unk020ccb50Fn mUnk_c4;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ u16 mUnk_de;
    /* 0e0 */ u16 mUnk_e0;
    /* 0e2 */ u8 mUnk_e2;
};

class UnkStruct_020cd5c8 {
public:
    void func_ov010_020cd264(UnkStruct_02039208 *a);
    void func_ov010_020cd400(s32 a, s32 b, u16 c, s32 d);
    void func_ov010_020cd420();
    void func_ov010_020cd5c8();
    void func_ov010_020cd5e4();
    void func_ov010_020cd644(u8 a, u8 b);
    void func_ov010_020cd668(UnkStruct_020391e8 *a);
    void func_ov010_020cd690();
    void func_ov010_020cd6c4();
    void func_ov010_020cd724(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov010_020cd7e0();
    void func_ov010_020cd86c();
    void func_ov010_020cd8e0();
    void func_ov010_020cd95c();
    void func_ov010_020cda10();
    void func_ov010_020cda1c(s32 a, s32 b);
    void func_ov010_020cdaa0();
    void func_ov010_020cdad0();
    void func_ov010_020cdb04();
    s32 func_ov010_020cdb64();

    /* 000 */ Unk020cccf8 mUnk_00[3];
    /* 024 */ u8 pad_024[0x6c];
    /* 090 */ UnkStruct_020391e8 mUnk_90;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a8 */ UnkStruct_02039208 mUnk_a8;
    /* 0b8 */ Unk020cd5c8Fn mUnk_b8;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ s16 mUnk_de;
    /* 0e0 */ u16 mUnk_e0;
    /* 0e2 */ u16 mUnk_e2;
    /* 0e4 */ u16 mUnk_e4;
    /* 0e6 */ u16 mUnk_e6;
    /* 0e8 */ u8 mUnk_e8;
    /* 0e9 */ u8 mUnk_e9;
    /* 0ea */ u8 mUnk_ea;
};

extern Unk020cc2e0Fn data_ov010_02123c00;
extern Unk020ccb50Fn data_ov010_02123c08;
extern Unk020ccb50Fn data_ov010_02123c10;
extern Unk020ccb50Fn data_ov010_02123c18;
extern Unk020ccb50Fn data_ov010_02123c20;
extern Unk020ccb50Fn data_ov010_02123c28;
extern Unk020cd5c8Fn data_ov010_02123c30;
extern Unk020cd5c8Fn data_ov010_02123c38;
extern Unk020cd5c8Fn data_ov010_02123c40;
extern Unk020cd5c8Fn data_ov010_02123c48;
extern Unk020cd5c8Fn data_ov010_02123c50;
extern Unk020cd5c8Fn data_ov010_02123c58;

Unk020cccf8 *func_ov010_020f4800(Unk020cccf8 *a, Unk020cccf8 *b, Unk020cccf8 *c, s32 d, s32 e);

#pragma once

#include "main/code_02016268.h"
#include "types.h"
#include "code_02066e98.h"
#include "code_02056c7c.h"
struct Unk02057268;

struct Unk020148b4C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Unk020148b4B {
    /* 00 */ u16 mUnk_00_0 : 8;
    /* 00 */ u16 mUnk_00_8 : 2;
    /* 00 */ u16 mUnk_00_a : 2;
    /* 00 */ u16 mUnk_00_c : 1;
    /* 00 */ u16 mUnk_00_d : 1;
    /* 00 */ u16 mUnk_00_e : 2;
    /* 02 */ u16 mUnk_02_0 : 9;
    /* 02 */ u16 mUnk_02_9 : 5;
    /* 02 */ u16 mUnk_02_e : 2;
    /* 04 */ u16 mUnk_04_0 : 10;
    /* 04 */ u16 mUnk_04_a : 2;
    /* 04 */ u16 mUnk_04_c : 4;
    /* 06 */ u16 mUnk_06;
};

struct UnkVt {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual u32 func_v6();
    virtual u8 *func_v7();
};

struct UnkObj3c : UnkVt {
    /* 04 */ u8 mUnk_04[0x38];
};

struct UnkObj64 : UnkVt {
    /* 04 */ u8 mUnk_04[0x60];
};

struct Unk02014dbcA {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s8 mUnk_02;
};

struct Unk02014dbcB {
    /* 00 */ Unk02014dbcA *mUnk_00;
    /* 04 */ u8 *mUnk_04;
};

struct Unk02014ec8A {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

class UnkStruct_02015ec0;

struct Unk02015258A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct Unk02015258X {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ Unk02015258A *mUnk_08;
};

struct Unk02015258B {
    /* 00 */ Unk02015258X *mUnk_00;
};

struct Unk02015258 {
    /* 000 */ void *mUnk_000;
    /* 004 */ UnkStruct_02015ec0 *mUnk_004;
    /* 008 */ u8 *mUnk_08;
    /* 00c */ u8 *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u32 mUnk_14;
    /* 018 */ u32 mUnk_18;
    /* 01c */ u32 mUnk_1c;
    /* 020 */ UnkVt mUnk_20;
    /* 024 */ u8 mUnk_024[0x120];
    /* 144 */ Unk02015258B *mUnk_144;
    /* 148 */ u32 mUnk_148;
    /* 14c */ u8 mUnk_14c[4];
    /* 150 */ u8 mUnk_150;
    /* 151 */ u8 mUnk_151;
    /* 152 */ u8 mUnk_152;
    /* 153 */ u8 mUnk_153;
    /* 154 */ Unk02014ec8A *mUnk_154;
    /* 158 */ u32 mUnk_158;
};

struct Unk02089524 {
    /* 00 */ u8 mUnk_00[12];
};

class UnkStruct_020148b4;
typedef void (UnkStruct_020148b4::*Unk020148b4A)();

struct Unk0203c244 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk020148b4A mUnk_08;
};

class UnkStruct_020148b4 : public UnkStruct_020167f4 {
public:
    UnkStruct_020148b4();
    ~UnkStruct_020148b4();
    /* 0018 */ Unk02015258 mUnk_0018[16];
    /* 15d8 */ Unk02015258 *mUnk_15d8;
    /* 15dc */ u32 mUnk_15dc;
    /* 15e0 */ u32 mUnk_15e0;
    /* 15e4 */ u8 mUnk_15e4;
    /* 15e5 */ u8 mUnk_15e5;
    /* 15e6 */ u8 mUnk_15e6;
    /* 15e7 */ u8 mUnk_15e7;
    /* 15e8 */ u32 mUnk_15e8;
    /* 15ec */ UnkObj3c mUnk_15ec;
    /* 1628 */ UnkObj3c mUnk_1628;
    /* 1664 */ UnkObj64 mUnk_1664;
    /* 16c8 */ UnkObj64 mUnk_16c8;
    /* 172c */ UnkObj64 mUnk_172c;
    /* 1790 */ UnkObj64 mUnk_1790;
    /* 17f4 */ UnkObj64 mUnk_17f4;

    void func_02014acc(Unk02016b34 *a);
    void func_02014ae8();
    void func_02014b18();
    void func_02014b48();
    void func_02014b78();
    void func_02014ba8();
    void func_02014bd8();
    void func_02014c08(Unk02015258 *a);
    void func_02014d24();
    void func_02014ec8(Unk02014ec8A *a);
    void func_02014fe8(Unk02014dbcB *a);
    void func_0201518c(u32 *a);
    Unk02015258 *func_02015258();
    void func_02015294(u32 *a);
    void func_020153e0(u32 *a);
    void func_020153ec();
    void func_02015438();
    void func_02015474();
    void func_020154dc();
    void func_02015524();
    void func_020157b0(s32 a);
};

class UnkStruct_02017254 {
public:
    UnkStruct_02017254();
    ~UnkStruct_02017254();

    /* 00 */ Unk02089524 mUnk_00[2];
    /* 18 */ UnkStruct_020170ac mUnk_18;
    /* 70 */ UnkStruct_020148b4 mUnk_70;
};

extern u32 data_02089510;
extern UnkStruct_02017254 data_02089524;
extern Unk0203c244 data_0203c244[7];
extern Unk020148b4A data_0203bfdc;
extern Unk020148b4A data_0203bffc;
extern Unk020148b4A data_0203bfc4;
extern Unk020148b4A data_0203c01c;
extern Unk020148b4A data_0203bfbc;
extern Unk020148b4A data_0203bfd4;
extern Unk020148b4A data_0203c004;

extern "C" {
void DC_FlushRange(const void *address, s32 size);
}

void func_020148b4(Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f);
void func_02014a30(void);
void func_02014a44(void);
void func_02014a58(void);
UnkStruct_020148b4 *func_02014a9c(void);
Unk02089524 *func_02014aa8(void);
Unk02089524 *func_02014ab4(void);
Unk02089524 *func_02014ac0(void);
void func_02014dbc(u32 *a, u32 *b, u32 c);
void func_02017184(void *a, u32 b);
void func_02015f08(Unk02015258 *a);
u32 func_02015e18(UnkStruct_02015ec0 *a, UnkStruct_020148b4 *b, Unk02015258B *c, u32 d);
void func_02015fe8(Unk02015258 *a);
void func_020164b4(void *a);

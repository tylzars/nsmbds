#pragma once

#include "main/code_02016268.h"
#include "types.h"
#include "code_02066e98.h"
#include "code_02056c7c.h"
#include "code_02065cb0.h"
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
class UnkStruct_020148b4;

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

struct Unk02089524 {
    /* 00 */ u8 mUnk_00[12];
};

typedef void (UnkStruct_020148b4::*Unk020148b4A)(Unk02016b34 *a);

struct Unk0203c244 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk020148b4A mUnk_08;
};

typedef void (UnkStruct_02015ec0::*Unk02015ec0Fn)(Unk02016b34 *a);

struct Unk0203c184 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk02015ec0Fn mUnk_08;
};

class UnkStruct_02015ec0 : public UnkStruct_020167f4 {
public:
    UnkStruct_02015ec0(UnkStruct_020148b4 *b);
    virtual ~UnkStruct_02015ec0();
    virtual void func_v4(Unk02016c7c *a);
    virtual void func_v5(Unk02016b34 *a);

    /* 18 */ UnkStruct_020148b4 *mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ Unk02015258B *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;

    void func_02015a00();
    void func_02015a34();
    void func_02015a68();
    void func_02015a9c();
    void func_02015ad0();
    void func_02015b04();
    u32 func_02015cf4(u32 a);
    u32 func_02015d48(u8 *a);
    s32 func_02015da4(u8 *a, Unk02015258B *b, u32 c, u32 d);
    u32 func_02015e18(UnkStruct_020148b4 *b, Unk02015258B *c, u32 d);
};

class Unk02015258 {
public:
    Unk02015258();
    virtual ~Unk02015258();
    void func_02015f08();
    void func_02015fe8();
    /* 004 */ UnkStruct_02015ec0 *mUnk_004;
    /* 008 */ u8 *mUnk_08;
    /* 00c */ u8 *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u32 mUnk_14;
    /* 018 */ u32 mUnk_18;
    /* 01c */ u32 mUnk_1c;
    /* 020 */ UnkStruct_0201659c mUnk_20;
    /* 144 */ Unk02015258B *mUnk_144;
    /* 148 */ u32 mUnk_148;
    /* 14c */ u8 mUnk_14c[4];
    /* 150 */ u8 mUnk_150;
    /* 151 */ u8 mUnk_151;
    /* 152 */ u8 mUnk_152;
    /* 153 */ u8 mUnk_153;
    /* 154 */ const Unk02014ec8A *mUnk_154;
    /* 158 */ u32 mUnk_158;
};

class UnkStruct_020148b4 : public UnkStruct_020167f4 {
public:
    UnkStruct_020148b4();
    virtual ~UnkStruct_020148b4();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4(Unk02016c7c *a);
    virtual void func_v5(Unk02016b34 *a);
    /* 0018 */ Unk02015258 mUnk_0018[16];
    /* 15d8 */ Unk02015258 *mUnk_15d8;
    /* 15dc */ u32 mUnk_15dc;
    /* 15e0 */ u32 mUnk_15e0;
    /* 15e4 */ u8 mUnk_15e4;
    /* 15e5 */ u8 mUnk_15e5;
    /* 15e6 */ u8 mUnk_15e6;
    /* 15e7 */ u8 mUnk_15e7;
    /* 15e8 */ u32 mUnk_15e8;
    /* 15ec */ UnkStruct_02016428 mUnk_15ec;
    /* 1628 */ UnkStruct_02016258 mUnk_1628;
    /* 1664 */ UnkStruct_020163b0 mUnk_1664[4];
    /* 17f4 */ UnkStruct_02015ec0 mUnk_17f4;

    void func_02014acc(Unk02016b34 *a);
    void func_02014ae8();
    void func_02014b18();
    void func_02014b48();
    void func_02014b78();
    void func_02014ba8();
    void func_02014bd8();
    void func_02014c08(Unk02015258 *a);
    void func_02014d24();
    void func_02014ec8(const Unk02014ec8A *a);
    void func_02014fe8(Unk02014dbcB *a);
    void func_0201518c(Unk02016c7c *a);
    Unk02015258 *func_02015258();
    void func_02015474();
    void func_020154dc();
    void func_02015524();
    void func_020157b0(s32 a);
};

class UnkStruct_02017254 {
public:
    UnkStruct_02017254() {
    }
    ~UnkStruct_02017254();

    /* 00 */ Unk02089524 mUnk_00[2];
    /* 18 */ UnkStruct_020170ac mUnk_18;
    /* 70 */ UnkStruct_020148b4 mUnk_70;
};

extern UnkStruct_02017254 data_02089524;
extern Unk020148b4C data_0203c044[2];
extern Unk020148b4C data_0203c1e4[8];

void func_020148b4(const Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f);
void func_02014a30(void);
void func_02014a44(void);
void func_02014a58(void);
UnkStruct_020148b4 *func_02014a9c(void);
UnkStruct_020170ac *func_02014aa8(void);
Unk02089524 *func_02014ab4(void);
Unk02089524 *func_02014ac0(void);
void func_02014dbc(u32 *a, u32 *b, u32 c);
void func_02017184(void *a, u32 b);
void func_020164b4(void *a);
extern u32 data_0208950c;

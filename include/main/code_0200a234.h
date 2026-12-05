#pragma once

#include "types.h"
#include "code_0207ff4c.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "autoload_2/code_02045760.h"
#include "autoload_2/code_02043380.h"
#include "code_02044cc8.h"

struct Unk02087650 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unk020876b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk0200ace4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0200abc4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0201e1d4C;

struct Unk0208b168 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

extern u8 data_02087630;
extern u8 data_02087634;
extern u16 data_02087638[];
extern u16 data_02087640[];
extern u16 data_02087648[];
extern Unk02087650 data_02087650[];
extern u16 data_02087660[];
extern u16 data_02087664[];
extern s32 data_02087668;
extern u8 *data_0208766c;
extern s32 data_02087670;
extern s32 data_02087674;
extern s32 data_02087678;
extern u16 data_0208767c[];
extern u16 data_02087680[];
extern u16 data_02087684[];
extern u16 data_02087688[];
extern u16 data_0208768c[];
extern u16 data_02087690[2][4];
extern u16 data_020876a0[2][4];
extern Unk020876b0 data_020876b0[];
extern u8 data_020887e0;
extern u8 data_020887f0;
extern const s16 data_020262ec[16];
extern u32 data_02085aa4;
extern u32 data_02085ad4[];
extern s32 data_ov000_020cad8c[];
extern s32 data_ov000_020cad94[];
extern s32 data_ov000_020cada4[];
extern s32 data_ov000_020cae1c[];
extern Unk0208b168 *data_0208b168[14];

extern "C" {
u32 func_0200e854(u32 a);
void *func_0200a308(void *a);
void DC_StoreRange(const void *address, u32 size);
}

class UnkStruct_0203ab60 {
public:
    UnkStruct_0203ab60();
    virtual ~UnkStruct_0203ab60();
    void *func_0200a234(u32 a, u32 b);

    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ Unk02044cc8 *mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern UnkStruct_0203ab60 data_02085e30[128];
extern UnkStruct_0203ab60 data_02086a30[128];

class Unk02039208A : public Vec3 {
public:
#if !__option(dont_inline)
    Unk02039208A() {
    }
    Unk02039208A(const Vec3 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
#endif
};

class UnkStruct_02039208 : public Unk02039208A {
public:
    UnkStruct_02039208();
    s32 func_ov000_0209c590(UnkStruct_02039208 *b, s32 c, BOOL d);
    BOOL func_ov000_020a6d3c(UnkStruct_02039208 *b);
    void func_ov000_020aad00(u32 b);
    void func_ov008_020e0534();
    void func_ov010_020d0d18(UnkStruct_02039208 *b);
    BOOL func_ov010_020e3ce4(u8 b);
    BOOL func_ov010_020e3d4c(u8 b, UnkStruct_02039208 *c);
    void func_ov010_020f5d70(UnkStruct_02039208 *b);
    void func_ov010_020f5ddc(UnkStruct_02039208 *b, u16 c);
    void func_ov010_020f5e48(UnkStruct_02039208 *b, u16 c);
    void func_ov010_020fa888(u32 b, u8 c);
    void func_ov010_0210b06c();
    s32 func_ov054_02162f00(u8 b);
    void func_ov109_02189a38();
    void func_ov129_0210a138(UnkStruct_02039208 *b, s32 c);
    void func_ov129_0210c200();
    s32 func_02044120(UnkStruct_02039208 *b, s32 c, s32 d, s32 e);
    void func_02045760(s32 b);
    void func_02045808(s32 b);
    BOOL func_020458b0();
    UnkStruct_02039208 func_02045908();
    UnkStruct_02039208 func_02045958(Vec3 *b, Vec3 *c);
    UnkStruct_02039208 func_020459ac(Vec3 *b);
    s32 func_020459fc(Vec3 *b);
    BOOL func_02045a40(Vec3 *b);
    BOOL func_02045a80(Vec3 *b);
    void func_02045abc(s32 b);
    UnkStruct_02039208 func_02045b24(s32 b);
    UnkStruct_0201325c *func_ov028_0213bf90();
    UnkStruct_02039208(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    UnkStruct_02039208(const UnkStruct_02039208 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
    UnkStruct_02039208(const Vec3 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
#if !__option(dont_inline)
    UnkStruct_02039208(const Vec3 *a) : Unk02039208A(*a) {
    }
#endif
    virtual ~UnkStruct_02039208() {
    }
    void func_ov010_02105640_inline(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    void func_ov000_020a0aac_inline(const Vec3 &b) {
        VEC_Add(this, (Vec3 *) &b, this);
    }
    void func_ov128_020c0abc_inline(const Vec3 &b) {
        VEC_Subtract(this, (Vec3 *) &b, this);
    }
    s32 func_ov128_020c0abc_inline2(const Vec3 &b) {
        return VEC_DotProduct(this, (Vec3 *) &b);
    }
};


class UnkStruct_0200abc4 {
public:
    UnkStruct_0200abc4();
    ~UnkStruct_0200abc4();
    BOOL func_0200ab24(Unk0200abc4 *a);
    void func_0200abc4(Unk0200abc4 *a, s32 b, s32 c, s32 d);

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

void func_0200a3d0(s32 *a, s32 b);
void func_0200a42c(s32 *a, s32 b);
BOOL func_0200a488(u32 *a, u32 b);
BOOL func_0200a4c8(u32 *a, u32 b);
void func_0200a508(u32 a, u32 b);
void func_0200a594(void);
u32 func_0200a6e4(s32 a);
void func_0200a784(u32 a, u32 b);
BOOL func_0200a814(void);
void func_0200a9d0(void);
s32 func_0200aca0(s32 a);
s32 func_0200acc4(s32 a);
BOOL func_0200ace4(const Unk0200ace4 *a, const Unk0200ace4 *b, s32 c);
BOOL func_0200adf8(const Unk0200ace4 *a, const Unk0200ace4 *b, s32 c);
BOOL func_0200ae9c(const Unk0200ace4 *a, const Unk0200ace4 *b, s8 c);

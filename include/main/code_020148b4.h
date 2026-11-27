#pragma once

#include "types.h"

struct Unk020148b4Src {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Unk020148b4Oam {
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
    virtual void *func_v7();
};

struct UnkObj3c : UnkVt {
    /* 04 */ u8 mUnk_04[0x38];
};

struct UnkObj64 : UnkVt {
    /* 04 */ u8 mUnk_04[0x60];
};

struct Unk02014dbcHdr {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ s8 mUnk_02;
};

struct Unk02014dbcSrc {
    /* 00 */ Unk02014dbcHdr *mUnk_00;
    /* 04 */ u8 *mUnk_04;
};

struct Unk02014ec8Item {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
};

struct Unk02015258Hdr {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct Unk02015258X {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ Unk02015258Hdr *mUnk_08;
};

struct Unk02015258Obj {
    /* 00 */ Unk02015258X *mUnk_00;
};

struct Unk02015258 {
    /* 000 */ u8 mUnk_000[8];
    /* 008 */ u8 *mUnk_08;
    /* 00c */ u8 *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u32 mUnk_14;
    /* 018 */ u32 mUnk_18;
    /* 01c */ u32 mUnk_1c;
    /* 020 */ UnkVt mUnk_20;
    /* 024 */ u8 mUnk_024[0x120];
    /* 144 */ Unk02015258Obj *mUnk_144;
    /* 148 */ u32 mUnk_148;
    /* 14c */ u8 mUnk_14c[4];
    /* 150 */ u8 mUnk_150;
    /* 151 */ u8 mUnk_151;
    /* 152 */ u8 mUnk_152;
    /* 153 */ u8 mUnk_153;
    /* 154 */ Unk02014ec8Item *mUnk_154;
    /* 158 */ u32 mUnk_158;
};

struct Unk02089524 {
    /* 00 */ u8 mUnk_00[12];
};

class UnkStruct_020148b4;
typedef void (UnkStruct_020148b4::*Unk020148b4Fn)();

struct Unk0203c244 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ Unk020148b4Fn mUnk_08;
};

class UnkStruct_020148b4 {
public:
    /* 0000 */ u8 mUnk_0000[0x18];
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

    void func_02014acc(s32 a);
    void func_02014ae8();
    void func_02014b18();
    void func_02014b48();
    void func_02014b78();
    void func_02014ba8();
    void func_02014bd8();
    void func_02014c08(Unk02015258 *a);
    void func_02014d24();
    void func_02014ec8(Unk02014ec8Item *a);
    void func_02014fe8(Unk02014dbcSrc *a);
    void func_0201518c(u32 *a);
    Unk02015258 *func_02015258();
    void func_02015294(u32 *a);
    void func_020153e0(u32 *a);
    void func_020153ec();
    void func_02015438();
    void func_02015474();
    void func_020154dc();
    void func_02015524();
    void func_02016818(void *a);
    void func_02016a78();
    void func_02016890(void *a);
    s32 func_020168b0(s32 a);
    void func_020157b0(s32 a);
};

extern u32 data_02089510;
extern UnkStruct_020148b4 data_02089594;
extern Unk02089524 data_02089524;
extern Unk02089524 data_02089530;
extern Unk02089524 data_0208953c;
extern Unk0203c244 data_0203c244[7];
extern Unk020148b4Fn data_0203bfdc;
extern Unk020148b4Fn data_0203bffc;
extern Unk020148b4Fn data_0203bfc4;
extern Unk020148b4Fn data_0203c01c;
extern Unk020148b4Fn data_0203bfbc;
extern Unk020148b4Fn data_0203bfd4;
extern Unk020148b4Fn data_0203c004;

extern "C" {
void func_02066f28(const void *src, void *dst, u32 size);
void DC_FlushRange(const void *address, s32 size);
void MI_CpuFill8(void *dst, u8 data, u32 size);
}

void func_020148b4(Unk020148b4Src *a, s32 b, Unk020148b4Oam *c, u32 d, u16 e, u16 f);
void func_02014a30(void);
void func_02014a44(void);
void func_02014a58(void);
UnkStruct_020148b4 *func_02014a9c(void);
Unk02089524 *func_02014aa8(void);
Unk02089524 *func_02014ab4(void);
Unk02089524 *func_02014ac0(void);
void func_02014dbc(u32 *a, u32 *b, u32 c);
void func_02017184(void *a, u32 b);
u32 func_02016a90(s32 a);
void func_02015f08(Unk02015258 *a);
u32 func_02015e18(void *a, UnkStruct_020148b4 *b, Unk02015258Obj *c, u32 d);
u32 func_020572c4(Unk02015258Obj *a, u32 b);
void *func_02057268(Unk02015258Obj *a, u32 b);
void func_02015fe8(Unk02015258 *a);
void func_020164b4(void *a);

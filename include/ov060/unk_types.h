#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_0201a834.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"

extern const s32 data_ov060_0217348c[2];
extern const s32 data_ov060_02173494[2];
extern const s32 data_ov060_0217349c[2];
extern const s32 data_ov060_021734a4[4];
extern const s32 data_ov060_021734b4[5];
extern const s32 data_ov060_021734c8[5];

struct Unk021734f4A {
    /* 000 */ u8 pad_000[0x11c];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 pad_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ u8 pad_11f[0x778 - 0x11f];
    /* 778 */ u32 mUnk_778;
    /* 77c */ u8 pad_77c[0x7ac - 0x77c];
    /* 7ac */ s8 mUnk_7ac;
};

struct Unk021734f4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

class UnkStruct_ov060_021726c0 {
public:
    void func_ov060_021726c0(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                             UnkStruct_020391e8 *d);
    void func_ov060_02172958();
    BOOL func_ov060_021729a4();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mTexPlttBase;
    /* 18 */ Unk0200ace4 mUnk_18;
};

class UnkStruct_021734f4 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021734f4() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    virtual BOOL func_v21();
    void func_ov060_02172e5c();
    void func_ov060_02172e9c();
    void func_ov060_02172ef8();
    void func_ov060_02172f90();
    void func_ov060_02173028();
    void func_ov060_02173280();
    void func_ov060_021732f8();

    /* 3f4 */ UnkStruct_ov060_021726c0 mUnk_3f4;
    /* 41c */ UnkStruct_020030a4 mUnk_41c[0x23];
    /* 136c */ UnkStruct_020030d8 mUnk_136c[0x24];
    /* 151c */ UnkStruct_020030d8 mUnk_151c[0x24];
    /* 16cc */ UnkStruct_020030d8 mUnk_16cc[0x89];
    /* 1d38 */ s32 mUnk_1d38[0x24];
    /* 1dc8 */ s32 mUnk_1dc8[0x24];
    /* 1e58 */ Unk021734f4B mUnk_1e58;
    /* 1e5a */ u8 pad_1e5a[2];
    /* 1e5c */ s32 mUnk_1e5c;
    /* 1e60 */ UnkStruct_020030d8 *mUnk_1e60;
    /* 1e64 */ UnkStruct_020030d8 *mUnk_1e64;
    /* 1e68 */ UnkStruct_020030a4 *mUnk_1e68;
    /* 1e6c */ u8 mUnk_1e6c;
    /* 1e6d */ u8 pad_1e6d[3];
};

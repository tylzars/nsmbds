#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_020030d8.h"

class UnkStruct_020e0b50 {
public:
    UnkStruct_020e0b50();
    ~UnkStruct_020e0b50();
    void func_ov129_020e0f44();
    void func_ov129_020e12d0();
    void func_ov129_020e16f4();
    void func_ov129_020e1798();
    void func_ov129_020e18a4();
    void func_ov129_020e19e0();
    void func_ov129_020e1a98();
    void func_ov129_020e1b4c();
    BOOL func_ov129_020e1ca4(UnkStruct_020030d8 *a);
    BOOL func_ov129_020e1ce4();
    void func_ov129_020e1d2c();
    void func_ov129_020e1e14();
    void func_ov129_020e1ec8();
    s32 func_ov129_020e1ef4(s32 a);
    s32 func_ov129_020e1fbc(s32 a);
    u8 func_ov129_020e221c();
    void func_ov129_020e2288();
    void func_ov129_020e24c4();
    void func_ov129_020e266c();
    void func_ov129_020e2834();
    void func_ov129_020e28b0(s32 a);
    void func_ov129_020e2ad4();
    void func_ov129_020e2bfc(s32 a);
    void func_ov129_020e2cc8();
    void func_ov129_020e2d44(s32 a);
    BOOL func_ov129_020e2efc();
    void func_ov129_020e2f20(s32 a);
    void func_ov129_020e3164(s32 a, s32 b);

    /* 00 */ Unk020e0b50Fn mUnk_00;
    /* 08 */ Unk020e0b50Fn mUnk_08;
    /* 10 */ Unk020e0b50Fn mUnk_10;
    /* 18 */ UnkStruct_020030d8 mUnk_18[5];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60[5];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    union {
        u16 mUnk_88;
        struct {
            /* 88 */ u16 mUnk_88a : 2;
            /*    */ u16 mUnk_88b : 2;
            /*    */ u16 mUnk_88c : 2;
            /*    */ u16 mUnk_88d : 2;
            /*    */ u16 mUnk_88e : 8;
        };
    };
    /* 8a */ s16 mUnk_8a;
    /* 8c */ s16 mUnk_8c;
    /* 8e */ s16 mUnk_8e[5];
    /* 98 */ s16 mUnk_98;
    /* 9a */ s16 mUnk_9a;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ u8 mUnk_a6;
    /* a7 */ u8 mUnk_a7;
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x2];
};

class UnkStruct_020e0b78 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e0b78();
    ~UnkStruct_020e0b78();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

class UnkStruct_020e0bb0 : public UnkStruct_020bf8a4 {
public:
    UnkStruct_020e0bb0();
    ~UnkStruct_020e0bb0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ UnkStruct_020391e8 mUnk_24;
};

class UnkStruct_020e0a30 : public UnkStruct_020b9698 {
public:
    UnkStruct_020e0a30() {
    }
    virtual ~UnkStruct_020e0a30();
    virtual void func_v19(s32 a);
    virtual s32 func_vd3();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    void func_ov129_020e358c();
    void func_ov129_020e3590();
    void func_ov129_020e35ac();
    void func_ov129_020e35b0();
    void func_ov129_020e35cc();
    void func_ov129_020e36a4();
    void func_ov129_020e371c();
    BOOL func_ov129_020e37f8(s32 a);
    void func_ov129_020e3aa0();
    void func_ov129_020e3ac4();
    void func_ov129_020e3af0();
    BOOL func_ov129_020e3ccc();
    void func_ov129_020e3eec();

    /* c0 */ Unk020e0a30Fn mUnk_c0;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8[4];
    /* e8 */ UnkStruct_020e0b50 mUnk_e8[15];
    /* afc */ UnkStruct_020e0b50 *mUnk_0afc;
    /* b00 */ u8 mUnk_0b00;
    /* b01 */ u8 pad_0b01[0x3];
    /* b04 */ UnkStruct_020e0b78 mUnk_0b04[4];
    /* bc4 */ UnkStruct_020e0bb0 mUnk_0bc4[8];
    /* d44 */ u8 pad_0d44[0x218];
    /* f5c */ UnkStruct_020bfab8 mUnk_0f5c;
    /* 1058 */ u8 pad_1058[0x40];
};

UnkStruct_020e0a30 *func_ov129_020e4064(void);

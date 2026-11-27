#pragma once

#include "types.h"
#include "code_01ff80e0.h"
#include "code_01ffbcac.h"

extern vu8 data_02085c38[];
extern u8 data_027e0000[];
extern u32 data_02039f80[];
extern s32 data_02085c28;
extern s32 data_02085a7c;
extern u32 data_02085a88;
extern u8 data_02085a28;

extern "C" {
s32 func_01ffc9c0(s32 a, s32 b);
void func_01ffa6f0(s32 a, void (*b)(void));
void func_02060e68(s32 a);
}

void func_02007af8(void);

class Unk02019a10 {
public:
    virtual void func_vm0();
    virtual void func_vm1();
    virtual void func_vm2();
    virtual void func_vm3(Vec3 *a);

    /* 04 */ u8 pad_04[0x54];
    /* 58 */ void *mUnk_58;
    /* 5c */ u8 pad_5c[4];
    /* 60 */ MtxFx43 mUnk_60;
};

class UnkStruct_020076ac {
public:
    void func_020076ac(s32 idx);
    void func_02007970(u32 flags, s32 idx);
    void func_02007b90();
    void func_02007bb4();
    void func_02007bd8();
    void func_02007bfc();
    void func_02007c20();
    void func_02007c44();
    u32 func_02007c68();
    u32 func_02007cb0();
    BOOL func_02007cf8(s32 param_1, s32 idx);
    BOOL func_02007df0(s32 param_1);
    BOOL func_02007e34(s32 param_1, s32 idx);
    void func_02007f70();
    void func_020083cc(u8 a, s32 b, s32 c);
    UnkStruct_020076ac *func_02008558();
    void func_02013c00(s32 a, s32 *b, s32 c, s32 d, s32 e);
    BOOL func_020140a0();

    /* 0x000 */ void *mUnk_00;
    /* 0x004 */ Unk02019a10 mUnk_04[10];
    /* 0x5a4 */ s32 mUnk_5a4;
    /* 0x5a8 */ s32 mUnk_5a8;
    /* 0x5ac */ s32 mUnk_5ac[2];
    /* 0x5b4 */ s32 mUnk_5b4[2];
    /* 0x5bc */ u8 mUnk_5bc[2];
    /* 0x5be */ u8 mUnk_5be[2];
    /* 0x5c0 */ u8 mUnk_5c0[2];
    /* 0x5c2 */ u8 mUnk_5c2;
    /* 0x5c3 */ u8 mUnk_5c3;
    /* 0x5c4 */ u8 mUnk_5c4;
    /* 0x5c5 */ u8 mUnk_5c5;
};

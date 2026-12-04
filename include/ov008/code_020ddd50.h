#pragma once

#include "types.h"
#include "registers.h"
#include "ov008/unk_types.h"
#include "ov008/code_020d2264.h"
#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/code_020cd6e8.h"
#include "main/code_0201b518.h"
#include "main/code_02021108.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_02005230.h"
#include "main/code_020119e8.h"
#include "main/code_02006b64.h"
#include "code_02062ac8.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"

class UnkStruct_020e9b98 : public UnkStruct_020137b8 {
public:
    UnkStruct_020e9b98() {}
    virtual ~UnkStruct_020e9b98();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v12();

    /* 64 */ u8 pad_64[0x4];
};

typedef struct Unk020ee8dc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[3];
    /* 08 */ s32 mUnk_08;
} Unk020ee8dc;

class UnkStruct_020eeaa4 {
public:
    UnkStruct_020eeaa4();
    ~UnkStruct_020eeaa4();
    s32 func_ov008_020de770();
    s32 func_ov008_020de844(s32 a, s32 b);
    void func_ov008_020de914(s32 a);
    s32 func_ov008_020de938(s32 a, s32 b, s32 c, s32 d);
    BOOL func_ov008_020de9f0(s32 a);
    void func_ov008_020dea18(s32 a, s32 b);
    BOOL func_ov008_020dea8c();
    BOOL func_ov008_020deaa0();
    BOOL func_ov008_020deab4(s32 a);
    void func_ov008_020deafc();
    void func_ov008_020deb2c();
    void func_ov008_020deb8c(s32 a);
    void func_ov008_020dec04();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u32 mUnk_20[4];
};

extern UnkStruct_020eeaa4 data_ov008_020eeaa4[4];
extern Unk020ee8dc data_ov008_020ee8dc[6];
extern u8 data_ov008_020ee8dd[];
extern u8 data_ov008_020ee924[];
extern u8 data_ov008_020eea24[];
extern s32 data_ov008_020ef264[];
extern s32 data_ov008_020ef464[];
extern s32 data_ov008_020ef664[];
extern s32 data_ov008_020ef864[];
extern s32 data_ov008_020efc64[];
extern s32 data_ov008_020efe64[];
extern u16 data_ov008_020f0064[4][0x80];
extern s32 data_ov008_020f0464[4][0x80];
extern s32 data_ov008_020f0c64[4][0x80];
extern const s32 data_ov008_020e4114[26];
extern const s32 data_ov008_020e40bc[22];
extern const s32 data_ov008_020e40a0[7];
extern u32 data_ov008_020e9b78[2];
extern u32 data_ov008_020e9b80[2];
extern Unk0204c9a4V data_ov008_020e9b88;
extern Unk0204c9a4V data_ov008_020e9bf0;

UnkStruct_020e9b98 *func_ov008_020de0d8(void);
UnkStruct_020e9c00 *func_ov008_020de6a8(void);
void func_ov008_020de72c(s32 a, s32 b, s32 c);
s32 func_ov008_020dec40(void);
void func_ov008_020dec88(s32 a);
void func_ov008_020decbc(s32 a);
void func_ov008_020ded60(s32 a);
void func_ov008_020def14(void);
s32 func_ov008_020def48(s32 a);
void func_ov008_020def90(void);
void func_ov008_020defc4(void);
void func_ov008_020df0a8(void);
BOOL func_ov008_020df0bc(void);
void func_ov008_020df0d8(void);
void func_ov008_020df110(void);
void func_ov008_020df378(void);
BOOL func_ov008_020e1ef0(void);
void func_ov008_020e2584(void);
void func_ov008_020e2640(void);
void func_ov008_020e29b4(void);
void func_ov008_020e29cc(void);
void func_ov008_020e2d20(void);
void func_ov008_020e2c8c(void);
void func_ov008_020e00a0(void);

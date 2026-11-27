#pragma once

#include "types.h"
#include "main/code_020076ac.h"
#include "main/code_020018ec.h"

struct UnkStruct_02013500 {
    /* 0x00 */ u8 pad_00[0xc];
    /* 0x0c */ u16 mUnk_0c;
    /* 0x0e */ u8 pad_0e[5];
    /* 0x13 */ u8 mUnk_13;
    /* 0x14 */ u8 pad_14[0x48];
    /* 0x5c */ u32 mUnk_5c;
    /* 0x60 */ u32 mUnk_60;
};

struct Unk02088bdc_020133a4 {
    /* 0x000 */ u8 pad_000[0x344];
    /* 0x344 */ u32 mUnk_344;
    /* 0x348 */ u32 mUnk_348;
};

class UnkStruct_0203bce0 : public UnkStruct_0201325c {
public:
    UnkStruct_0203bce0() {}
    virtual ~UnkStruct_0203bce0() {}
};

class UnkStruct_020137b8 : public UnkStruct_0203bce0 {
public:
    UnkStruct_020137b8();
    virtual ~UnkStruct_020137b8();
};

extern u8 data_0203bd28;
extern u16 data_0203bd2c;
extern u16 data_0203bd30;
extern u16 data_0203bd34;
extern u8 data_02085974;
extern u32 data_02088f38;
extern UnkStruct_020076ac *data_02085b14;
extern u8 data_02087630;
extern u8 data_02088f2c;
extern u8 data_02088f34;
extern u8 data_020ca850;
extern u8 data_020ca84c;
extern u8 data_020887fc;
extern u8 data_0203bd88[];
extern u8 data_02088f18[];
extern Unk02088bdc_020133a4 data_02088bdc;

extern "C" {
void func_01ffd4bc(void);
void func_01ffd4f0(void);
void func_02152bf0(void);
BOOL func_01ffd4c0(void *a);
BOOL func_01ffd4f4(void *a);
void func_0204d08c(void *a);
BOOL func_0204cac0(void *a);
s32 func_0204d0e0(void *a, s32 b);
BOOL func_0204d174(void *a);
BOOL func_0204d22c(void *a);
BOOL func_02046c5c(void);
}

s32 func_02013050(void *a);
s32 func_02013168(u32 a, u32 b, u32 c);
void func_020131a8(void *a, s32 b);
void func_02013c00(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f);
s32 func_020140a0(UnkStruct_020076ac *a);
void func_02018ac0(void);
void func_02009b64(void);
void func_0200f3d8(void);
BOOL func_0200563c(void);
void func_0200514c(u32 a);
void func_0200e874(u32 a, u32 b, u8 c);
void func_0200e944(u32 a, u32 b, u32 c);
void func_02011e3c(s32 a);
void *func_02009c64(u32 a, u8 b);

u32 func_020132a0(void);
void func_020133a4(void);
void func_020134b8(void);
s32 func_020134c4(UnkStruct_02013500 *a);
void func_020134f4(void);
s32 func_02013500(UnkStruct_02013500 *a);
s32 func_020136c8(UnkStruct_02013500 *a, s32 b);
s32 func_020136e8(UnkStruct_02013500 *a);
void func_02013718(UnkStruct_02013500 *a, s32 b);
s32 func_02013764(UnkStruct_02013500 *a);
u8 func_02013b98(s32 a);
s32 func_02013ba8(UnkStruct_020076ac *a, u8 b, s32 *c, s32 d, s32 e, s32 f);
s32 func_02013bd0(UnkStruct_020076ac *a);
s32 func_02013bdc(void);

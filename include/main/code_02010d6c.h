#pragma once

#include "types.h"
#include "main/code_0200e73c.h"

class UnkStruct_02010dc4 {
public:
    UnkStruct_02010dc4();
    virtual ~UnkStruct_02010dc4();

    /* 0x04 */ s32 mUnk_04;
};

struct Unk02088adc {
    /* 00 */ void (*mUnk_00)(u32 a, u32 b);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 *mUnk_08[4];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[3];
};

struct Unk02088ab4_entry {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[2];
};

class UnkStruct_02011968 {
public:
    UnkStruct_02011968();
    virtual ~UnkStruct_02011968();
    u8 func_020117c0();
    BOOL func_0201189c(u32 a, u32 b, u8 *c);
    void func_0201190c();

    /* 0x04 */ Unk02088ab4_entry mUnk_04[4];
    /* 0x24 */ u8 mUnk_24;
    /* 0x25 */ u8 mUnk_25;
    /* 0x26 */ u8 mUnk_26;
    /* 0x27 */ u8 pad_27;
};

extern u16 data_0203ae6c;
extern u32 data_02088a84[4];
extern u8 data_02088a94[32];
extern u32 data_02088a60;
extern u8 data_02088a4c;
extern u8 data_02088a50;
extern u8 data_02088a54[4];
extern u8 data_02088a58[4];
extern u8 data_02088a5c[4];
extern u8 data_02088a64[4];
extern Unk02088adc data_02088adc[4];
extern UnkStruct_02011968 data_02088ab4;
extern s32 data_02085a90;
extern s32 data_02088b5c;

void operator delete(void *a);
u32 func_020442dc(void);
void func_0204ef04(void);
void func_0204f194(u32 a);
void func_02012638(void);

BOOL func_02010df8(u32 a, u32 b, u8 *c);
void func_02010e40(u32 a);
s32 func_02010e60(u8 **a, u8 b, void (*c)(u32, u32), u32 d);
u32 func_02010f00(u32 a, u32 b);
u32 func_02010f68(u32 a, u32 b);
void func_02010fa0(u32 a, u32 b);
void func_02010fd4(u32 a, u32 b);
void func_02010fe4(u32 a, u32 b);
s32 func_02011010(u32 a);
BOOL func_02011058(void);
BOOL func_02011238(u32 a, u32 b);
BOOL func_02011328(u32 a);
void func_02011344(u32 a);
void func_02011364(u32 a);
void func_02011380(u32 a, u32 b);
void func_020114b4(void);
void func_0201157c(void);
void func_02011658(void);
void func_020116fc(void);
void func_02011988(void);

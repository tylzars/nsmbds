#pragma once

#include "code_01ffbcac.h"
#include "types.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "code_02060d78.h"
#include "code_0204430c.h"
#include "code_02061ac4.h"
#include "code_02060f04.h"
#include "code_01ff9010.h"
#include "code_02066e98.h"
#include "code_02062530.h"

extern u8 data_02085a5c;
extern u8 data_02085a64;
extern u8 data_0208b098[];
extern u8 data_0208b08c[];
extern s32 data_02085a94;
extern u8 data_02085a54;
extern u8 data_02085a08;
extern u8 data_02085a2c;
extern u8 data_02085a34;
extern u8 data_02085a10;
extern u8 data_02085a60;
extern s32 data_0203996c;
extern u32 data_02085ad4[];
extern s32 data_02085a98;
extern s32 data_02085ab0;
extern s32 data_02085ab4;
extern s32 data_02085a7c;
extern s32 data_02085a80;
extern s32 data_02085a84;
extern u8 data_02085a18;
extern u8 data_02085a14;
extern u8 data_02085a3c;
extern u8 data_02085a4c;
extern u8 data_02085a40;
extern u8 data_02085a44;
extern u8 data_02085a48;
extern u8 data_02085a20;
extern u8 data_02085a58;
extern u8 data_02085a24;
extern u8 data_02085a28;
extern u8 data_02085a0c;
extern u32 data_02085aac;
extern u32 data_02085a74;
extern u32 data_02085a78;
extern u32 data_02085aa4;
extern s32 data_02085aa8;
extern s32 data_02085a90;
extern u32 data_02085c24;
extern s32 data_02085c34;
extern u32 data_02085c30;
extern s32 data_02085c2c;
extern s32 data_02085b10;
extern UnkStruct_020076ac *data_02085b14;
extern void (*data_02085b18)(void);
extern u16 data_0203bd34;
extern s32 data_ov000_020cad40;
extern s32 data_02085b1c;
extern u16 data_02085b80[];
extern u16 data_02026290[];
extern MtxFx43 data_02085b20;
extern MtxFx43 data_02085b50;
extern u32 data_02085bc0;
extern s32 data_02085be4[];
extern s32 data_02085c14[];
extern s32 data_02085bf4[];
extern s32 data_02085c04[];
extern s16 data_02085bcc[];
extern s16 data_02085bc4[];
extern const s32 *data_02085bd4[];

extern "C" {
void func_0201df50(void);
void func_02006918(void);
void func_020204d0(s32 a, s32 b);
void func_0202047c(u32 a, u32 b);
void func_02020444(u32 a, u32 b);
void func_0202018c(s8 a, u32 b);
void func_02020164(s8 a, u32 b);
void func_0201df90(s32 a, s32 b, s32 c);
void func_02044308(void *a, u32 b);
void func_020068f0(u32 a);
void func_02020628(void);
void func_020066f8(void);
void func_0200a784(u32 a, u32 b);
void func_0200e50c(void);
void func_020067dc(u32 a);
void func_ov009_020cc5f8(void);
void func_02007f70(void);
void func_0200da60(void);
void func_ov000_020ae7c0(s32 a);
void func_0200dd94(void);
void func_02019b6c(void);
void DC_StoreRange(const void *address, u32 size);
void DC_FlushRange(const void *address, s32 size);
void func_02065c50(void);
void func_02065c7c(void);

void func_02006b64(void);
void func_02006c7c(void);
void func_02006ca4(void);
void func_02006ee8(void);
void func_02006f14(void);
void func_02006f40(void);
void func_02007168(void);
void func_020071d0(void);
void func_02007238(const MtxFx43 *a);
void func_02007278(void);
void func_020072b4(void);
void func_0200738c(void);
void func_0200761c(void);
void func_02007620(void);
void func_0200765c(const void *a, u32 b);
void func_02007684(const void *a, u32 b);
}

void func_02006cf4(void);
void func_02006f6c(void);
void func_02006fac(void);
BOOL func_02006fb8(void);
void func_0200700c(void);
BOOL func_0200563c(void);

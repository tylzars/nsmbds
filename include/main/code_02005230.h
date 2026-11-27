#pragma once

#include "types.h"
#include "code_0206f53c.h"
#include "code_02060510.h"
#include "code_01ff80e0.h"
#include "code_02063894.h"
#include "code_0206caec.h"
#include "code_0206cf30.h"
#include "code_02061d7c.h"
#include "code_01ff8378.h"
struct Unk02044cc8;

typedef struct UnkStruct_020859b8 {
    /* 0x00 */ u32 mUnk_00[4];
    /* 0x10 */ u32 mUnk_10[4];
    /* 0x20 */ u8 mUnk_20[4];
} UnkStruct_020859b8;

extern u8 data_020887fc;
extern u8 data_0208596c;
extern s16 data_0208597c;
extern u8 data_02085974;
extern u8 data_02039810;
extern void (*data_02039814)(void);
extern s32 (*data_0203981c)(void);
extern s32 (*data_02039820)(void);
extern void (*data_02039818)(void);
extern void (*data_02039830[])(void);
extern void (*data_02039828[])(void);
extern u8 data_02085978;
extern u16 data_02085980;
extern u8 data_02085970;
extern u32 data_02085984;
extern u32 data_02085988;
extern u32 data_0208598c;
extern u32 data_02085994;
extern u32 data_02085990;
extern UnkStruct_020859b8 data_020859b8;
extern u32 data_020859c8[];
extern u8 data_020859d8[];
extern void (*data_020859a4)(void);
extern u8 data_0208599c;
extern OSThreadQueue data_020859a8;
extern OSThreadQueue data_020859b0;
extern s32 data_020859a0;
extern s32 data_0203996c;
extern u8 data_02085998;
extern u8 data_027e0000[];
extern u8 data_020859dc;
extern u32 data_020859e0;
extern u32 data_0208b730;
extern s32 data_0208b72c;
extern s32 data_0208b720;
extern u16 *data_020859ec;
extern u16 *data_020859e8;
extern u16 data_02039218[];
extern u16 data_02039838[];

#ifdef __cplusplus
extern "C" {
#endif

void OS_WakeupThread(OSThreadQueue *queue);
void OS_SleepThread(OSThreadQueue *queue);
void MI_CpuFill8(void *dst, u8 data, u32 size);
u32 func_01ffa5d8(void);
u32 func_01ffa600(void);
u32 func_01ffa6a0(void);
void func_01ffa6f0(s32 a, void (*b)(void));
void func_01ffd0b4(void);
void func_01ffd108(void);
void func_01ffd158(void);
struct Unk02044cc8;
void func_02044f74(Unk02044cc8 *self);
s32 func_02046080(void);
void func_02060dec(void);
void func_020613c8(s32 a);
void func_02061ac4(s32 a);
void func_02067258(const u8 *a, u16 *b);
void func_0206ccf0(u32 a, u32 b, u32 c);
u32 func_0206d05c(u32 a, u32 b);
#ifdef __cplusplus
}
#endif

void func_020045ec(void);
void func_020046d8(void);
void func_02023c54(void);
void func_02023c78(void);
void func_02005ea8(u32 a, u32 b, u32 c);
void func_02005eb0(void);
void func_020061e4(void);

void func_02005230(void);
void func_020054bc(void);
void func_02005510(void);
void func_020055cc(void);
void func_02005620(void);
s32 func_02005624(void);
void func_0200562c(u32 a);
BOOL func_0200563c(void);
void func_0200564c(u32 a);
BOOL func_0200565c(void);
void func_0200566c(u32 a);
void func_0200567c(void);
void func_020056a8(void);
void func_020056d4(s32 a, u32 b, u32 c);
void func_02005700(void);
void func_02005734(void);
void func_0200578c(void);
void func_020057a0(UnkStruct_020859b8 *a);
void func_0200589c(void);
void func_020058b0(void (*a)(void));
void func_020058c0(void);
void func_02005910(void);
void func_02005924(void);
void func_02005938(s32 a);
void func_02005948(void);
void func_020059a8(void);
void func_02005a38(void);
void func_02005a60(void);
void func_02005a88(void);
void func_02005ab0(void);
void func_02005b10(u32 p);
void func_02005b34(void);
void func_02005cdc(void);
void func_02005d04(void);
void func_02005e68(void);

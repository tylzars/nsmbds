#pragma once

#include "types.h"
#include "main/code_02013c00.h"
#include "code_01fff93c.h"

struct Unk020b2408C {
    /* 0x00 */ s32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ s32 mUnk_08;
    /* 0x0c */ s32 mUnk_0c;
};

struct Unk020b2408D {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u8 pad_02[10];
};

struct Unk020b2408E {
    /* 0x00 */ s32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
    /* 0x08 */ u8 pad_08[12];
};

class UnkStruct_020b2408 {
public:
    void func_ov000_020b2408(s32 a, s32 b, u32 c, s32 d);

    /* 0x0000 */ u8 pad_0000[0x4ac];
    /* 0x04ac */ Unk020b2408D mUnk_4ac[2];
    /* 0x04c4 */ u8 pad_04c4[0x57c - 0x4c4];
    /* 0x057c */ s32 mUnk_57c[2];
    /* 0x0584 */ u8 pad_0584[0x594 - 0x584];
    /* 0x0594 */ s32 mUnk_594[2];
    /* 0x059c */ s32 mUnk_59c[2];
    /* 0x05a4 */ u8 pad_05a4[0xa8fc - 0x5a4];
    /* 0xa8fc */ Unk020b2408E mUnk_a8fc[2];
};

void func_ov000_020b29ac(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e);
void func_ov000_020b2c58(UnkStruct_020b2408 *a, Unk01fffe10B *b, s32 c, u32 d, s32 e);
void func_ov000_020b2f98(UnkStruct_020b2408 *a, Unk01fffe10B *b);
s32 func_ov000_020b303c(UnkStruct_020b2408 *a, s32 b, s32 c, s32 d);
void func_ov000_020b8780(UnkStruct_020b2408 *a, s32 b, s32 c, u32 d);
Unk02020608 *func_02020608(u32 a);

extern u8 data_ov000_020caca0[2];
extern u8 data_ov000_020cacac[2];
extern u8 data_ov000_020cacd4[2];
extern s32 data_ov000_020cad6c[2];
extern s32 data_ov000_020cad74[2];
extern s32 data_ov000_020cad8c[2];
extern s32 data_ov000_020cada4[2];
extern s32 data_ov000_020cadc4[2];
extern s32 data_ov000_020cadec[2];
extern s32 data_ov000_020cadf4[2];
extern s32 data_ov000_020cae1c[2];
extern s32 data_ov000_020cae24[2];
extern s32 data_ov000_020cae60[2][2];
extern s32 data_ov000_020cae70[2][2];
extern Unk020b2408C data_ov000_020caed8[2];
extern u8 data_ov000_020cac70;
extern u8 data_ov000_020ca850;
extern s32 data_ov010_0212ae58;
extern s32 data_02085a84;
extern u8 data_020391e8[];

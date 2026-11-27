#pragma once

#include "types.h"
#include "main/code_02013c00.h"
#include "ov000/unk_types.h"
#include "code_01fff93c.h"
#include "ov000/code_020b2074.h"
#include "ov000/code_020b29ac.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b7f28_types.h"

struct Unk020b2408D {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u8 pad_02[2];
    /* 0x04 */ u16 mUnk_04;
    /* 0x06 */ u8 pad_06[2];
    /* 0x08 */ s32 mUnk_08;
};

class UnkStruct_020b2408 {
public:
    void func_ov000_020b2408(s32 a, s32 b, u32 c, s32 d);

    /* 0x0000 */ u8 pad_0000[0x264];
    /* 0x0264 */ u8 mUnk_264[0x200];
    /* 0x0464 */ u8 pad_0464[2];
    /* 0x0466 */ u16 mUnk_466;
    /* 0x0468 */ u8 pad_0468[2];
    /* 0x046a */ u16 mUnk_46a;
    /* 0x046c */ u8 pad_046c[4];
    /* 0x0470 */ u16 mUnk_470;
    /* 0x0472 */ u8 pad_0472[0x4ac - 0x472];
    /* 0x04ac */ Unk020b2408D mUnk_4ac[2];
    /* 0x04c4 */ u8 pad_04c4[0x57c - 0x4c4];
    /* 0x057c */ s32 mUnk_57c[2];
    /* 0x0584 */ s32 mUnk_584[2];
    /* 0x058c */ s32 mUnk_58c[2];
    /* 0x0594 */ s32 mUnk_594[2];
    /* 0x059c */ s32 mUnk_59c[2];
    /* 0x05a4 */ u8 pad_05a4[0x19d8 - 0x5a4];
    /* 0x19d8 */ Unk020b2074A mUnk_19d8[2][4][16];
    /* 0x24d8 */ u8 pad_24d8[0x722c - 0x24d8];
    /* 0x722c */ u16 mUnk_722c[2];
    /* 0x7230 */ u8 pad_7230[0x7244 - 0x7230];
    /* 0x7244 */ Unk020bbbdcB mUnk_7244[2];
    /* 0x7294 */ u8 pad_7294[0x76d8 - 0x7294];
    /* 0x76d8 */ Unk020b7f28B mUnk_76d8[16];
    /* 0x7818 */ u16 mUnk_7818;
    /* 0x781a */ u8 pad_781a[2];
    /* 0x781c */ s32 mUnk_781c[2];
    /* 0x7824 */ u8 pad_7824[0xa8f0 - 0x7824];
    /* 0xa8f0 */ u8 mUnk_a8f0[2];
    /* 0xa8f2 */ u8 pad_a8f2[2];
    /* 0xa8f4 */ Unk020bbbdcJ mUnk_a8f4[2];
};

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

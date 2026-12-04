#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020c26ac {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_6[2];
} Unk020c26ac;

extern const Unk020c26ac data_ov000_020c26ac[8][2];
extern u8 data_02039208[];
class UnkStruct_020b2408;
extern struct UnkStruct_020b2408 *data_ov000_020cad40;
extern u16 data_ov000_020cab10;
extern u16 data_ov000_020cab0c;

s32 func_020200d4(s32 a, s32 b);


#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
BOOL func_ov000_0209e7d0(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h);
#endif

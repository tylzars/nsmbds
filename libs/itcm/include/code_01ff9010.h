#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct UnkStruct_01ff9010 UnkStruct_01ff9010;

typedef struct Unk01ff91dc {
    u32 mUnk_00;
    u32 mUnk_04;
    u32 mUnk_08;
    u32 mUnk_0c;
    u32 mUnk_10;
    u32 mUnk_14;
    u32 mUnk_18;
    u32 mUnk_1c;
    s16 mUnk_20;
    s16 mUnk_22;
    u32 mUnk_24;
    u32 mUnk_28;
    u16 mUnk_2c;
    u16 mUnk_2e;
    u32 mUnk_30;
    u32 mUnk_34;
} Unk01ff91dc;

typedef struct Unk01ff9898 {
    u32 mUnk_00;
    u8 mUnk_04[0x24];
    s32 mUnk_28[9];
    u32 mUnk_4c;
    u32 mUnk_50;
    u32 mUnk_54;
} Unk01ff9898;

typedef struct Unk01ff9710 {
    u8 mUnk_00[8];
    void *mUnk_08;
    void (*mUnk_0c)(Unk01ff91dc *a, void *b, u32 c);
    void *mUnk_10;
    s32 (*mUnk_14)(Unk01ff9898 *a, void *b, u32 c);
    void *mUnk_18;
    s32 (*mUnk_1c)(u32 *a, void *b, u32 c);
    u8 mUnk_20[0x14];
    Unk01ff9898 *mUnk_34;
    Unk01ff91dc *mUnk_38;
    u32 mUnk_3c[4];
    u32 mUnk_4c[4];
} Unk01ff9710;

typedef struct Unk01ff9084 {
    u8 mUnk_00[4];
    u32 mUnk_04;
    u32 mUnk_08;
    u32 mUnk_0c;
    u32 mUnk_10;
    u32 mUnk_14;
    u8 mUnk_18[4];
    u16 mUnk_1c;
    u16 mUnk_1e;
    u16 mUnk_20;
    u16 mUnk_22;
    u32 mUnk_24;
    u32 mUnk_28;
    u32 mUnk_2c[1];
} Unk01ff9084;

struct UnkStruct_01ff9010 {
    u8 *mUnk_00;
    Unk01ff9710 *mUnk_04;
    u32 mUnk_08;
    u8 mUnk_0c[8];
    void (*mUnk_14)(UnkStruct_01ff9010 *a);
    void (*mUnk_18)(UnkStruct_01ff9010 *a);
    void (*mUnk_1c)(UnkStruct_01ff9010 *a);
    u8 mUnk_20[4];
    void (*mUnk_24)(UnkStruct_01ff9010 *a);
    u8 mUnk_28[0x66];
    u8 mUnk_8e;
    u8 mUnk_8f;
    u8 mUnk_90;
    u8 mUnk_91;
    u8 mUnk_92;
    u8 mUnk_93[0x19];
    u8 mUnk_ac;
    u8 mUnk_ad;
    u8 mUnk_ae;
    u8 mUnk_af;
    Unk01ff91dc *mUnk_b0;
    Unk01ff9898 *mUnk_b4;
    u32 *mUnk_b8;
    u32 mUnk_bc[6];
    u8 *mUnk_d4;
    u8 *mUnk_d8;
    u8 mUnk_dc[0xc];
    void (*mUnk_e8)(Unk01ff9898 *a, u8 *b, u8 *c, u32 d);
    void (*mUnk_ec)(Unk01ff9898 *a);
    void (*mUnk_f0)(Unk01ff91dc *a);
    Unk01ff91dc mUnk_f4;
    Unk01ff9898 mUnk_12c;
    u32 mUnk_184[1];
};

void NNSi_G3dFuncSbc_NODEDESC(UnkStruct_01ff9010 *a, u32 b);
void NNSi_G3dFuncSbc_NODE(UnkStruct_01ff9010 *a);
void NNSi_G3dFuncSbc_MTX(UnkStruct_01ff9010 *a);
void NNSi_G3dFuncSbc_MAT_InternalDefault(UnkStruct_01ff9010 *a, u32 b, Unk01ff9084 *c, u32 d);
void NNSi_G3dFuncSbc_MAT(UnkStruct_01ff9010 *renderState, void *option);
void NNS_G3dGeWaitSendDL(void);
void NNS_G3dGeSendDL(u32 *commands, u32 commandLength);
void NNS_G3dGeFlushBuffer(void);

#ifdef __cplusplus
}
#endif

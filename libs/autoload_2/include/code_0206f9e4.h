#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206f9e4S {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[10];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x2c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40[0x3c];
    /* 7c */ void *mUnk_7c;
    /* 80 */ u8 mUnk_80[6];
    /* 86 */ u16 mUnk_86;
    /* 88 */ u8 mUnk_88[0x14];
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 mUnk_9e[0x1e];
    /* bc */ u16 mUnk_bc;
    /* be */ u8 mUnk_be[8];
    /* c6 */ u16 mUnk_c6;
    /* c8 */ u8 mUnk_c8[0x30];
    /* f8 */ u16 mUnk_f8;
    /* fa */ u8 mUnk_fa[0x88];
    /* 182 */ u16 mUnk_182;
    /* 184 */ u8 mUnk_184[4];
    /* 188 */ u16 mUnk_188;
    /* 18a */ u8 mUnk_18a[0x636];
} Unk0206f9e4S;

typedef struct Unk0206f9e4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ Unk0206f9e4S *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ void (*mUnk_18[0x2a])(void *);
    /* c0 */ u8 mUnk_c0[8];
    /* c8 */ s32 mUnk_c8;
    /* cc */ void (*mUnk_cc[16])(void *);
    /* 10c */ void *mUnk_10c[16];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ u16 mUnk_150;
} Unk0206f9e4;

typedef struct Unk0206fae4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u32 mUnk_04[63];
} Unk0206fae4;

s32 WMi_CheckIdle(void);
s32 WMi_CheckInitialized(void);
Unk0206f9e4 *WMi_GetSystemWork(void);
s32 WMi_SendCommandDirect(void *data, u32 length);
s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
Unk0206fae4 *WmGetCommandBuffer4Arm7(void);
void WMi_SetCallbackTable(u32 id, void (*callback)(void *));
s32 WM_Finish(void);
s32 WmInitCore(void *wmSysBuf, u16 dmaNo, u32 bufSize);
s32 WM_Init(void *wmSysBuf, u16 dmaNo);
u16 WM_GetNextTgid(void);

#ifdef __cplusplus
}
#endif

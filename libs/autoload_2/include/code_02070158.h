#pragma once

#include "types.h"
#include "code_0206f9e4.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02070158E {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
} Unk02070158E;

typedef struct Unk02070158 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ Unk02070158E mUnk_0a;
} Unk02070158;

typedef struct Unk02070424 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[6];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ void *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 mUnk_24[0x20];
} Unk02070424;

typedef struct Unk02070658 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 mUnk_08[24];
    /* 20 */ u32 mUnk_20;
    /* 24 */ u8 mUnk_24[2];
    /* 26 */ u16 mUnk_26;
} Unk02070658;

Unk02070158E *WM_ReadMPData(Unk02070158 *a, u32 b);
s32 WM_GetMPReceiveBufferSize(void);
s32 WM_GetMPSendBufferSize(void);
s32 WM_ReadStatus(void *a);
s32 func_02070424(u16 a, void (*b)(void *), void *c);
s32 WM_SetIndCallback(s32 a);
s32 WM_Disconnect(void (*a)(void *), u32 b);
s32 func_02070658(void (*a)(void *), u16 *b, void *c, u32 d, u16 e);

#ifdef __cplusplus
}
#endif

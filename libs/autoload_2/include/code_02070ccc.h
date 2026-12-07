#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02070e48 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0xc];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
} Unk02070e48;

typedef struct Unk02070e90 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u8 mUnk_04[28];
} Unk02070e90;

typedef struct Unk0207101c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ void *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x1c];
} Unk0207101c;

s32 WM_SetMPDataToPortEx(void (*a)(void *), void *b, void *c, s32 d, u16 e, u16 f, u16 g);
s32 SetMpParameterWithFrequency(void (*messageHandler)(void *), u16 mpFreq);
s32 SetMpParameterFromBlock(void (*messageHandler)(void *), void *parameterBlock);
s32 StartMpWithDefaultOptions(void (*messageHandler)(void *), void *recvBuf, u16 recvBufSize, u32 sendBuf,
                              u16 sendBufSize, u16 mpFreq);
s32 WM_StartMPEx(void (*callback)(void *), void *recvBuf, s32 recvBufSize, u32 sendBuf, u16 sendBufSize, u16 mpFreq,
                 u16 defaultRetryCount, s32 minPollBmpMode, s32 singlePacketMode, s32 fixFreqMode,
                 s32 ignoreFatalError);
s32 StartMpFromParameterBlock(void (*messageHandler)(void *), void *recvBuf, s32 recvBufSize, u32 sendBuf,
                              u16 sendBufSize, Unk02070e48 *parameterBlock);

#ifdef __cplusplus
}
#endif

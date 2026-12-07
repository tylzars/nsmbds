#include "code_02070ccc.h"
#include "code_0206f9e4.h"
#include "code_02066e98.h"
#include "code_02065cb0.h"

extern s32 WMi_CheckInitialized(void);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern s32 WMi_SendCommandDirect(void *data, u32 length);
extern s32 WMi_SendCommand(u32 id, u16 paramNum, ...);
extern s32 WM_GetMPReceiveBufferSize(void);
extern s32 WM_GetMPSendBufferSize(void);

s32 StartMpFromParameterBlock(void (*messageHandler)(void *), void *recvBuf, s32 recvBufSize, u32 sendBuf,
                              u16 sendBufSize, Unk02070e48 *parameterBlock) {
    Unk0206f9e4 *w;
    Unk0206f9e4S *s;
    Unk0207101c command;
    s32 result;

    w = WMi_GetSystemWork();
    s = w->mUnk_04;
    result = WMi_CheckStateEx(2, 7, 8);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&s->mUnk_188, 2);
    DC_InvalidateRange(&s->mUnk_c6, 2);
    if (s->mUnk_188 != 0) {
        if (s->mUnk_c6 != 1) {
            return 3;
        }
    }
    DC_InvalidateRange(&s->mUnk_0c, 4);
    if (s->mUnk_0c == 1) {
        return 3;
    }
    if ((recvBufSize & 0x3f) != 0) {
        return 6;
    }
    if ((sendBufSize & 0x1f) != 0) {
        return 6;
    }
    DC_InvalidateRange(&s->mUnk_9c, 2);
    if (s->mUnk_9c == 0) {
        if (recvBufSize < WM_GetMPReceiveBufferSize()) {
            return 6;
        }
        if (sendBufSize < WM_GetMPSendBufferSize()) {
            return 6;
        }
    }
    WMi_SetCallbackTable(14, messageHandler);
    MIi_CpuClear32(0, (u32 *) &command, 0x30);
    command.mUnk_00 = 14;
    command.mUnk_04 = recvBuf;
    command.mUnk_08 = (u32) recvBufSize >> 1;
    command.mUnk_0c = sendBuf;
    command.mUnk_10 = sendBufSize;
    MIi_CpuCopy32((const u32 *) parameterBlock, (u32 *) command.mUnk_14, 28);
    result = WMi_SendCommandDirect(&command, 0x30);
    if (result == 0) {
        result = 2;
    }
    return result;
}

s32 WM_StartMPEx(void (*callback)(void *), void *recvBuf, s32 recvBufSize, u32 sendBuf, u16 sendBufSize, u16 mpFreq,
                 u16 defaultRetryCount, s32 minPollBmpMode, s32 singlePacketMode, s32 fixFreqMode,
                 s32 ignoreFatalError) {
    Unk02070e48 parameterBlock;
    MIi_CpuClear32(0, (u32 *) &parameterBlock, 28);
    parameterBlock.mUnk_00 = 0x1e03;
    parameterBlock.mUnk_04 = mpFreq;
    parameterBlock.mUnk_16 = defaultRetryCount;
    parameterBlock.mUnk_18 = minPollBmpMode;
    parameterBlock.mUnk_06 = mpFreq;
    parameterBlock.mUnk_19 = singlePacketMode;
    parameterBlock.mUnk_1a = ignoreFatalError;
    if (fixFreqMode != 0) {
        parameterBlock.mUnk_00 |= 4;
        parameterBlock.mUnk_08 = mpFreq;
    }
    return StartMpFromParameterBlock(callback, recvBuf, recvBufSize, sendBuf, (u32) sendBufSize, &parameterBlock);
}

s32 StartMpWithDefaultOptions(void (*messageHandler)(void *), void *recvBuf, u16 recvBufSize, u32 sendBuf,
                              u16 sendBufSize, u16 mpFreq) {
    Unk02070e48 parameterBlock;

    MIi_CpuClear32(0, (u32 *) &parameterBlock, 28);
    parameterBlock.mUnk_00 = 3;
    parameterBlock.mUnk_04 = mpFreq;
    parameterBlock.mUnk_06 = mpFreq;
    return StartMpFromParameterBlock(messageHandler, recvBuf, recvBufSize, sendBuf, sendBufSize, &parameterBlock);
}

s32 SetMpParameterFromBlock(void (*messageHandler)(void *), void *parameterBlock) {
    Unk02070e90 command;
    s32 result;

    WMi_GetSystemWork();
    result = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(0x23, messageHandler);
    MIi_CpuClear32(0, (u32 *) &command, 0x20);
    command.mUnk_00 = 0x23;
    MIi_CpuCopy32((const u32 *) parameterBlock, (u32 *) command.mUnk_04, 28);
    result = WMi_SendCommandDirect(&command, 0x20);
    if (result == 0) {
        result = 2;
    }
    return result;
}

s32 SetMpParameterWithFrequency(void (*messageHandler)(void *), u16 mpFreq) {
    Unk02070e48 parameterBlock;

    MIi_CpuClear32(0, (u32 *) &parameterBlock, 28);
    parameterBlock.mUnk_00 = 3;
    parameterBlock.mUnk_04 = mpFreq;
    parameterBlock.mUnk_06 = mpFreq;
    return SetMpParameterFromBlock(messageHandler, &parameterBlock);
}

s32 WM_SetMPDataToPortEx(void (*a)(void *), void *b, void *c, s32 d, u16 e, u16 f, u16 g) {
    s32 y;
    s32 n;
    s32 x;
    Unk0206f9e4S *s;
    Unk0206f9e4 *w;
    s32 r;

    x = 1;
    w = WMi_GetSystemWork();
    s = w->mUnk_04;
    r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(&s->mUnk_3c, 2);
    n = s->mUnk_3c;
    DC_InvalidateRange(&s->mUnk_188, 2);
    if (s->mUnk_188 == 0) {
        y = x;
    } else {
        y = 0;
    }
    if (y == 1) {
        DC_InvalidateRange(&s->mUnk_182, 2);
        x = s->mUnk_182;
        DC_InvalidateRange(&s->mUnk_86, 2);
    }
    if (c == NULL) {
        return 6;
    }
    if (x == 0) {
        return 7;
    }
    DC_InvalidateRange(&s->mUnk_7c, 2);
    if (c == s->mUnk_7c) {
        return 6;
    }
    if (d + (y != 0 ? 4 : 2) > n) {
        return 6;
    }
    if (d == 0) {
        return 6;
    }
    DC_StoreRange(c, d);
    r = WMi_SendCommand(15, 7, c, d, e, f, g, a, b);
    if (r == 0) {
        r = 2;
    }
    return r;
}

#include "wireless_link_control_4.h"
#include "code_02066e98.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"
#include "dma_copy_fill_wait_5.h"
#include "reset_interrupts_halt_5.h"
#include "wireless_system_commands_2.h"
#include "card_removal_handling_2.h"

s32 WM_StartConnectEx(void (*a)(void *), u16 *b, void *c, u32 d, u16 e) {
    WMArm9Buf *w;
    Unk02070658 m;
    s32 r;

    r = WMi_CheckStateEx(1, 2);
    if (r != 0) {
        return r;
    }
    if (b == NULL) {
        return 6;
    }
    DC_StoreRange(b, *b << 1);
    w = WMi_GetSystemWork();
    w->mUnk_150 = 0;
    w->mUnk_14c = 0;
    WMi_SetCallbackTable(12, a);
    m.mUnk_00 = 12;
    m.mUnk_04 = b;
    if (c != NULL) {
        MI_CpuCopy8(c, m.mUnk_08, 24);
    } else {
        MI_CpuFill8(m.mUnk_08, 0, 24);
    }
    m.mUnk_20 = d;
    m.mUnk_26 = e;
    r = WMi_SendCommandDirect(&m, 0x28);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 WM_Disconnect(void (*callback)(void *), u32 aid) {
    WMArm9Buf *w;
    s32 r;

    w = WMi_GetSystemWork();
    r = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (r != 0) {
        return r;
    }
    if (w->mStatusArea->mState == 7 || w->mStatusArea->mState == 9) {
        if (aid < 1 || aid > 15) {
            return 6;
        }
        DC_InvalidateRange(&w->mStatusArea->mConnectedChildren, 2);
        if ((w->mStatusArea->mConnectedChildren & (1 << aid)) == 0) {
            return 7;
        }
    } else if (aid != 0) {
        return 6;
    }
    WMi_SetCallbackTable(13, callback);
    r = WMi_SendCommand(13, 1, 1 << aid);
    if (r == 0) {
        r = 2;
    }
    return r;
}

s32 WM_SetIndCallback(void (*callback)(void *)) {
    u32 i;
    s32 r;

    i = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(i);
        return r;
    }
    WMi_GetSystemWork()->mIndicationCallback = callback;
    OS_RestoreInterrupts(i);
    return 0;
}

s32 WM_SetPortCallback(u16 a, void (*b)(void *), void *c) {
    Unk02070424 m;
    u32 i;
    s32 r;
    WMArm9Buf *w;

    if (b != NULL) {
        MI_CpuFill8(&m, 0, sizeof(m));
        m.mUnk_00 = 0x82;
        m.mUnk_02 = 0;
        m.mUnk_04 = 25;
        m.mUnk_06 = a;
        m.mUnk_08 = 0;
        m.mUnk_0c = 0;
        m.mUnk_10 = 0;
        m.mUnk_1a = 0xffff;
        m.mUnk_1c = c;
        m.mUnk_12 = 0;
        OS_GetMacAddress(m.mUnk_14);
    }
    i = OS_DisableInterrupts();
    r = WMi_CheckInitialized();
    if (r != 0) {
        OS_RestoreInterrupts(i);
        return r;
    }
    w = WMi_GetSystemWork();
    w->mPortCallbacks[a] = b;
    w->mPortCallbackArgs[a] = c;
    if (b != NULL) {
        m.mUnk_22 = WM_GetConnectedAIDs();
        m.mUnk_20 = WM_GetAID();
        b(&m);
    }
    OS_RestoreInterrupts(i);
    return 0;
}

s32 WM_ReadStatus(void *statusBuf) {
    WMArm9Buf *w;
    s32 r;

    w = WMi_GetSystemWork();
    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    if (statusBuf == NULL) {
        return 6;
    }
    DC_InvalidateRange(w->mStatusArea, 0x7c0);
    MIi_CpuCopyFast(w->mStatusArea, statusBuf, 0x7c0);
    return 0;
}

s32 WM_GetMPSendBufferSize(void) {
    WMArm9Buf *w;

    w = WMi_GetSystemWork();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mMpFlag, 4);
    if (w->mStatusArea->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mUnk_3c, 4);
    return (w->mStatusArea->mUnk_3c + 31) & ~31;
}

s32 WM_GetMPReceiveBufferSize(void) {
    WMArm9Buf *w;
    s32 f;
    u32 n;

    w = WMi_GetSystemWork();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mMpFlag, 4);
    if (w->mStatusArea->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mOwnMemberIndex, 2);
    if (w->mStatusArea->mOwnMemberIndex == 0) {
        f = 1;
    } else {
        f = 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mMpRecvBufSize, 2);
    n = w->mStatusArea->mMpRecvBufSize;
    if (f != 1) {
        return (n + 0x51 & ~0x1f) << 1;
    }
    DC_InvalidateRange(&w->mStatusArea->mMaxEntry, 2);
    return ((n + 12) * w->mStatusArea->mMaxEntry + 0x29 & ~0x1f) << 1;
}

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *header, u32 aid) {
    WMArm9Buf *w;
    WMMpRecvData *arr[16];
    s32 i;
    u16 c;
    WMMpRecvData *d;
    w = WMi_GetSystemWork();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    if (aid < 1 || aid > 15) {
        return 0;
    }
    DC_InvalidateRange(&w->mStatusArea->mConnectedChildren, 2);
    if ((w->mStatusArea->mConnectedChildren & 1 << aid) == 0) {
        return 0;
    }
    if (header->mCount == 0) {
        return 0;
    }
    arr[0] = &header->mData;
    i = 0;
    do {
        if (aid == arr[i]->mAid) {
            return arr[i];
        }
        i++;
        c = *((volatile u16 *) (&header->mLength));
        d = *((WMMpRecvData *volatile *) (&arr[i - 1]));
        arr[i] = (WMMpRecvData *) (c + (u32) d);
    } while (i < header->mCount);
    return 0;
}

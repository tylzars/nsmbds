#include "wireless_link_control_6.h"
#include "multiboot_communication.h"
#include "code_0206f9e4.h"
#include "wireless_system_commands_2.h"

s32 WM_StartScan(void (*a)(void *), ScanParam *b) {
    Unk0207077cM m;
    s32 r;

    r = WMi_CheckStateEx(3, 2, 3, 5);
    if (r != 0) {
        return r;
    }
    if (b == NULL) {
        return 6;
    }
    if (b->mScanBuf == 0) {
        return 6;
    }
    if (b->mChannel < 1 || b->mChannel > 14) {
        return 6;
    }
    WMi_SetCallbackTable(10, a);
    m.mUnk_00 = 10;
    m.mUnk_02 = b->mChannel;
    m.mUnk_04 = b->mScanBuf;
    m.mUnk_08 = b->mMaxChannelTime;
    m.mUnk_0a[0] = b->mUnk_08;
    m.mUnk_0a[1] = b->mUnk_09;
    m.mUnk_0a[2] = b->mUnk_0a;
    m.mUnk_0a[3] = b->mUnk_0b;
    m.mUnk_0a[4] = b->mUnk_0c;
    m.mUnk_0a[5] = b->mUnk_0d;
    r = WMi_SendCommandDirect(&m, 16);
    if (r == 0) {
        r = 2;
    }
    return r;
}

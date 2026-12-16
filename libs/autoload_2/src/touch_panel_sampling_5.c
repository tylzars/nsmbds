#include "touch_panel_sampling_5.h"
#include "arm_fifo_messaging_2.h"
#include "code_02068ad8.h"
#include "digest_hmac_overlay_hash_4.h"

#include "main/halt_with_registers.h"
#include "autoload_3/touch_panel_state.h"
#include "arm_fifo_messaging.h"

void TPi_TpCallback(u32 tag, u32 data, u32 err) {
    u32 f;
    u32 g;
    u16 h;
    Unk0206c200 d;
    Unk0206c200 e;
    TPData *i;

    h = data;
    f = (u32) ((h & 0x7f00) << 8) >> 16;
    if (err != 0) {
        gTouchPanelState.mUnk_34 |= 1 << f;
        if (gTouchPanelState.mUnk_00 != 0) {
            gTouchPanelState.mUnk_00(f, 4, 0);
        }
        return;
    }
    if (f == 0x10) {
        gTouchPanelState.mUnk_0c++;
        if (gTouchPanelState.mUnk_0c >= gTouchPanelState.mUnk_14) {
            gTouchPanelState.mUnk_0c = 0;
        }
        d.mUnk_00 = *(u16 *) 0x027fffaa;
        i = &gTouchPanelState.mUnk_10[gTouchPanelState.mUnk_0c];
        d.mUnk_02 = *(u16 *) 0x027fffac;
        i->mX = d.mUnk_00_0;
        i->mY = d.mUnk_00_12;
        i->mTouch = (u8) d.mUnk_00_24;
        i->mValidity = (u8) d.mUnk_00_25;
        if (gTouchPanelState.mUnk_00 != 0) {
            gTouchPanelState.mUnk_00(f, 0, (u8) gTouchPanelState.mUnk_0c);
        }
        return;
    }
    if ((data & 0x1000000) == 0) {
        return;
    }
    switch (h & 0xff) {
        case 0:
            switch (f) {
            case 0:
                e.mUnk_00 = *(u16 *) 0x027fffaa;
                e.mUnk_02 = *(u16 *) 0x027fffac;
                gTouchPanelState.mUnk_32 = 0;
                gTouchPanelState.mUnk_04 = e.mUnk_00_0;
                gTouchPanelState.mUnk_06 = e.mUnk_00_12;
                gTouchPanelState.mUnk_08 = (u8) e.mUnk_00_24;
                gTouchPanelState.mUnk_0a = (u8) e.mUnk_00_25;
                break;
            case 1:
                gTouchPanelState.mUnk_32 = 2;
                break;
            case 2:
                gTouchPanelState.mUnk_32 = 0;
                break;
            }
            gTouchPanelState.mUnk_36 &= ~(1 << f);
            if (gTouchPanelState.mUnk_00 != 0) {
                gTouchPanelState.mUnk_00(f, 0, 0);
            }
            break;
        case 4:
            g = 3;
            goto L1;
        case 2:
            g = 1;
            goto L1;
        case 3:
            g = 2;
        L1:
            gTouchPanelState.mUnk_34 |= 1 << f;
            gTouchPanelState.mUnk_36 &= ~(1 << f);
            if (gTouchPanelState.mUnk_00 != 0) {
                gTouchPanelState.mUnk_00(f, (u8) g, 0);
            }
            break;
        default:
            HaltWithRegisters();
            break;
    }
}

void TP_Init(void) {
    if (gTouchPanelInitialized != 0) {
        return;
    }
    gTouchPanelInitialized = 1;
    PXI_Init();
    gTouchPanelState.mUnk_32 = 0;
    gTouchPanelState.mUnk_36 = 0;
    gTouchPanelState.mUnk_0c = 0;
    gTouchPanelState.mUnk_00 = 0;
    gTouchPanelState.mUnk_10 = 0;
    gTouchPanelState.mUnk_30 = 0;
    gTouchPanelState.mUnk_34 = 0;
    while (PXI_IsCallbackReady(6, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(6, (void (*)(u32 a, u32 b))TPi_TpCallback);
}

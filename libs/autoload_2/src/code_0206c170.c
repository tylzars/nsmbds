#include "code_0206c170.h"
#include "code_020689fc.h"
#include "code_02068ad8.h"
#include "code_0206b7b8.h"

extern void PXI_Init(void);
extern void func_020045ec(void);
#include "autoload_3/data_02096170.h"
#include "autoload_3/data_02096174.h"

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
        data_02096178.mUnk_34 |= 1 << f;
        if (data_02096178.mUnk_00 != 0) {
            data_02096178.mUnk_00(f, 4, 0);
        }
        return;
    }
    if (f == 0x10) {
        data_02096178.mUnk_0c++;
        if (data_02096178.mUnk_0c >= data_02096178.mUnk_14) {
            data_02096178.mUnk_0c = 0;
        }
        d.mUnk_00 = *(u16 *) 0x027fffaa;
        i = &data_02096178.mUnk_10[data_02096178.mUnk_0c];
        d.mUnk_02 = *(u16 *) 0x027fffac;
        i->mX = d.mUnk_00_0;
        i->mY = d.mUnk_00_12;
        i->mTouch = (u8) d.mUnk_00_24;
        i->mValidity = (u8) d.mUnk_00_25;
        if (data_02096178.mUnk_00 != 0) {
            data_02096178.mUnk_00(f, 0, (u8) data_02096178.mUnk_0c);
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
                    data_02096178.mUnk_32 = 0;
                    data_02096178.mUnk_04 = e.mUnk_00_0;
                    data_02096178.mUnk_06 = e.mUnk_00_12;
                    data_02096178.mUnk_08 = (u8) e.mUnk_00_24;
                    data_02096178.mUnk_0a = (u8) e.mUnk_00_25;
                    break;
                case 1:
                    data_02096178.mUnk_32 = 2;
                    break;
                case 2:
                    data_02096178.mUnk_32 = 0;
                    break;
            }
            data_02096178.mUnk_36 &= ~(1 << f);
            if (data_02096178.mUnk_00 != 0) {
                data_02096178.mUnk_00(f, 0, 0);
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
            data_02096178.mUnk_34 |= 1 << f;
            data_02096178.mUnk_36 &= ~(1 << f);
            if (data_02096178.mUnk_00 != 0) {
                data_02096178.mUnk_00(f, (u8) g, 0);
            }
            break;
        default:
            func_020045ec();
            break;
    }
}

void TP_Init(void) {
    if (data_02096174 != 0) {
        return;
    }
    data_02096174 = 1;
    PXI_Init();
    data_02096178.mUnk_32 = 0;
    data_02096178.mUnk_36 = 0;
    data_02096178.mUnk_0c = 0;
    data_02096178.mUnk_00 = 0;
    data_02096178.mUnk_10 = 0;
    data_02096178.mUnk_30 = 0;
    data_02096178.mUnk_34 = 0;
    while (PXI_IsCallbackReady(6, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(6, (void (*)(u32 a, u32 b)) TPi_TpCallback);
}

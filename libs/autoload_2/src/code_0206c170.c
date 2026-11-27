#include "code_0206c170.h"
#include "code_020689fc.h"

extern void func_020689f0(void);
extern void PXI_SetFifoRecvCallback(s32 fifotag, void (*callback)(u32, u32, u32));
extern void func_020045ec(void);
extern u16 data_02096174;
extern Unk02096178 data_02096178;
extern Unk020961b4 data_020961b4;

void func_0206c4d8(u32 a, u32 b) {
    data_020961b4.mUnk_0c = a;
}

// non-matching: ldr r1, [pc, #12] with ldr r0, [r1], not ldr ip, [pc, #12] with ldr r0, [ip]; 2 words differ
void func_0206c4c0(void) {
    vu32 *a;

    a = &data_020961b4.mUnk_00;
    do {
    } while (*a == 1);
}

// non-matching: ldrh ip, [r1, #52] with orr r2, ip, r2, lsl r0,
// and ldr lr, [r2, #16] with strh r3, [lr, ip], not ldrh r4, [r1, #52] with orr r2, r4, r2, lsl r0, and ldr r4, [r2, #16] with strh r3, [r4, lr];
// bne 0x1d4 before cmp r0, #1, not beq 0x18c, cmp r0, #1 and beq 0x1f0 before cmp r0, #2; size 0x2bc vs 0x2c0
void func_0206c200(u32 a, u32 b, u32 c) {
    Unk0206c200 d;
    Unk0206c200 e;
    u32 f;
    u32 g;
    u16 h;
    Unk0206bab8 *i;

    h = b;
    f = (u32) ((h & 0x7f00) << 8) >> 16;
    if (c != 0) {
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
        d.mUnk_02 = *(u16 *) 0x027fffac;
        i = &data_02096178.mUnk_10[data_02096178.mUnk_0c];
        i->mUnk_00 = d.mUnk_00_0;
        i->mUnk_02 = d.mUnk_00_12;
        i->mUnk_04 = (u8) d.mUnk_00_24;
        i->mUnk_06 = (u8) d.mUnk_00_25;
        if (data_02096178.mUnk_00 != 0) {
            data_02096178.mUnk_00(f, 0, (u8) data_02096178.mUnk_0c);
        }
        return;
    }
    if ((b & 0x1000000) == 0) {
        return;
    }
    switch (h & 0xff) {
        case 0:
            if (f == 0) {
                e.mUnk_00 = *(u16 *) 0x027fffaa;
                e.mUnk_02 = *(u16 *) 0x027fffac;
                data_02096178.mUnk_32 = 0;
                data_02096178.mUnk_04 = e.mUnk_00_0;
                data_02096178.mUnk_06 = e.mUnk_00_12;
                data_02096178.mUnk_08 = (u8) e.mUnk_00_24;
                data_02096178.mUnk_0a = (u8) e.mUnk_00_25;
            } else if (f == 1) {
                data_02096178.mUnk_32 = 2;
            } else if (f == 2) {
                data_02096178.mUnk_32 = 0;
            }
            data_02096178.mUnk_36 &= ~(1 << f);
            if (data_02096178.mUnk_00 != 0) {
                data_02096178.mUnk_00(f, 0, 0);
            }
            break;
        case 2:
            g = 1;
            goto L1;
        case 3:
            g = 2;
            goto L1;
        case 4:
            g = 3;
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

void func_0206c170(void) {
    if (data_02096174 != 0) {
        return;
    }
    data_02096174 = 1;
    func_020689f0();
    data_02096178.mUnk_32 = 0;
    data_02096178.mUnk_36 = 0;
    data_02096178.mUnk_0c = 0;
    data_02096178.mUnk_00 = 0;
    data_02096178.mUnk_10 = 0;
    data_02096178.mUnk_30 = 0;
    data_02096178.mUnk_34 = 0;
    while (PXI_IsCallbackReady(6, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(6, func_0206c200);
}

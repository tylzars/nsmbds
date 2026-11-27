#include "code_0206d1cc.h"
#include "code_0206f53c.h"

extern Unk0206d1cc data_020961e8;
extern Unk0206d2c4 data_02096210[];
extern volatile s32 data_020961d4;
extern s32 data_020961d8;
extern u16 data_020961d0;
extern u8 data_020961f8[];
extern s32 data_020961e0;

extern void PMi_WaitBusy(void);
extern s32 func_0206d68c(void);
extern BOOL PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync);
extern void PMi_DummyCallback(u32 result, void *arg);
extern void func_020689f0(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b, s32 c));
extern void OS_InitMutex(void *a);

// non-matching: ldr ip, [pc, #60] with ldr r3, [ip, #4], movne r1, #0 and blx r3, and no second ldr r2, [pc, #20] after the ldmfdeq, not ldr r2, [pc, #64] with
// ldr ip, [r2, #4], movne r3, #0, blx ip and the second ldr r2, [pc, #20]; size 0x50 vs 0x54
void func_0206d618(u32 a) {
    Unk0206d1cc *p = &data_020961e8;
    PMCallback cb;
    void *arg;
    s32 f;

    f = p->mUnk_00;
    cb = p->mUnk_04;
    if (f != 0) {
        p->mUnk_00 = 0;
    }
    if (cb == 0) {
        return;
    }
    arg = p->mUnk_08;
    p->mUnk_04 = 0;
    cb(a, arg);
}

void func_0206d554(void) {
    s32 a;
    s32 b;
    s32 c;

    if (data_020961d0 != 0) {
        return;
    }
    data_020961d0 = 1;
    data_020961e8.mUnk_00 = 0;
    data_020961e8.mUnk_04 = 0;
    func_020689f0();
    a = 8;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(8, func_0206d468);
    for (c = 0; c < 5; c++) {
        data_02096210[c].mUnk_00 = 0;
    }
    OS_InitMutex(data_020961f8);
    data_020961e0 = SYSTEM_WORK->mVblankCount;
}

// non-matching: ldr r1, [r1, r2, lsl #3] before and r0, r0, #255 with no lsl r0, r0, #16 and lsr r0, r0, #16 after it,
// not and r0, r0, #255 first and the lsl/lsr pair before cmp r1, #0; size 0xe4 vs 0xec
void func_0206d468(u32 a, u32 b, s32 c) {
    u16 d;
    u16 e;
    u32 f;
    u16 *g;

    if (c != 0) {
        func_0206d618(2);
        return;
    }
    d = (b & 0x7f00) >> 8;
    e = b & 0xff;
    if (d >= 0x70 && d <= 0x74) {
        f = d - 0x70;
        e = (u8) e;
        g = data_02096210[f].mUnk_04;
        if (g != 0) {
            *g = e;
        }
        data_02096210[f].mUnk_00 = 1;
        e = 0;
    } else if (d == 0x60) {
        data_020961d4 = 1;
    } else if (d == 0x62) {
        data_020961d8 = 1;
    } else if (d == 0x67) {
        if (data_020961e8.mUnk_0c != 0) {
            *data_020961e8.mUnk_0c = e;
        }
        e = 0;
    }
    func_0206d618(e);
}

// non-matching: ldr lr, [pc, #92] with str r0, [lr] after mov r1, #2, not ldr r1, [pc, #92] with str r0, [r1] before mov r2, r0; 6 words differ
s32 func_0206d3b0(u32 a, u32 b) {
    if (func_0206d68c() == 0) {
        return 1;
    }
    data_020961d4 = 0;
    PMi_SendPxiData(0x03006000);
    do {
    } while (data_020961d4 == 0);
    data_020961d4 = 0;
    data_020961d8 = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((a & 0xff) | 0x02006100);
    PMi_SendPxiData((b & 0xffff) | 0x01010000);
    return 0;
}

u32 PM_SendUtilityCommandAsync(u32 a, PMCallback b, void *c) {
    if (func_0206d68c() == 0) {
        return 1;
    }
    data_020961e8.mUnk_04 = b;
    data_020961e8.mUnk_08 = c;
    PMi_SendPxiData(((a >> 16) & 0xff) | 0x02006300);
    PMi_SendPxiData((a & 0xffff) | 0x01010000);
    return 0;
}

u32 func_0206d2c4(u32 a, u16 *b, PMCallback c, void *d) {
    if (func_0206d68c() == 0) {
        return 1;
    }
    data_02096210[a].mUnk_00 = 0;
    data_020961e8.mUnk_04 = c;
    data_020961e8.mUnk_08 = d;
    data_02096210[a].mUnk_04 = b;
    PMi_SendPxiData((a & 0xff) | 0x03006500);
    return 0;
}

u32 func_0206d288(u32 a, u16 *b) {
    u32 r;
    u32 c;

    c = func_0206d2c4(a, b, PMi_DummyCallback, &r);
    if (c != 0) {
        return c;
    }
    PMi_WaitBusy();
    return r;
}

u32 func_0206d208(u32 a, u32 b, PMCallback c, void *d) {
    if (func_0206d68c() == 0) {
        return 1;
    }
    data_020961e8.mUnk_04 = c;
    data_020961e8.mUnk_08 = d;
    PMi_SendPxiData((a & 0xff) | 0x02006400);
    PMi_SendPxiData((b & 0xffff) | 0x01010000);
    return 0;
}

u32 func_0206d1cc(u32 a, u32 b) {
    u32 r;
    u32 c;

    c = func_0206d208(a, b, PMi_DummyCallback, &r);
    if (c != 0) {
        return c;
    }
    PMi_WaitBusy();
    return r;
}

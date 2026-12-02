#include "main/code_0200e73c.h"
#include "registers.h"

void func_0200f310(void) {
    OwnerInfo o;

    data_020887fc = 0;
    data_02088814 = 0;
    data_02088800 = 0;
    data_02088810 = 0;
    data_02088804 = 1;
    data_0208880c = 0;
    data_020887f0 = 0;
    MI_CpuFill8(data_0203ab88, 0xff, 6);
    MI_CpuFill8(data_02088854, 0, data_0208882c);
    data_02088834 = 0;
    OS_GetOwnerInfo(&o);
    data_020887e8 = o.mLanguage;
}

void *func_0200f2c8(u32 a) {
    u8 *p;

    if (a >= 4) {
        return NULL;
    }
    if (func_02046210()) {
        p = (u8 *) func_020463f8();
    } else {
        p = (u8 *) func_02047194();
    }
    p += a * 0xc0;
    if (*(u16 *) p == 0) {
        return NULL;
    }
    return p;
}

u32 func_0200f1b4(u32 a) {
    u8 *p;
    u8 i;

    if (func_02046210()) {
        p = (u8 *) func_020463f8();
    } else {
        p = (u8 *) func_02047194();
    }
    if (a >= 4) {
        for (i = 0; i < 4; i++) {
            if (*(u16 *) (p + i * 0xc0) != 0) {
                a = i;
                break;
            }
        }
        if (a >= 4) {
            return 0;
        }
    }
    if (func_02046210()) {
        if (!func_02046240((void *) a)) {
            return 0;
        }
        MI_CpuCopy8(p + a * 0xc0 + 4, data_0203ab88, 6);
        data_02088814 = 1;
        return 1;
    }
    if (!func_02046fdc(a)) {
        data_0208883c = 1;
        return 0;
    }
    data_02088814 = 1;
    data_02088844 = 0x1a4;
    return 1;
}

void func_0200f170(void) {
    data_020887f0 = func_02046c28();
    data_02088800 = 1;
    data_020887f4 = 1;
    func_0200f7cc(5);
}

void func_0200f144(void) {
    MI_CpuFill8(data_020888e8, 0, 0x36);
    func_0200f7cc(6);
}

void func_0200f098(u32 a) {
    OSMessage m;

    while (1) {
        if (!OS_ReceiveMessage(&data_020888b0, &m, 0)) {
            if (data_02088808 != 0) {
                func_02065b9c((struct Unk02065a28 *) &data_02088898);
                data_02088808 = 0;
                func_0200ed98();
                func_02065b2c((struct Unk02065a28 *) &data_02088898);
            }
            OS_ReceiveMessage(&data_020888b0, &m, 1);
        }
        data_02088808 = 1;
        if (m == (OSMessage) 1) {
            func_02010834((Unk02010740 *) &data_02088920);
        } else if (m == (OSMessage) 2) {
            return;
        }
    }
}

void func_0200efdc(void) {
    OS_InitMessageQueue(&data_020888b0, data_02088884, 5);
    data_0208886c = data_0208b72c;
    data_02088870 = (u8 *) func_02044b3c(data_0208b72c, 0x1000, -4);
    func_020651e4((Unk02064dd8 *) data_02088988, (void (*)(u32)) func_0200f098, 0, (u8 *) (data_02088870 + 0x1000), 0x1000, 15);
    func_02064f50((struct Unk02064dd8 *) data_02088988, 1024);
    func_020456c0(data_02088988, (void *) data_0208b72c);
    func_02064fcc((struct Unk02064dd8 *) data_02088988);
    data_020887ec = 1;
}

void func_0200ef4c(void) {
    if (data_020887ec == 0) {
        return;
    }
    OS_JamMessage(&data_020888b0, (OSMessage) 2, 1);
    while (func_02065054((struct Unk02064dd8 *) data_02088988) == 0) {
    }
    if (data_02088870 != NULL) {
        func_02044b20(data_0208886c, data_02088870);
        data_02088870 = NULL;
    }
    data_02088808 = 0;
    data_020887ec = 0;
}

s32 func_0200ee9c(void (*a)(s32), s32 b, s32 c, u32 d) {
    s32 r;
    BOOL f = 0;
    BOOL t = 0;

    if (data_020887fc != 0 && data_020887fc != 9) {
        t = 1;
    }
    if (t && data_020887fc != 8) {
        f = 1;
    }

    if (!f) {
        a(b);
        return 1;
    }
    r = func_020108b4((Unk02010740 *) &data_02088920, a, b, c);
    if (r >= 0) {
        func_0200ed1c(d);
        OS_SendMessage(&data_020888b0, (OSMessage) 1, 0);
    }
    return r;
}

BOOL func_0200ee40(s32 a) {
    if (a >= 0) {
        return func_02010784((Unk02010740 *) &data_02088920, a);
    }
    if (func_02010740((Unk02010740 *) &data_02088920) && data_02088808 == 0) {
        return 1;
    }
    return 0;
}

void func_0200edd4(u32 a) {
    BOOL f = 0;
    BOOL t = 0;

    if (data_020887fc != 0 && data_020887fc != 9) {
        t = 1;
    }
    if (t && data_020887fc != 8) {
        f = 1;
    }

    if (!f) {
        return;
    }
    if (data_020887f8 == 2) {
        return;
    }
    func_0200ed1c(a);
}

void func_0200ed98(void) {
    if (data_02088808 != 0) {
        return;
    }
    if (!func_02046c88()) {
        return;
    }
    func_0200ec78();
}

void func_0200ed58(void) {
    func_02065b9c((struct Unk02065a28 *) &data_02088898);
    if (data_020887f8 == 1) {
        func_0200ed1c(2);
    }
    func_02065b2c((struct Unk02065a28 *) &data_02088898);
}

void func_0200ed1c(u32 a) {
    if (!func_02046c88()) {
        return;
    }
    if ((u8) (data_020887fc + 250) <= 1) {
        data_02088830 = a;
    }
}

void func_0200ecb4(u32 a) {
    if (a == data_020887f8) {
        return;
    }
    if (func_02046c78()) {
        func_020476a4();
    }
    data_020887f8 = a;
    if (a == 2) {
        data_020887f4 = 0;
        data_02088800 = 1;
    }
    func_0200f7cc(7);
}

void func_0200ec78(void) {
    if (func_02046c78()) {
        func_02047708();
    }
    data_020887f8 = 0;
    data_02088830 = 0;
}

BOOL func_0200ec2c(void) {
  s32 i;
  u8 n;
  Unk02088850 *p;
  for (i = 0, n = data_0208882c; i < n; i++)
  {
    p = &data_02088850[i];
    if (p->mUnk_1c != 0)
    {
      return 1;
    }
  }

  return 0;
}

u32 func_0200ebe0(void) {
    u8 *p;
    BootInfo *b = &SYSTEM_WORK->mWmBootBuf;
    BOOL t = b->mBootType == 2;

    if (t) {
        p = b->mParentBssDesc;
    } else {
        p = NULL;
    }
    return p[15] << 24 | p[14] << 16 | p[13] << 8 | p[12];
}

Unk020888e0 *func_0200eb50(u32 a) {
    BOOL f = 0;
    BOOL t = 0;

    if (data_020887fc != 0 && data_020887fc != 9) {
        t = 1;
    }
    if (t && data_020887fc != 8) {
        f = 1;
    }

    if (f) {
        Unk020888e0 *p = (Unk020888e0 *) func_02046e98((u16) a);
        if (p) {
            return p;
        }
        if (a == data_020887f0) {
            return &data_020888e0;
        }
        return NULL;
    }
    if (a == data_020887f0) {
        return &data_020888e0;
    }
    return NULL;
}

u32 func_0200eb30(u32 a) {
    Unk020888e0 *p = func_0200eb50(a);

    if (p != NULL) {
        return p->mUnk_04;
    }
    return 0;
}

u32 func_0200eb10(u32 a) {
    Unk020888e0 *p = func_0200eb50(a);

    if (p != NULL) {
        return p->mUnk_00;
    }
    return 0;
}

void func_0200eb00(u32 a, u32 b) {
    data_020888e8[a] = b;
}

u32 func_0200eacc(u32 a, u32 b) {
    Unk020888e0 *p = func_0200eb50(a);

    if (p != NULL && (p->mUnk_04 & 0xf) == 3) {
        return p->mUnk_08[b];
    }
    return 0;
}

void func_0200e9e4(void *a, const void *b, const void *c, u32 d, u8 e) {
    u32 m;
    u8 *p;
    u32 s;

    if (e) {
        m = reg_GXS_DB_DISPCNT & 0x300010;
    } else {
        m = reg_GX_DISPCNT & 0x300010;
    }
    if (m == 0) {
        p = (u8 *) a + d * 32;
        MIi_CpuCopyFast((const u32 *) b, (u32 *) p, 0x40);
        MIi_CpuCopyFast((const u32 *) c, (u32 *) (p + 0x400), 0x40);
        return;
    }
    switch (m) {
    case 0x100010:
        s = 64;
        break;
    case 0x200010:
        s = 128;
        break;
    case 0x300010:
        s = 256;
        break;
    default:
        s = 32;
        break;
    }
    p = (u8 *) a + s * d;
    MIi_CpuCopyFast((const u32 *) b, (u32 *) p, 0x40);
    MIi_CpuCopyFast((const u32 *) c, (u32 *) (p + 0x40), 0x40);
}

void func_0200e944(u32 a, u32 b, u32 c) {
    BOOL f = 0;
    BOOL t = 0;

    if (data_020887fc != 0 && data_020887fc != 9) {
        t = 1;
    }
    if (t && data_020887fc != 8) {
        f = 1;
    }

    if (!f && !func_02046080()) {
        return;
    }
    if (c != 0) {
        GXS_LoadOBJPltt(data_0203bfae, b * 32 + 0x12, 14);
    } else {
        GX_LoadOBJPltt(data_0203bfae, b * 32 + 0x12, 14);
    }
}

void func_0200e874(u32 a, u32 b, u8 c) {
    u32 i;

    if (!(data_02088818 & 2)) {
        return;
    }
    BOOL f = 0;
    BOOL t = 0;
    if (data_020887fc != 0 && data_020887fc != 9) {
        t = 1;
    }
    if (t && data_020887fc != 8) {
        f = 1;
    }
    if (!f && !func_02046080()) {
        return;
    }
    i = func_02046bf8();
    func_0200e9e4(c ? (void *) HW_DB_OBJ_VRAM : (void *) HW_OBJ_VRAM, (void *) data_0203ab90[i][0], (void *) data_0203ab94[i][0], a, c);
    data_02088868(a, b);
}

u32 func_0200e854(u32 a) {
    Unk020888e0 *p = func_0200eb50(a);

    if (p != NULL) {
        return p->mUnk_02;
    }
    return 0;
}

// non-matching: strh r2, [sp] then ldrsh r2, [sp], ldrsh r3, [sp] and ldrsb r2, [r0, #7], not strh r2, [sp, #4], strh r0, [sp, #2] and strh r1, [sp, #6] reloaded by ldrh r1, [sp], ldrh r0, [sp, #2],
// ldrh r1, [sp, #4] and ldrh r0, [sp, #6] before the stores to [r4]; the other path has mov r0, #255 @ 0xff / strh r0, [r4] / strh r5, [r4, #6], not mov r1, #255, mov r2, #0 and mov r0, #3 stored through [sp]; size 0x7c vs 0x84
void func_0200e7d0(Unk0200e7d0 *a, u32 b) {
    Unk0200e7d0 s;
    Unk020888e0 *p = func_0200eb50(b);
    volatile s16 c;
    s8 d;
    if (p != 0) {
        c = p->mUnk_05;
        c = (u32) c;
        c = (u16) c;
        s.mUnk_04 = c;
        s.mUnk_00 = p->mUnk_06;
        d = p->mUnk_07;
        s.mUnk_02 = d;
        s.mUnk_06 = 0;
        *a = s;
    } else {
        s.mUnk_04 = 0;
        s.mUnk_00 = 0xff;
        s.mUnk_02 = 0xff;
        *a = s;
        s.mUnk_06 = 3;
    }
}

void func_0200e7c4(u32 p) {
    func_02011364(p);
}

void func_0200e7b8(u32 p) {
    func_02011344(p);
}

s32 func_0200e7ac(u32 p) {
    return func_02011328(p);
}

void func_0200e798(void) {
    func_0200eb00(42, 0);
}

void func_0200e748(void) {
    func_02044308(&data_02088a68, data_02088840);
    data_02088a48++;
    func_020442b0((u32 *) &data_02088a68);
    data_02088a48 = 0;
}

BOOL func_0200e73c(void) {
    return func_02011058();
}

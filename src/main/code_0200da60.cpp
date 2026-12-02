#include "main/code_0200da60.h"

extern "C" {
extern char SDK_OVERLAY_OV001_ID[];
extern char SDK_OVERLAY_OV002_ID[];
extern char SDK_OVERLAY_OV004_ID[];
extern char SDK_OVERLAY_OV005_ID[];
extern char SDK_OVERLAY_OV006_ID[];
extern char SDK_OVERLAY_OV007_ID[];
extern char SDK_OVERLAY_OV008_ID[];
extern char SDK_OVERLAY_OV009_ID[];
extern char SDK_OVERLAY_OV010_ID[];
extern char SDK_OVERLAY_OV011_ID[];
extern char SDK_OVERLAY_OV052_ID[];
extern char SDK_OVERLAY_OV054_ID[];
extern char SDK_OVERLAY_OV126_ID[];
extern char SDK_OVERLAY_OV127_ID[];
extern char SDK_OVERLAY_OV128_ID[];
extern char SDK_OVERLAY_OV129_ID[];
}

static inline BOOL func_0200e0f8_inline(void) {
    return (data_020887f8 != 0 && func_02046bb4() != 0) || (data_0208883c & 0x2000) != 0;
}

static inline BOOL func_0200e198_inline(void) {
    return data_02085a84 != 0;
}

u32 func_0200e6f4(void) {
    register u32 a;

    asm { mov a, lr }
    data_0208885c = a;
    data_02088a48++;
    func_020442b0((u32 *) &data_02088a68);
}

u32 func_0200e6a4(void) {
    register u32 a;

    asm { mov a, lr }
    data_0208885c = a;
    data_02088a48++;
    return (func_020442b0((u32 *) &data_02088a68) & 0x7fffffff) >> 19;
}

BOOL func_0200e660(s32 a) {
    if (a != 0) {
        return 1;
    }
    data_0208883c |= 0x2000;
    return func_02046c88() != 0;
}

void func_0200e61c(void) {
    UnkStruct_0200e514 *p = data_020887e4;

    data_020887e0 = 0;
    if (p != NULL) {
        p->func_0200e510();
    }
}

void func_0200e564(void) {
    if (data_020887e0 != 0) {
        return;
    }
    if (data_0203ab70 != 0) {
        if (data_02087630 == 0) {
            data_0203ab70 = 0;
        }
        return;
    }
    if (data_0203ab6c != 0) {
        return;
    }
    if (data_02087630 == 0) {
        return;
    }
    if (func_02046c88() != 0) {
        data_0208883c |= 0x8000;
    } else {
        data_020887e0 = 1;
        data_0203ab70 = 1;
    }
}

UnkStruct_0200e514::~UnkStruct_0200e514() {
}

UnkStruct_0200e514::UnkStruct_0200e514() {
}

void UnkStruct_0200e514::func_0200e510() {
}

void func_0200e50c(void) {
}

void func_0200e508(void) {
}

s32 func_0200e45c(s32 a) {
    if (func_0202334c(a) != 0) {
        return (s32) SDK_OVERLAY_OV128_ID;
    }
    if (func_02023328(a) != 0) {
        return -1;
    }
    switch (a) {
        case 0x153:
            return (s32) SDK_OVERLAY_OV126_ID;

        case 0x14a:

        case 0x14b:

        case 0x14e:

        case 0x14f:

        case 0x150:

        case 0x151:

        case 0x152:
            return (s32) SDK_OVERLAY_OV129_ID;

        case 0x146:
            return (s32) SDK_OVERLAY_OV001_ID;
    }

    return -1;
}

s32 func_0200e388(s32 a) {
    s32 r = -1;
    switch (a) {
        case 0:
            r = (s32) SDK_OVERLAY_OV001_ID;
            break;

        case 4:
            r = (s32) SDK_OVERLAY_OV009_ID;
            break;

        case 14:
            r = (s32) SDK_OVERLAY_OV004_ID;
            break;

        case 11:
            r = (s32) SDK_OVERLAY_OV005_ID;
            break;

        case 16:
            r = (s32) SDK_OVERLAY_OV006_ID;
            break;

        case 17:
            r = (s32) SDK_OVERLAY_OV007_ID;
            break;

        case 7:

        case 8:

        case 9:

        case 12:
            r = (s32) SDK_OVERLAY_OV008_ID;
            break;

        case 2:
            r = (s32) SDK_OVERLAY_OV002_ID;
            break;

        case 3:

        case 13:
            r = (s32) SDK_OVERLAY_OV010_ID;
            break;

        case 6:
            r = (s32) SDK_OVERLAY_OV052_ID;
            break;
    }
    return r;
}

BOOL func_0200e360(s32 a) {
    if (a == -1) {
        return 0;
    }
    return func_02009560(a);
}

void func_0200e33c(s32 a) {
    if (a == -1) {
        return;
    }
    func_020094b8(a);
}

s32 func_0200e240(s32 a) {
    s32 r = func_0200e388(a);
    if (r != -1) {
        if (r == (s32) SDK_OVERLAY_OV010_ID || r == (s32) SDK_OVERLAY_OV009_ID || r == (s32) SDK_OVERLAY_OV005_ID ||
            r == (s32) SDK_OVERLAY_OV008_ID) {
            func_0200e360((s32) SDK_OVERLAY_OV011_ID);
            if (func_0200e198_inline()) {
                func_0200e360((s32) SDK_OVERLAY_OV052_ID);
            } else {
                func_0200e360((s32) SDK_OVERLAY_OV054_ID);
            }
        }
        func_0200e360(r);
        if (func_0200e0f8_inline()) {
            return 3;
        }
    }
    return 2;
}

void func_0200e198(s32 a) {
    s32 r = func_0200e388(a);
    if (r == -1) {
        return;
    }
    func_0200e33c(r);
    if (r == (s32) SDK_OVERLAY_OV010_ID || r == (s32) SDK_OVERLAY_OV009_ID || r == (s32) SDK_OVERLAY_OV005_ID ||
        r == (s32) SDK_OVERLAY_OV008_ID) {
        if (func_0200e198_inline()) {
            func_0200e33c((s32) SDK_OVERLAY_OV052_ID);
        } else {
            func_0200e33c((s32) SDK_OVERLAY_OV054_ID);
        }
        func_0200e33c((s32) SDK_OVERLAY_OV011_ID);
    }
}

s32 func_0200e0f8(s32 a) {
    s32 r = func_0200e45c(a);
    if (r != -1) {
        if (r == (s32) SDK_OVERLAY_OV128_ID || r == (s32) SDK_OVERLAY_OV129_ID) {
            func_0200e360((s32) SDK_OVERLAY_OV127_ID);
        }
        func_0200e360(r);
        if (func_0200e0f8_inline()) {
            return 3;
        }
    }
    return 2;
}

void func_0200e0ac(s32 a) {
    s32 r = func_0200e45c(a);
    if (r == -1) {
        return;
    }
    func_0200e33c(r);
    if (r == (s32) SDK_OVERLAY_OV128_ID || r == (s32) SDK_OVERLAY_OV129_ID) {
        func_0200e33c((s32) SDK_OVERLAY_OV127_ID);
    }
}

void func_0200e040(void) {
    if (func_0200565c() == 0) {
        data_0208fafc = func_0200e240;
        data_0208fb00 = func_0200e198;
    } else {
        data_0208fafc = func_0200e0f8;
        data_0208fb00 = func_0200e0ac;
    }
}

void func_0200dee0(u8 *a, s32 b) {
    s32 f;
    s32 g;
    s32 j;
    s32 k;
    s32 i;
    u8 *p;

    data_02085abc &= ~0x40;
    f = 0;
    data_02085e10 = 0;
    data_02085e14 = 0;
    if (a == NULL) {
        return;
    }
    p = data_0202632c;
    for (i = 0; i < 16; i++) {
        j = *p;
        k = a[j] - 1;
        if (k >= 0 && k < 10) {
            if (data_020263b4[j][k] != -1) {
                if (b != 0) {
                    func_0200e360(data_020263b4[j][k]);
                } else {
                    func_0200e33c(data_020263b4[j][k]);
                }
            }
            if (j == 15) {
                if (data_0202633c[k].mUnk_00 != 0) {
                    f = 1;
                    data_02085abc |= 0x40;
                    g = k;
                }
            }
        }
        p++;
    }
    if (f == 0) {
        return;
    }
    if (data_0202633c[g].mUnk_04 == -1) {
        return;
    }
    if (b != 0) {
        func_0200e360(data_0202633c[g].mUnk_04);
        if (data_0202633c[g].mUnk_08 != 0) {
            func_ov055_021726c0();
        }
    } else {
        func_0200e33c(data_0202633c[g].mUnk_04);
    }
}

void func_0200dd94(void) {
  u32 a;
  u32 b;
  a = data_0202630c[0];
  a = (s32) a;
  b = data_0202630c[1];
  FillWordPairs(a, b, (u32 *) data_020877e0, 0x400);
  FillWordPairs(a, b, (u32 *) data_02087be0, 0x400);
  FillWordPairs(a, b, (u32 *) data_02087fe0, 0x400);
  FillWordPairs(a, b, (u32 *) data_020883e0, 0x400);
  MIi_CpuClearFast(0, (u32 *) (u32) data_02087760, 0x40);
  MIi_CpuClearFast(0, (u32 *) (u32) data_020877a0, 0x40);
  data_020876e4 = 0x80;
  data_020876f4 = 0;
  data_020876e8 = 0x7f;
  data_02087708 = data_02087704;
  data_02087704 = 16;
  data_020876ec = 0x80;
  data_020876f0 = 0;
  data_020876e0 = 0x7f;
  data_020876f8 = 0;
}

// non-matching: push {r4, r5, r6, r7, r8, r9, sl, lr} with no fp and sub sp, sp, #16, not #20; no `mov sl, #0` before the loop and no `add sl, sl, #4` inside it; the loop counter is `mov r8, #0` in r8 and the copy of sp `add r9, sp, #0` in r9, not r9 and fp; size 0x144 vs 0x14c
void func_0200dc48(void) {
    Unk0200ace4 m;
    Unk0200ace4 *v1;
    s32 i;
    Unk0200ace4 *q;
    u8 *f;
    Unk02087fe0 *n;
    UnkStruct_020030d8 *e;
    s32 r;

    data_0208770c = func_01ffc9c0(0x1000, data_ov000_020cadb4[data_02085a7c]);
    data_020876fc = func_01ffc9c0(0x1000, data_ov000_020cadb4[data_02085a7c]);
    q = &data_ov000_020caef8[data_02085a7c];
    f = data_0203ab68;
    n = data_020877e0;
    e = data_02087720;
    v1 = &m;
    for (i = 0; i < 4; i++) {
        func_0200b8a4(q, v1);
        if (*f & 1) {
            m.mUnk_00 = -m.mUnk_00;
        }
        if (*f & 2) {
            m.mUnk_0c = -m.mUnk_0c;
        }
        n[0].mUnk_06 = m.mUnk_00 >> 4;
        n[1].mUnk_06 = m.mUnk_04 >> 4;
        n[2].mUnk_06 = m.mUnk_08 >> 4;
        n[3].mUnk_06 = m.mUnk_0c >> 4;
        n += 4;
        r = func_01ffc9c0(0x1000, m.mUnk_00);
        if (r < 0) {
            r = -r;
        }
        e->mUnk_04 = r;
        r = func_01ffc9c0(0x1000, m.mUnk_0c);
        if (r < 0) {
            r = -r;
        }
        e->mUnk_08 = r;
        f++;
        e++;
    }
}

// non-matching: in each copy loop ldrh sl, [ip, r9] loads into sl, not ldrh r9, [ip, r9]; ldr r9, [r2, sl, lsl #3] comes before add lr, r2, sl, lsl #3, not after it;
// the second word is copied by ldr sl, [lr, #4] and str sl, [r9, #4], not ldrh sl, [lr, #4] and strh sl, [r9, #4]; 34 words differ
void func_0200da60(void) {
    u32 s;
    u32 i;
    u32 j;
    s32 k;
    u32 d;
    s32 n;
    Unk020883e0 *t;
    s32 a;
    k = 0;
    for (i = 0; i < 8; i++) {
        n = data_02087760[i].mUnk_04;
        d = k + n - 1;
        s = data_02087760[i].mUnk_00;
        for (j = 0; j < (a = n); j++) {
            t = &data_02087be0[s];
            data_020877e0[d].mUnk_00 = t->mUnk_00;
            data_020877e0[d].mUnk_04 = t->mUnk_04;
            d--;
            s = t->mUnk_06;
        }

        k += n;
        d = k;
        s = data_02087760[i].mUnk_02;
        n = data_02087760[i].mUnk_06;
        for (j = 0; j < n; j++) {
            t = &data_02087be0[s];
            data_020877e0[d].mUnk_00 = t->mUnk_00;
            i = t->mUnk_04;
            data_020877e0[d++].mUnk_04 = i;
            s = t->mUnk_06;
        }

        k += n;
    }

    k = 0;
    for (i = 0; i < 8; i++) {
        n = data_020877a0[i].mUnk_04;
        d = k + n - 1;
        s = data_020877a0[i].mUnk_00;
        for (j = 0; j < n; j++) {
            t = &data_020883e0[s];
            i = t->mUnk_00;
            k = t->mUnk_04;
            data_02087fe0[d].mUnk_04 = k;
            data_02087fe0[d--].mUnk_00 = i;
            s = t->mUnk_06;
        }

        k += n;
        d = k;
        s = data_020877a0[i].mUnk_02;
        n = data_020877a0[i].mUnk_06;
        for (j = 0; j < n; j++) {
            t = &data_020883e0[s];
            data_02087fe0[d].mUnk_00 = t->mUnk_00;
            data_02087fe0[d].mUnk_04 = t->mUnk_04;
            d++;
            s = t->mUnk_06;
        }

        k += n;
    }

    func_02007684(data_020877e0, 0x400);
    GX_LoadOAM(data_020877e0, 0, 0x400);
    func_02007684(data_02087fe0, 0x400);
    GXS_LoadOAM(data_02087fe0, 0, 0x400);
}

UnkStruct_020030d8 data_02087720[4];

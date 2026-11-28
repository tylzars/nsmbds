#include "ov000/code_020b5e8c.h"

void UnkStruct_020b5ad8::func_ov000_020b72a4() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG1CharPtr();
    v = data_ov000_020c75e8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0xd500), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0xdd00), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0xd600), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 48) << 6), (void *) (p + 0xde00), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 64) << 6), (void *) (p + 0xd700), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 80) << 6), (void *) (p + 0xdf00), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b7264() {
    mUnk_4e0++;
    if (mUnk_4e0 < 8) {
        return;
    }
    mUnk_4e0 = 0;
    mUnk_4de++;
    if (mUnk_4de >= 4) {
        mUnk_4de = 0;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b7194() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG3CharPtr();
    v = data_ov000_020c75c8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x8800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x8900), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0x8a00), 0x100);
}

// non-matching: `ldrb r9, [sl, #1322]` and `ldrb r8, [sl, #1323]` load into r9 and r8 with `mov r6, #0` and `mov r7, r0`, not into r7 and r6 with `mov r8, #0` and `mov r9, r0`; the element is `add r0, sl, #1280` then `add r2, r0, r6, lsl #2`, not `add r0, sl, r8, lsl #2` then `add r5, r0, #1280`;
// `mvnle r0, r0` with no `mvn r2, #0` / `sub r0, r2, r0` pair; size 0x2c0 vs 0x2c8
void func_ov000_020b6ecc(Unk020bbbdcA *a) {
    u8 e;
    u8 f;
    u8 r7;
    u8 r6;
    u32 t;
    u32 p;
    u16 i;
    u16 v;
    u16 w;
    u16 n;
    s32 m;
    u8 b;
    u8 *k;
    Unk020bbbdcN *r;

    t = (u32) (data_0208af3c >> 13);
    r7 = a->mUnk_52a;
    f = t & 7;
    r6 = a->mUnk_52b;
    e = f ^ r7;
    p = G2_GetBG2CharPtr();
    for (i = 0; i < 3; i++) {
        k = &data_ov000_020c7238[i];
        b = *k;
        if (r6 & b) {
            r = &a->mUnk_500[i];
            r[1].mUnk_00++;
            v = r->mUnk_02;
            if (r[1].mUnk_00 >= data_ov000_020c733c[v]) {
                r[1].mUnk_00 = 0;
                b = *k;
                if (r7 & b) {
                    v = v - 1;
                    if ((s16) v <= 0) {
                        v = 0;
                        r6 = r6 & ~b;
                    }
                } else {
                    v = v + 1;
                    if (v >= 3) {
                        r6 = r6 & ~b;
                        v = 3;
                    }
                }
                a->mUnk_500[i].mUnk_02 = v;
                m = v * 3;
                MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) m << 6), (void *) (p + data_ov000_020c7264[i]), 0xc0);
                n = (u16) m + 12;
                MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) n << 6), (void *) (p + data_ov000_020c7264[i] + 0x800), 0xc0);
            }
        } else if (e & b) {
            if (r7 & b) {
                r7 = r7 & ~b;
            } else {
                r7 = r7 | b;
            }
            r6 = r6 | b;
            a->mUnk_500[i + 1].mUnk_00 = 0;
        }
    }
    a->mUnk_52a = r7;
    a->mUnk_52b = r6;
    a->mUnk_500[4].mUnk_00++;
    if (a->mUnk_500[4].mUnk_00 < 6) {
        return;
    }
    a->mUnk_500[4].mUnk_00 = 0;
    a->mUnk_500[3].mUnk_02++;
    if (a->mUnk_500[3].mUnk_02 >= 8) {
        a->mUnk_500[3].mUnk_02 = 0;
    }
    p = G2_GetBG3CharPtr();
    w = data_ov000_020c7628[a->mUnk_500[3].mUnk_02];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (w << 6), (void *) (p + 0x4000), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (w + 16) << 6), (void *) (p + 0x4100), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (w + 32) << 6), (void *) (p + 0x4200), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (w + 48) << 6), (void *) (p + 0x4300), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b6e34() {
    u32 p;
    u16 v;

    mUnk_4e8++;
    if (mUnk_4e8 < 15) {
        return;
    }
    mUnk_4e8 = 0;
    p = G2_GetBG1CharPtr();
    v = mUnk_4e6 * 6;
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((v + 96) << 6), (void *) (p + 0x9380), 0x180);
    mUnk_4e6++;
    if (mUnk_4e6 >= 4) {
        mUnk_4e6 = 0;
    }
}

// non-matching: this is `mov r7, r0` in r7 and `ldr r6, [r1]` in r6, not in r6 and r5; after `cmp r0, #15` the C has `rsbeq r0, r2, #172032` stored to [sp, #4] and `rsbeq r1, r1, #1376256` stored to [sp, #8], not `rsbeq r0, r2, #1376256` stored to [sp, #8] and `rsbeq r1, r1, #172032` stored to [sp, #4]; 69 words differ
void UnkStruct_020b5ad8::func_ov000_020b6b5c() {
    s32 r5;
    u16 *p;
    u16 r4;
    u16 r1;
    u32 q;

    r5 = data_02085a7c;
    mUnk_4e4++;
    r1 = mUnk_4e2;
    if (r1 & 0x8000) {
        p = data_ov000_020c7608[0];
    } else {
        p = data_ov000_020c7608[(r1 >> 8) & 3];
    }
    if (mUnk_4e4 < p[r1 & 1]) {
        return;
    }
    r1 = r1 + 1;
    mUnk_4e4 = 0;
    if (!(r1 & 0x8000)) {
        if ((r1 & 0xff) >= data_ov000_020c725c[(r1 >> 8) & 3]) {
            r1 = (u16) ((u16) (r1 & 0xff00) + 0x100);
            if (r1 >= 0x300) {
                r1 = 0;
            }
        }
    }
    mUnk_4e2 = r1;
    if (r1 & 0x8000) {
        p = data_ov000_020c7618[0];
    } else {
        p = data_ov000_020c7618[(r1 >> 8) & 3];
    }
    r4 = p[r1 & 1];
    if ((data_ov000_020ca8c0 & 3) == 0 && mUnk_4ac[r5].mUnk_00 != 0x38 && r4 == 5) {
        UnkStruct_02039208 v;

        v.mUnk_04 = data_ov000_020caf24[r5].mUnk_00;
        v.mUnk_08 = data_ov000_020caf44[r5].mUnk_00;
        v.mUnk_04 = v.mUnk_04 & 0xff000;
        v.mUnk_08 = v.mUnk_08 & 0x1ff000;
        if (mUnk_4ac[r5].mUnk_00 == 15) {
            v.mUnk_08 = 0x150000 - v.mUnk_08;
            v.mUnk_04 = 0x2a000 - v.mUnk_04;
        } else {
            v.mUnk_08 = 0x148000 - v.mUnk_08;
            v.mUnk_04 = 0x38000 - v.mUnk_04;
        }
        v.mUnk_08 += data_ov000_020caf40[r5].mUnk_00;
        v.mUnk_08 *= -1;
        v.mUnk_04 += data_ov000_020caf20[r5].mUnk_00;
        v.mUnk_0c = 0;
        func_ov054_02162f00(&v, mUnk_478[r5]);
        v.mUnk_04 = v.mUnk_04 + 0x100000;
        func_ov054_02162f00(&v, mUnk_478[r5]);
        if (data_ov000_020cadb4[r5] == 0x1000 && mUnk_a940 == 0) {
            func_ov000_020ad65c((Unk020bbbdcA *) this);
        }
    }
    q = G2_GetBG3CharPtr();
    if (mUnk_4ac[r5].mUnk_00 == 15 || mUnk_4ac[r5].mUnk_00 == 0x38) {
        MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (r4 << 4) << 6), (void *) (q + 0x8c00), 0x400);
    } else {
        MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (r4 << 4) << 6), (void *) (q + 0x79c0), 0x400);
    }
}

void UnkStruct_020b5ad8::func_ov000_020b6a88() {
    u32 p;

    p = G2_GetBG2CharPtr();
    if ((data_ov000_020cac8c & 2) || (data_ov000_020cac8c & 4)) {
        if (mUnk_52c != 0) {
            return;
        }
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1400, (void *) (p + 0x1500), 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1480, (void *) (p + 0x1d00), 0x80);
        mUnk_52c = 1;
    } else {
        if (mUnk_52c == 0) {
            return;
        }
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1200, (void *) (p + 0x1500), 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1280, (void *) (p + 0x1d00), 0x80);
        mUnk_52c = 0;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b69d4() {
    u32 p;

    p = G2_GetBG2CharPtr();
    if (data_ov000_020cac8c & 2) {
        if (mUnk_52d != 0) {
            return;
        }
        mUnk_4c8 |= 8;
        mUnk_52d = 1;
    } else {
        if (mUnk_52d == 0) {
            return;
        }
        mUnk_4c8 ^= 8;
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1300, (void *) (p + 0x1480), 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1380, (void *) (p + 0x1c80), 0x80);
        mUnk_52d = 0;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b6924() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 7) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 4) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG3CharPtr();
    v = data_ov000_020c7374[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x8000), 0x180);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x8800), 0x180);
}

// non-matching: `add r1, r5, #1024` and `ldrb r2, [r0]` with `cmp r2, r0` and `strh r2, [r1, #196]`, not `add r2, r5, #1024` and `ldrb r1, [r0]` with `cmp r1, r0` and `strh r1, [r2, #196]`; 5 words differ
void UnkStruct_020b5ad8::func_ov000_020b67a8() {
    s32 r6;
    u16 x;
    u8 y;

    r6 = data_02085a7c;
    if (data_ov000_020ca870 != 0) {
        return;
    }
    func_ov000_020b8184(this);
    func_ov000_020b807c(this);
    func_ov000_020b7fe4(this);
    func_ov000_020b7f28(this);
    x = mUnk_47c[r6].mUnk_00;
    if (x != 0xffff) {
        if (data_ov000_020cb8a0[x] != 0) {
            (((Unk020c356cA *) this)->*data_ov000_020cb8a0[x])();
        }
    }
    if (data_ov000_020cbb00[data_ov000_020cacbc] != 0) {
        (((Unk020c356cA *) this)->*data_ov000_020cbb00[data_ov000_020cacbc])();
    }
    x = mUnk_4ac[r6].mUnk_00;
    if (x != 0xffff) {
        if (data_ov000_020cb3e0[x] != 0) {
            (((Unk020c356cA *) this)->*data_ov000_020cb3e0[x])();
        }
    }
    func_ov000_020b6a88();
    func_ov000_020b69d4();
    y = data_ov010_02129438;
    if (y != mUnk_4c4) {
        mUnk_4c4 = y;
        func_ov000_020b8364(this, y);
    }
}

void UnkStruct_020b5ad8::func_ov000_020b668c() {
    mUnk_4ec++;
    if (mUnk_4ec >= 16) {
        mUnk_4ec = 0;
        mUnk_4ea++;
        if (mUnk_4ea >= 8) {
            mUnk_4ea = 0;
        }
        DC_FlushRange((u8 *) data_ov000_020cad4c + (mUnk_4ea << 5), 16);
        func_02063450();
        func_020633d0((u8 *) data_ov000_020cad4c + (mUnk_4ea << 5), 0x74a0, 16);
        func_0206336c();
    }
    mUnk_4f0++;
    if (mUnk_4f0 < 8) {
        return;
    }
    mUnk_4f0 = 0;
    mUnk_4ee++;
    if (mUnk_4ee >= 8) {
        mUnk_4ee = 0;
    }
    DC_FlushRange((u8 *) data_ov000_020cad04 + (mUnk_4ee << 5), 16);
    func_02063450();
    func_020633d0((u8 *) data_ov000_020cad04 + (mUnk_4ee << 5), 0x70a0, 16);
    func_0206336c();
}

// non-matching: this is `mov r6, r0` in r6, the counter `mov r5, #0` in r5, `mov r9, r5`, `mov sl, #4` and `mov r7, #16`, not this in r5, the counter in sl, `mov r8, sl`, `mov r9, #4` and `mov r6, #16`; `ldrh r8, [r0, #242]` loads into r8, not r7; 24 words differ
void UnkStruct_020b5ad8::func_ov000_020b659c() {
    u8 i;
    s32 k;
    u16 c;
    u16 d;
    u16 v;

    for (i = 0; i < 4; i++) {
        v = mUnk_4f2[i].mUnk_02;
        if (v != 0) {
            c = v - 1;
        } else {
            mUnk_4f2[i].mUnk_00 = mUnk_4f2[i].mUnk_00 + 1;
            c = 4;
            d = mUnk_4f2[i].mUnk_00;
            if (d >= 6) {
                d = 0;
                c = (func_0200e6f4() >> 8) & 0x7f;
            }
            mUnk_4f2[i].mUnk_00 = d;
            k = (data_ov000_020c7570[d] + (i << 2)) << 4;
            DC_FlushRange((u16 *) data_ov000_020cad3c + k, 16);
            func_02063450();
            func_020633d0((u16 *) data_ov000_020cad3c + k, (i << 5) + 0x4600, 16);
            func_0206336c();
        }
        mUnk_4f2[i].mUnk_02 = c;
    }
}

// non-matching: `mul r2, r6, r1` writes r2, `add r1, r7, #1488` writes r1 and `add r4, r7, r2` writes r4, not `mul r4, r6, r1`, `add r2, r7, #1488` and `add r1, r7, r4`; 8 words differ
void UnkStruct_020b5ad8::func_ov000_020b6494(s32 a) {
    s32 w;
    s32 s;
    s32 *q;
    s32 v;

    s = mUnk_5c0[a].mUnk_18;
    q = &mUnk_5c0[a].mUnk_10;
    v = *q;
    if (s == 0) {
        w = v - mUnk_5c0[a].mUnk_20;
        if (mUnk_5c0[a].mUnk_20 > 0) {
            if (w < 0) {
                w = 0;
            }
        } else {
            if (w > 0) {
                w = 0;
            }
        }
    } else {
        w = v + mUnk_5c0[a].mUnk_20;
        if (s > 0) {
            if (w >= s) {
                w = s;
            }
        } else {
            if (w <= s) {
                w = s;
            }
        }
    }
    *q = w;
    s = func_ov000_020ba1b4(this, mUnk_a864[a], w + data_ov000_020caf20[a].mUnk_00 + mUnk_5c0[a].mUnk_30, a);
    data_ov000_020caf20[a].mUnk_00 = s;
    data_ov000_020cad6c[a] = s;
    data_ov000_020cadec[a] = s + 0x100000;
    mUnk_5c0[a].mUnk_30 = func_ov000_020ae50c((s32) this, mUnk_5c0[a].mUnk_30, 0x100);
}

// non-matching: `mul r3, r4, r1` writes r3, `add lr, r0, r3` writes lr and `ldr ip, [lr, #1500]` loads into ip, not `mul lr, r4, r1`, `add ip, r0, lr` and `ldr r3, [ip, #1500]`; 21 words differ
void UnkStruct_020b5ad8::func_ov000_020b63d8(s32 a) {
    s32 w;
    s32 s;
    s32 *q;
    s32 v;

    s = mUnk_5c0[a].mUnk_1c;
    q = &mUnk_5c0[a].mUnk_14;
    v = *q;
    if (s == 0) {
        w = v - mUnk_5c0[a].mUnk_24;
        if (mUnk_5c0[a].mUnk_24 > 0) {
            if (w < 0) {
                w = 0;
            }
        } else {
            if (w > 0) {
                w = 0;
            }
        }
    } else {
        w = v + mUnk_5c0[a].mUnk_24;
        if (s >= 0) {
            if (w >= s) {
                w = s;
            }
        } else {
            if (w <= s) {
                w = s;
            }
        }
    }
    *q = w;
    data_ov000_020caf40[a].mUnk_00 = func_ov000_020b9900(this, mUnk_a864[a], data_ov000_020caf40[a].mUnk_00 + w, a);
}

// non-matching: `add r2, r6, #1472` with `add r0, r2, r4`, `ldr ip, [r0, #4]` and `ldr r0, [r2, r4]`, not `mov r0, #60` and `mla r3, r5, r0, r6` with `ldr ip, [r3, #1476]` and `ldr r0, [r3, #1472]`; `ldrsh r3, [ip]` loads into r3, not r2, and the compares are `cmp r1, r2`, not `cmp r3, r1`; 12 words differ
s32 UnkStruct_020b5ad8::func_ov000_020b62c8(s32 a) {
    Unk020b5e8cA *p;
    s32 x;
    s32 t;
    s32 s;
    u16 v;
    s32 y;
    u8 w;
    Unk020b5ad8A *e;

    if (func_02020608(a) == 0) {
        return 0;
    }
    v = mUnk_5c0[a].mUnk_36;
    w = func_02020608(a)->mUnk_2be;
    if (w != (u8) v) {
        return 0;
    }
    e = &mUnk_5c0[a];
    p = (Unk020b5e8cA *) e->mUnk_04;
    y = p->mUnk_00;
    x = y << 12;
    t = data_ov000_020caf20[a].mUnk_00 + 0x80000;
    if (p == (Unk020b5e8cA *) e->mUnk_00) {
        if (y <= p[1].mUnk_00) {
            if (t < x) {
                return 0;
            }
        } else {
            if (t > x) {
                return 0;
            }
        }
    } else {
        s = mUnk_5c0[a].mUnk_20;
        if (s == 0) {
            return 1;
        }
        if (s > 0) {
            if (t < x) {
                return 0;
            }
        } else {
            if (t > x) {
                return 0;
            }
        }
    }
    return 1;
}

// non-matching: `add r2, r6, #1472` with `add r0, r2, r4`, `ldr ip, [r0, #4]` and `ldr r0, [r2, r4]`, not `mov r0, #60` and `mla r3, r5, r0, r6` with `ldr ip, [r3, #1476]` and `ldr r0, [r3, #1472]`; `ldrsh r3, [ip, #2]` loads into r3, not r2, and the compares are `cmp r1, r2`, not `cmp r3, r1`; 12 words differ
s32 UnkStruct_020b5ad8::func_ov000_020b61b8(s32 a) {
    Unk020b5e8cA *p;
    s32 x;
    s32 t;
    s32 s;
    u16 v;
    s32 y;
    u8 w;
    Unk020b5ad8A *e;

    if (func_02020608(a) == 0) {
        return 0;
    }
    v = mUnk_5c0[a].mUnk_36;
    w = func_02020608(a)->mUnk_2be;
    if (w != (u8) v) {
        return 0;
    }
    e = &mUnk_5c0[a];
    p = (Unk020b5e8cA *) e->mUnk_04;
    y = p->mUnk_02;
    x = y << 12;
    t = data_ov000_020caf40[a].mUnk_00 + 0x60000;
    if (p == (Unk020b5e8cA *) e->mUnk_00) {
        if (y <= p[1].mUnk_02) {
            if (t < x) {
                return 0;
            }
        } else {
            if (t > x) {
                return 0;
            }
        }
    } else {
        s = mUnk_5c0[a].mUnk_24;
        if (s == 0) {
            return 1;
        }
        if (s > 0) {
            if (t < x) {
                return 0;
            }
        } else {
            if (t > x) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020b5ad8::func_ov000_020b617c(s32 a) {
    data_ov000_020cacc0[a] = 1;
    func_ov000_020ae454((Unk020bbbdcA *) this, a);
    mUnk_5ac[a] = 0;
    mUnk_564[a] = 0;
}

// non-matching: `add r7, r1, r9` writes r7, not r5, with `strb r0, [r7]` after it; `ldr r6, [sl, r4]` comes before `add r3, sl, r4` and after `cmp r2, r6`, with `addcc r5, r6, #16` after the str, not `add r3, sl, r4` before the cmp and `ldr r6, [sl, r4]` after `str r3, [sp, #4]`; size 0x2ec vs 0x2f0
void UnkStruct_020b5ad8::func_ov000_020b5e8c(s32 a, s32 b) {
    u8 *p;
    Unk020b5e8cA *r6;
    Unk020b5e8cA *r7;
    s32 t;
    s32 s;
    s32 v1;
    u32 n;
    s32 q;
    s32 t0;
    s32 t1;
    u8 **v2;
    UnkStruct_02039208 *z;

    p = &data_ov000_020cacd4[b];
    n = *p;
    if (n == 0x7f) {
        return;
    }
    v2 = &mUnk_5c0[b].mUnk_04;
    r6 = (Unk020b5e8cA *) *v2;
    if (n < mUnk_5c0[b].mUnk_34) {
        r7 = r6 + 1;
    } else {
        switch (mUnk_5c0[b].mUnk_3a) {
        case 0:
            if (mUnk_5c0[b].mUnk_39 != 0) {
                *p = 0x7f;
            } else {
                *p = 0;
            }
            data_ov000_020cad6c[b] = 0;
            data_ov000_020cadec[b] = 0;
            func_ov000_020b617c(b);
            return;
        case 2:
            *p = 0x7f;
            mUnk_5c0[b].mUnk_18 = 0;
            mUnk_5c0[b].mUnk_1c = 0;
            return;
        case 3:
            *p = 0;
            func_ov000_020b617c(b);
            func_ov000_020b85fc(this, data_ov000_020caf20[b].mUnk_00, 1, mUnk_478[b], b);
            return;
        case 4:
            *p = 0;
            func_ov000_020b617c(b);
            func_ov000_020b85fc(this, data_ov000_020caf20[b].mUnk_00 + 0x100000, 0, mUnk_478[b], b);
            return;
        case 1:
            s = mUnk_5c0[b].mUnk_39;
            r7 = (Unk020b5e8cA *) mUnk_5c0[b].mUnk_00;
            n = 0;
            if (s != 0) {
                do {
                    n = (u16) (n + 1);
                    r7 += 1;
                } while (n != s);
            }
            *p = n;
            break;
        }
    }
    if (n == 1) {
        z = &data_ov000_020caed8[b];
        mUnk_5c0[b].mUnk_30 = z->mUnk_04;
    }
    mUnk_5c0[b].mUnk_08 = r7->mUnk_00 << 12;
    mUnk_5c0[b].mUnk_0c = r7->mUnk_02 << 12;
    q = func_01ffcedc((r7->mUnk_02 - r6->mUnk_02) << 12, (r7->mUnk_00 - r6->mUnk_00) << 12) >> 4;
    t = data_02080304[q * 2 + 1];
    t0 = MUL_FIXED12_ROUNDED(t, r6->mUnk_04);
    mUnk_5c0[b].mUnk_18 = t0;
    if (t0 != 0) {
        mUnk_5c0[b].mUnk_20 = MUL_FIXED12_ROUNDED(t, r6->mUnk_08);
    }
    v1 = data_02080304[q * 2];
    t1 = MUL_FIXED12_ROUNDED(v1, r6->mUnk_04);
    mUnk_5c0[b].mUnk_1c = t1;
    if (t1 != 0) {
        mUnk_5c0[b].mUnk_24 = MUL_FIXED12_ROUNDED(v1, r6->mUnk_08);
    }
    *v2 = (u8 *) r7;
    (*p)++;
}

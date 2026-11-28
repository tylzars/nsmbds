#include "ov000/code_020ba33c.h"

static inline Unk020ba33cBg func_ov000_020ba33c_inline() {
    return *(Unk020ba33cBg *) &reg_G2_BG1CNT;
}

// non-matching: m in r2 and the mUnk_08 load in ip, not m in r3 and that load in r2, with smull r3, r2, r0, r2 and add
// r6, ip, r2, not smull ip, r3, r0, r3 and add r6, r3, r2; no ldrsh r2, [sp, #2] after the ldrh r1, [sp, #2]; size
// 0x15c vs 0x160
void func_ov000_020ba33c(Unk020ba33cA *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 y;
    Unk020ba33cBg c;

    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    y = x - func_ov000_020b8bdc(a, b);
    data_ov000_020caf3c[b].mUnk_00 = y;
    c = func_ov000_020ba33c_inline();
    if (y + 0xc0000 > 0x1f0000) {
        if (c.mUnk_e != 3) {
            return;
        }
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x8000 | (c.mUnk_7 << 7) | ((c.mUnk_8 + 2) << 8) | (c.mUnk_2 << 2) |
                        (c.mUnk_d << 13);
    } else {
        if (c.mUnk_e == 3) {
            return;
        }
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc000 | (c.mUnk_7 << 7) | (a->mUnk_7218[b] << 8) | (c.mUnk_2 << 2) |
                        (c.mUnk_d << 13);
    }
}

// non-matching: m in r2 and the mUnk_08 load in ip, not m in r3 and that load in r2, with smull r3, r2, r0, r2 and add
// r5, ip, r2, not smull ip, r3, r0, r3 and add r5, r3, r2; 8 words differ (first +0x30)
void func_ov000_020ba604(Unk020ba33cA *a, s32 b) {
    s32 x;
    s32 m;
    s32 r;

    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

// non-matching: m in r4 and the mUnk_08 load in r1, not m in r3 and that load in r3; the ldrh r3, [r2] is before the
// mla, not after the smull; no ldrsh r0, [sp, #2] before the bge; size 0x164 vs 0x168
void func_ov000_020ba49c(Unk020ba33cA *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 y;
    Unk020ba33cBg c;

    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = 0x140000 - MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    c = func_ov000_020ba33c_inline();
    if (x < 0x10000) {
        if (c.mUnk_e == 3) {
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x4000 | (c.mUnk_7 << 7) | (c.mUnk_8 << 8) | (c.mUnk_2 << 2) |
                            (c.mUnk_d << 13);
        }
    } else {
        if (c.mUnk_e != 3) {
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc000 | (c.mUnk_7 << 7) | (c.mUnk_8 << 8) | (c.mUnk_2 << 2) |
                            (c.mUnk_d << 13);
        }
    }
    y = x - func_ov000_020b8bdc(a, b);
    data_ov000_020caf3c[b].mUnk_00 = y;
    if (y + 0xc0000 > 0x200000) {
        data_ov000_020caf3c[b].mUnk_00 = data_ov000_020caf3c[b].mUnk_00 - (y - 0x140000);
    }
}

// non-matching: m in r2, the mUnk_08 load in ip and rsb r2, r1, #1310720, not m in r3, that load in r2 and rsb r3, r1,
// #1310720, with smull r3, r2, r0, r2 and add r5, ip, r2, not smull ip, r3, r0, r3 and add r5, r3, r2; 7 words differ
// (first +0x30)
void func_ov000_020ba67c(Unk020ba33cA *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = 0x140000 - MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

// non-matching: m in r2 and the mUnk_08 load in ip, not m in r3 and that load in r2, with smull r3, r2, r0, r2 and add
// r5, ip, r2, not smull ip, r3, r0, r3 and add r5, r3, r2; 8 words differ (first +0x30)
void func_ov000_020ba6f8(Unk020ba33cA *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

// non-matching: m in r2, the mUnk_08 load in ip and rsb r2, r1, #1310720, not m in r3, that load in r2 and rsb r3, r1,
// #1310720, with smull r3, r2, r0, r2 and add r5, ip, r2, not smull ip, r3, r0, r3 and add r5, r3, r2; 7 words differ
// (first +0x30)
void func_ov000_020ba770(Unk020ba33cA *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_47c[b].mUnk_04 & 15];
    x = 0x140000 - MUL_FIXED12_ROUNDED(r, m) + a->mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

// non-matching: the ldrb of data_ov000_020ca850 follows the str to data_ov000_020caf1c, not before the first ldr [ip,
// r4, lsl #4]; the last +0x92c word is loaded through ldr r2, [pc] and add r2, r5, r2, not ldr r2, [r0, #2348] on the
// kept r0; size 0xbc vs 0xb0
void func_ov000_020ba7ec(UnkStruct_020b5ad8 *a, s32 b) {
    Unk020ba33cA *p;
    s32 v;

    p = (Unk020ba33cA *) a;
    func_ov000_020ba89c(a, b);
    u8 f = data_ov000_020ca850 & 4;
    data_ov000_020caf1c[b].mUnk_00 += p->mUnk_a91c[2][b];
    if (f != 0) {
        return;
    }
    v = p->mUnk_a91c[0][b];
    if (data_ov000_020cace8[b] != 0) {
        v = v + 0x1000;
        if (v >= 0x8000) {
            v = 0x8000;
        }
    } else if (v != 0) {
        v = func_ov000_020ae50c((s32) a, v, 0x1000);
    }
    p->mUnk_a91c[0][b] = v;
    p->mUnk_a91c[2][b] += v;
}

void func_ov000_020ba89c(UnkStruct_020b5ad8 *a, s32 b) {
    Unk020ba33cA *p;
    s32 v;
    s32 m;

    p = (Unk020ba33cA *) a;
    s32 t = data_ov000_020caf20[b].mUnk_00 - data_ov000_020cae60[b][0];
    m = data_ov000_020c7b48[p->mUnk_47c[b].mUnk_02 & 15];
    v = MUL_FIXED12_ROUNDED(t, m);
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        if (v < 0) {
            v = 0;
        } else if (v >= p->mUnk_71d8[b]) {
            v = p->mUnk_71d8[b];
        }
    }
    data_ov000_020caf1c[b].mUnk_00 = v;
}

void func_ov000_020ba944(void) {
    func_0207ff4c(data_ov000_020caed8, 2, 16, (void *) func_02003080);
}

void func_ov000_020ba968(void) {
    func_0207ff4c(data_ov000_020caeb8, 2, 16, (void *) func_02003080);
}

UnkStruct_020ba98c *UnkStruct_020ba98c::func_ov000_020ba98c() {
    *(void **) this = data_ov000_020c940c;
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714((u8 *) this + 0xbbc);
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    return this;
}

UnkStruct_020ba98c *UnkStruct_020ba98c::func_ov000_020ba9d8() {
    *(void **) this = data_ov000_020c940c;
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714((u8 *) this + 0xbbc);
    *(void **) this = data_0203bce0;
    func_0204d23c((struct Unk0204d2ac *) this);
    operator delete(this);
    return this;
}

s32 func_ov000_020baa2c(u32 a) {
    u16 v;

    v = *(u16 *) ((u8 *) func_0201f2e0(func_0201f13c(a)) + 2);
    if (v >= 0x4c) {
        v = 0;
    }
    return data_ov000_020c93b8[v];
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: the +0xa8cc word is addressed through ldr r1, [pc] and add r4, sl, r1 and cleared with str r0, [r4],
// not add r0, sl, #40960 and str r1, [r0, #2252]; the shifts of the sp+12 and sp+16 words run lsl r1, asr r2, asr r1,
// rsb r2, not asr r2, rsb r2, lsl r1, lsl r2, asr r1; size 0x29c vs 0x28c
s32 func_ov000_020baa5c(Unk020bbbdcA *a) {
    u8 i;
    s32 s;
    s32 x;
    s32 y;

    s = data_02085a7c;
    if (data_ov000_020cac98 != 0) {
        func_ov000_020ae534(a);
    }
    if (data_ov000_020ca870 != 0) {
        ((Unk020baa5cA *) a)->mUnk_5c[s] = data_ov000_020cadb4[s];
        return 1;
    }
    if (((Unk020ba33cA *) a)->mUnk_a8cc != 0) {
        func_0204c0ac(((Unk020ba33cA *) a)->mUnk_a8cc);
        ((Unk020ba33cA *) a)->mUnk_a8cc = 0;
    }
    {
        UnkStruct_02039208 v;
        for (i = 0; i < (s32) func_02046c34(); i++) {
            if (func_02020608(i) == 0) {
                continue;
            }
            x = data_ov000_020caf18[i].mUnk_08;
            y = data_ov000_020caf38[i].mUnk_08;
            func_020201a0(i);
            v.mUnk_04 = data_ov000_020caeb8[i].mUnk_04;
            v.mUnk_08 = data_ov000_020caeb8[i].mUnk_08;
            v.mUnk_0c = data_ov000_020caeb8[i].mUnk_0c;
            ((UnkStruct_020b2408 *) a)
                ->func_ov000_020b2408((s16) ((v.mUnk_04 << 4) >> 16), (s16) (-(v.mUnk_08 >> 12)), i, 0);
            func_ov000_020adc74(a, (Unk020bbbdcD *) &v, i);
            func_ov000_020adb50(a, i);
            func_ov000_020adadc(a, i);
            func_ov000_020b88bc(a, (Unk020bbbdcD *) &v, &data_ov000_020caed8[i], i);
            data_ov000_020caed8[i].mUnk_04 = data_ov000_020caf18[i].mUnk_08 - x;
            data_ov000_020caed8[i].mUnk_08 = data_ov000_020caf38[i].mUnk_08 - y;
            data_ov000_020caed8[i].mUnk_0c = 0;
            ((UnkStruct_020b063c *) a)->func_ov000_020b0678(i);
            ((UnkStruct_020b063c *) a)->func_ov000_020b10b4((Unk020b063cB *) &v, i);
            ((UnkStruct_020b063c *) a)->func_ov000_020b1194((Unk020b063cB *) &v, i);
        }
    }
    if ((u8) (data_ov000_020ca850 & 4) == 0 && (data_ov000_020ca8c0 & 3) == 0) {
        func_ov000_020bb390(a);
        ((UnkStruct_020b5ad8 *) a)->func_ov000_020b67a8();
        func_ov000_020ae700(a);
    } else if ((data_ov000_020ca8c0 & 3) != 0) {
        ((UnkStruct_020b5ad8 *) a)->func_ov000_020b67a8();
    }
    func_ov000_020bace8((Unk020ba33cA *) a, s);
    func_ov000_020ad270(a, s);
    ((Unk020baa5cA *) a)->mUnk_5c[s] = data_ov000_020cadb4[s];
    return 1;
}

// non-matching: the data_ov000_020caf20 element is in r4 and the data_ov000_020caf40 element in r3 with the
// data_ov000_020cac74 byte in r1, not in r5, r4 and r3; the lsl of the first element is before the second element load,
// not after both loads; 10 words differ (first +0x10)
void func_ov000_020bace8(Unk020ba33cA *a, s32 b) {
    u32 x;
    u32 y;

    x = (u32) (data_ov000_020caf20[b].mUnk_00 << 4) >> 16;
    y = (u32) (data_ov000_020caf40[b].mUnk_00 << 4) >> 16;
    if (data_ov000_020cac74 == 5) {
        return;
    }
    if (a->mUnk_494[b].mUnk_00 == 0xff00) {
        x = (u16) (x + a->mUnk_a8e8);
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        func_ov000_020bb250(a, b, x);
        func_ov000_020bb124(a, b, x);
    } else {
        func_ov000_020bb010(a, b, x);
        func_ov000_020baefc(a, b, x);
    }
    func_ov000_020bae80(a, y);
    func_ov000_020bae04(a, y);
    if (data_ov000_020cac94 != 0) {
        func_ov000_020b16a0(a, b);
    }
}

// non-matching: no movge r4, ip before the bge for the d = c branch and the stored value in ip, not r4; the mUnk_46e
// base in r3 and the mask in r2, not r2 and r3; size 0x78 vs 0x7c
void func_ov000_020bae04(Unk020ba33cA *a, s32 b) {
    u16 c;
    u16 d;

    c = (u16) (b + 0x170) & 0xfff0;
    d = a->mUnk_46e;
    if (d == c) {
        return;
    }
    if ((s16) d < (s16) c) {
        func_ov000_020afd4c((Unk020af0cc *) a, a->mUnk_468, d);
        d = d + 16;
    } else {
        d = c;
    }
    a->mUnk_46e = d;
}

// non-matching: no movle r4, ip before the ble for the d = c branch and the stored value in ip, not r4; the mUnk_46c
// base in r3 and the mask in r2, not r2 and r3; size 0x78 vs 0x7c
void func_ov000_020bae80(Unk020ba33cA *a, s32 b) {
    u16 c;
    u16 d;

    c = (u16) (b - 0x80) & 0xfff0;
    d = a->mUnk_46c;
    if (d == c) {
        return;
    }
    if ((s16) d > (s16) c) {
        func_ov000_020afd4c((Unk020af0cc *) a, a->mUnk_468, d);
        d = d - 16;
    } else {
        d = c;
    }
    a->mUnk_46c = d;
}

// non-matching: no mov r3, r2 at entry and the mask ldr r0, [pc] before the rsb, not after the sub; the lt arm is
// predicated (sublt r0, r1, r4) with no branch around it and the stored value is in r6, not r4; size 0x104 vs 0x114
void func_ov000_020baefc(Unk020ba33cA *a, s32 b, u32 c) {
    u16 d;
    u16 e;
    u16 f;
    u16 g;

    d = (u16) (c - (u16) (0x80 - a->mUnk_7228[b])) & 0xfff0;
    e = a->mUnk_468;
    if (e == d) {
        return;
    }
    if ((s16) e > (s16) d) {
        f = a->mUnk_472;
        if (f != 0) {
            g = (u16) (((u32) (a->mUnk_7838[a->mUnk_478[b]].mUnk_000[(u8) (data_ov000_020cacd8[b] - 1)].mUnk_00 << 4) >>
                        16) &
                       0xfff0);
            if ((s16) e >= (s16) g) {
                f = 0;
            } else {
                f = f - (u16) (g - e);
            }
        }
        func_ov000_020afe68((Unk020af0cc *) a, e, a->mUnk_46c, f);
        e = e - 16;
    } else {
        e = d;
    }
    a->mUnk_468 = e;
}

// non-matching: no mov r3, r2 at entry and the mask ldr r0, [pc] before the add, not after it; the gt arm is predicated
// (subgt r0, r4, r1) with no branch around it and the stored value is in r6, not r4; size 0x104 vs 0x114
void func_ov000_020bb010(Unk020ba33cA *a, s32 b, u32 c) {
    u16 d;
    u16 e;
    u16 f;
    u16 g;

    d = (u16) (c + (u16) (a->mUnk_7228[b] + 0x170)) & 0xfff0;
    e = a->mUnk_46a;
    if (e == d) {
        return;
    }
    if ((s16) e < (s16) d) {
        f = a->mUnk_474;
        if (f != 0) {
            g = (u16) (((u32) (a->mUnk_7838[a->mUnk_478[b]].mUnk_000[(u8) (data_ov000_020cacd8[b] - 1)].mUnk_00 << 4) >>
                        16) &
                       0xfff0);
            if ((s16) e <= (s16) g) {
                f = 0;
            } else {
                f = f + (u16) (e - g);
            }
        }
        func_ov000_020afe68((Unk020af0cc *) a, e, a->mUnk_46c, f);
        e = e + 16;
    } else {
        e = d;
    }
    a->mUnk_46a = e;
}

// non-matching: f in r2 and g in r0, not f in ip and g in r2; the f + 17 and f + 1 temporaries in r1, not r0; 33 words
// differ (first +0x38)
void func_ov000_020bb124(Unk020ba33cA *a, s32 b, u32 c) {
    u16 d;
    s32 g;
    u16 e;
    u16 f;
    s32 h;

    d = (u16) (c - (u16) (0x80 - a->mUnk_7228[b])) & 0xfff0;
    f = a->mUnk_470;
    e = a->mUnk_468;
    g = d & f;
    h = e & f;
    if (g == 0) {
        if ((e & 0xff00) != 0) {
            g = (u16) (f + 1);
            if (h == 0) {
                h = (u16) (f + 17);
                a->mUnk_468 = h;
            }
        }
    } else if ((g & 0xff00) != 0) {
        if (h == 0) {
            h = (u16) (f + 1);
            a->mUnk_468 = h;
        } else if (g >= f - 15) {
            h = (u16) (f + 17);
            a->mUnk_468 = h;
        }
    } else if (h >= (f & 0xff00)) {
        h = 0;
    }
    if (h == g) {
        return;
    }
    if ((s16) h <= (s16) g) {
        h = (u16) (g & 0xfff0);
    } else {
        func_ov000_020afe68((Unk020af0cc *) a, h, a->mUnk_46c, 0);
        h = (u16) (h - 16);
    }
    a->mUnk_468 = h;
}

// non-matching: f in r0, e in r2, g in r1 and the base in ip, not f in lr, e in ip, g in r2 and the base in r3; the g &
// 0xfff0 result in r1, not r4; 39 words differ (first +0x18)
void func_ov000_020bb250(Unk020ba33cA *a, s32 b, u32 c) {
    u16 d;
    u16 e;
    u16 f;
    s32 g;
    s32 h;
    s32 i;

    d = (u16) (c + (u16) (a->mUnk_7228[b] + 0x170)) & 0xfff0;
    f = a->mUnk_470;
    e = a->mUnk_46a;
    g = d & f;
    i = e & f;
    if (g == 0) {
        if ((e & 0xff00) != 0) {
            g = (u16) (f + 1);
            if (i == 0) {
                i = (u16) (f - 15);
                a->mUnk_46a = i;
            }
        }
    } else if ((g & 0xff00) != 0) {
        if (i == 0) {
            i = (u16) (f + 1);
            a->mUnk_46a = i;
        } else {
            h = f & 0xfff0;
            if (g == h) {
                if ((i & 0xff00) == 0) {
                    i = (u16) (h - 16);
                }
            }
        }
    } else if (i >= (f & 0xff00)) {
        g = (u16) (g + (u16) (f + 1));
    }
    if (i == g) {
        return;
    }
    if ((s16) i >= (s16) g) {
        i = (u16) (g & 0xfff0);
    } else {
        func_ov000_020afe68((Unk020af0cc *) a, i, a->mUnk_46c, 0);
        i = (u16) (i + 16);
    }
    a->mUnk_46a = i;
}

void func_ov000_020bb390(Unk020bbbdcA *a) {
    u16 t;

    t = data_ov000_020cacec;
    if (t == 0 && data_ov000_020cac8c == 0) {
        return;
    }
    if (data_ov000_020cac8c != 0) {
        t = t - 1;
        if (t == 0) {
            data_ov000_020cac8c = 0;
            func_02011d94(18);
        } else if (data_ov000_020cace4 != 0xffff) {
            data_ov000_020cace4 = data_ov000_020cace4 + 1;
            if (data_ov000_020cace4 >= 60) {
                data_ov000_020cace4 = 0;
            }
        }
    }
    data_ov000_020cacec = t;
}

s32 func_ov000_020bb430(Unk020bbbdcA *a) {
    func_ov000_020af0cc((Unk020af0cc *) a, data_020887f0);
    func_ov000_020aef4c(a, data_020887f0);
    return 1;
}

void func_ov000_020bb460(void) {}

s32 func_ov000_020bb464(void) {
    u16 i;

    data_ov000_020cac6c = 0;
    if (data_ov000_020cac94 != 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
        if (func_01ff83fc(2) == 1) {
            MI_StopDma(2);
        }
        data_ov000_020cac94 = 0;
    }
    data_02085bc0 = 0;
    if (data_ov000_020cad34 != 0) {
        func_0204c0ac(data_ov000_020cad34);
        data_ov000_020cad34 = 0;
    }
    if (data_ov000_020cad18 != 0) {
        func_0204c0ac(data_ov000_020cad18);
        data_ov000_020cad18 = 0;
    }
    if (data_ov000_020cad1c != 0) {
        func_0204c0ac(data_ov000_020cad1c);
        data_ov000_020cad1c = 0;
    }
    if (data_ov000_020cad20 != 0) {
        func_0204c0ac(data_ov000_020cad20);
        data_ov000_020cad20 = 0;
    }
    if (data_ov000_020cad5c[0] != 0) {
        func_0204c0ac((void *) data_ov000_020cad5c[0]);
        data_ov000_020cad5c[0] = 0;
    }
    if (data_ov000_020cad5c[1] != 0) {
        func_0204c0ac((void *) data_ov000_020cad5c[1]);
        data_ov000_020cad5c[1] = 0;
    }
    for (i = 0; i < 128; i++) {
        if (data_ov000_020cafe0[i] != 0) {
            func_0204c0ac(data_ov000_020cafe0[i]);
        }
        data_ov000_020cafe0[i] = 0;
        if (i >= 6) {
            if (data_ov000_020cb1e0[i] != 0) {
                func_0204c0ac(data_ov000_020cb1e0[i]);
            }
            data_ov000_020cb1e0[i] = 0;
        }
    }
    if (data_ov000_020cad28 != 0) {
        func_0204c0ac(data_ov000_020cad28);
        data_ov000_020cad28 = 0;
    }
    if (data_ov000_020cad38 != 0) {
        func_0204c0ac(data_ov000_020cad38);
        data_ov000_020cad38 = 0;
    }
    if (data_ov000_020cad48 != 0) {
        func_0204c0ac(data_ov000_020cad48);
        data_ov000_020cad48 = 0;
    }
    if (data_ov000_020cad4c != 0) {
        func_0204c0ac(data_ov000_020cad4c);
        data_ov000_020cad4c = 0;
    }
    if (data_ov000_020cad3c != 0) {
        func_0204c0ac(data_ov000_020cad3c);
        data_ov000_020cad3c = 0;
    }
    if (data_ov000_020cad04 != 0) {
        func_0204c0ac(data_ov000_020cad04);
        data_ov000_020cad04 = 0;
    }
    return 1;
}

#include "main/code_020148b4.h"
#include "main/code_02015590.h"

void UnkStruct_020148b4::func_02015524() {
    func_020164b4(&mUnk_15ec);
    u32 n = mUnk_1628.func_v6();
    MI_CpuFill8(mUnk_1628.func_v7(), 0, n);
    func_020157b0(4);
}

void UnkStruct_020148b4::func_020154dc() {
    Unk02015258 *v1 = (Unk02015258 *) ((u8 *) this + 0x15d8);
    Unk02015258 *p = mUnk_0018;
    for (; p < v1; p++) {
        if (p->mUnk_14 != 0) {
            func_02014c08(p);
        }
    }
}

void UnkStruct_020148b4::func_02015474() {
    Unk02015258 *v1 = (Unk02015258 *) ((u8 *) this + 0x15d8);
    Unk02015258 *p = mUnk_0018;
    for (; p < v1; p++) {
        if (p->mUnk_14 != 0) {
            DC_FlushRange(p->mUnk_0c, p->mUnk_10);
            func_02066f28((const u32 *) p->mUnk_0c, (u32 *) (void *) p->mUnk_14, p->mUnk_10);
            p->func_02015fe8();
        }
    }
}

void UnkStruct_020148b4::func_02015438() {
    mUnk_15dc = mUnk_15e4;
    mUnk_15e0 = mUnk_15d8->mUnk_152 + mUnk_15e5;
    mUnk_15e8 = 0;
    func_02014d24();
}

void UnkStruct_020148b4::func_020153ec() {
    Unk02014ec8A *p = mUnk_15d8->mUnk_154;
    if (p == 0) {
        return;
    }
    Unk02014ec8A *v1 = p + mUnk_15d8->mUnk_158;
    for (; p < v1; p++) {
        func_02014ec8(p);
    }
}

void UnkStruct_020148b4::func_020153e0(u32 *a) {
    func_0201518c(a);
}

// non-matching: regs: k0 in r5, k1 in r4, p in r2, `data_0203c244 + 7` in r3 and the called address in r1 vs k0 in r6, k1 in
// r5, p in r3, the end pointer in r4 and the called address in r2; 20 words differ
void UnkStruct_020148b4::func_02015294(u32 *a) {
    if (!(data_02089510 & 1)) {
        data_02089510 |= 1;
        data_0203c244[0].mUnk_08 = data_0203bfdc;
        data_0203c244[1].mUnk_08 = data_0203bffc;
        data_0203c244[2].mUnk_08 = data_0203bfc4;
        data_0203c244[3].mUnk_08 = data_0203c01c;
        data_0203c244[4].mUnk_08 = data_0203bfbc;
        data_0203c244[5].mUnk_08 = data_0203bfd4;
        data_0203c244[6].mUnk_08 = data_0203c004;
    }
    u32 k0 = a[0];
    u32 k1 = a[1];
    Unk0203c244 *v1 = data_0203c244 + 7;
    Unk0203c244 *p = data_0203c244;
    while (p < v1) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk020148b4A *f = &p->mUnk_08;
            (this->**f)();
            return;
        }
        p++;
    }
}

// non-matching: `add r1, r0, r1` forms v1 in r1 and the return 0 is `mov r0, #0` at the end after `bcc`,
// not v1 in r3 (`add r3, r0, r1`) with `mov r0, #0` before the first test and `bxcs lr`; `ldr r0, [r2, #20]` loads into
// r0, not r1; 11 words differ
Unk02015258 *UnkStruct_020148b4::func_02015258() {
    Unk02015258 *p = mUnk_0018;
    Unk02015258 *v1 = (Unk02015258 *) ((u8 *) this + 0x15d8);
    while (p < v1) {
        if (p->mUnk_14 == 0) {
            return p;
        }
        p++;
    }
    return 0;
}

static inline Unk02015258B *func_0201518c_inline(Unk02015258 *s) {
    return s->mUnk_144;
}

void UnkStruct_020148b4::func_0201518c(u32 *a) {
    Unk02015258 *s = mUnk_15d8;
    Unk02015258B *o = func_0201518c_inline(s);
    u32 v = a[1];
    if (v == 10) {
        mUnk_15e0 += s->mUnk_151 + 16;
        func_02014d24();
        return;
    }
    u32 r = func_020572c4((struct Unk02057268 *) o, (u16) v);
    if (r == 0xffff) {
        r = o->mUnk_00->mUnk_02;
    }
    Unk02014dbcB v1;
    v1.mUnk_00 = (Unk02014dbcA *) func_02057268((struct Unk02057268 *) o, r);
    Unk02015258A *h = o->mUnk_00->mUnk_08;
    v1.mUnk_04 = (u8 *) h + 8 + r * h->mUnk_02;
    func_02014fe8(&v1);
    mUnk_15dc += v1.mUnk_00->mUnk_02 + mUnk_15d8->mUnk_150;
}

// non-matching: size, frame: s in r4 (`add r3, r0, #4096`, `ldr r4, [r3, #1496]`) and `lsl r6, r7, #3`, not s in r3 (`add r4, r0,
// #4096`) and `lsl r4, r7, #3`; the spills are `str r5, [sp, #12]`, `str r2, [sp, #16]` and `str r1, [sp, #32]`, not
// `str r5, [sp, #4]`, `str r2, [sp, #8]` and `str r1, [sp, #36]`; size 0x1b0 vs 0x1a4
void UnkStruct_020148b4::func_02014fe8(Unk02014dbcB *a) {
    Unk02015258 *s = mUnk_15d8;
    u32 v1 = mUnk_15e8;
    Unk02015258A *h = s->mUnk_144->mUnk_00->mUnk_08;
    s32 v2 = a->mUnk_00->mUnk_00;
    s32 v3 = a->mUnk_00->mUnk_02;
    u8 *v4 = a->mUnk_04;
    u32 w = h->mUnk_00;
    u32 v5 = h->mUnk_01;
    u32 v6 = s->mUnk_1c << 3;
    u32 v7 = s->mUnk_18 << 3;
    u8 v8 = s->mUnk_14c[v1];
    u8 v9 = s->mUnk_153;
    u32 y;
    u32 x;
    u32 v10 = 6;
    for (y = 0; y < v5; y++) {
        u32 v11 = mUnk_15e0 + y;
        u32 v12 = v11 < v6;
        u32 v13 = v11 * v7;
        for (x = 0; x < w; x++) {
            u32 c = ((u32) *v4 >> v10) & 3;
            u32 v14 = v2 + (mUnk_15dc + x);
            u32 v15 = v14 < v7;
            u32 v16 = x < (u32) v3;
            if (c != 0 && v16 && v15 && v12) {
                u32 v17 = v14 + v13;
                if (v9 != 0) {
                    c = mUnk_15e6;
                }
                u8 *q = mUnk_15d8->mUnk_08 + (v17 >> 1);
                u32 v = v8 + c - 1;
                if (v17 & 1) {
                    *q = (*q & 0xf) | (v << 4);
                } else {
                    *q = (*q & 0xf0) | v;
                }
            }
            v10 = (v10 - 2) & 7;
            if (v10 == 6) {
                v4++;
            }
        }
    }
}

// non-matching: regs, sched: lsl r6, r0, #3 and lsl r3, r5, #2, not lsl lr, r0, #3 and lsl ip, r5, #2; lsl r7, r8, #2 before the bcs
// 0xfc, not lsl r3, r8, #2 after it; mov lr, r9 and mov ip, r1 with add r0, r6, ip and mul r2, r3, r0, not mov r7, r9
// and mov r6, r1 with add r0, lr, r6 and mul r2, r0, ip; add sl, r7, r5, not add sl, r3, r5; 14 words differ
void UnkStruct_020148b4::func_02014ec8(Unk02014ec8A *a) {
    u32 w;
    u32 h;
    u32 v1 = mUnk_15d8->mUnk_18;
    u32 b;
    u32 c;
    func_02014dbc(&w, &h, a->mUnk_08);
    u8 *v2 = mUnk_15d8->mUnk_0c + a->mUnk_04 * 32;
    u32 y = a->mUnk_02;
    u32 v3 = y + h;
    b = v3;
    for (; y < b; y++) {
        u32 x = a->mUnk_00;
        u32 v6 = x + w;
        u32 x4 = x * 4;
        u32 v4 = (u32) (y * 8);
        if (x < v6) {
            u32 v5 = v1 * 4;
            u32 d;
            do {
                u8 *q = v2;
                u32 j;
                for (j = 0; j < 8; j++) {
                    u32 v7 = (v4 + j) * v5;
                    for (d = 0; d < 4; d++) {
                        c = mUnk_15d8->mUnk_08[(u32) v7 + (x4 + d)];
                        *(q++) = c;
                    }
                }

                x4 += 4;
                v2 += 32;
                x++;
            } while (x < v6);
        }
        v4 += 8;
    }
}

void func_02014dbc(u32 *a, u32 *b, u32 c) {
    u32 x = 0;
    u32 y = 0;
    if (c == 0) {
        x = 1;
        y = 1;
    } else if (c == 0x40000000) {
        x = 2;
        y = 2;
    } else if (c == 0x80000000) {
        x = 4;
        y = 4;
    } else if (c == 0xc0000000) {
        x = 8;
        y = 8;
    } else if (c == 0x4000) {
        x = 2;
        y = 1;
    } else if (c == 0x40004000) {
        x = 4;
        y = 1;
    } else if (c == 0x80004000) {
        x = 4;
        y = 2;
    } else if (c == 0xc0004000) {
        x = 8;
        y = 4;
    } else if (c == 0x8000) {
        x = 1;
        y = 2;
    } else if (c == 0x40008000) {
        x = 1;
        y = 4;
    } else if (c == 0x80008000) {
        x = 2;
        y = 4;
    } else if (c == 0xc0008000) {
        x = 4;
        y = 8;
    }
    *a = x;
    *b = y;
}

void UnkStruct_020148b4::func_02014d24() {
    Unk02015258 *s = mUnk_15d8;
    u32 k = s->mUnk_148;
    if (k == 0) {
        mUnk_15dc = 0;
    } else {
        u32 v = ((UnkStruct_02015ec0 *) &mUnk_17f4)->func_02015e18(this, s->mUnk_144, s->mUnk_150);
        u32 v1 = mUnk_15d8->mUnk_18 << 3;
        if (v >= v1) {
            mUnk_15dc = 0;
        } else {
            v = v1 - v;
            if (k == 1) {
                mUnk_15dc = (v + 1) >> 1;
            } else {
                mUnk_15dc = v;
            }
        }
    }
    mUnk_15dc += mUnk_15e4;
}

void UnkStruct_020148b4::func_02014c08(Unk02015258 *a) {
    mUnk_15d8 = a;
    mUnk_15d8->func_02015f08();
    u8 *r = a->mUnk_20.func_v7();
    if (a->mUnk_153 != 0) {
        mUnk_15e4 = 0;
        mUnk_15e5 = 1;
        mUnk_15e6 = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
        mUnk_15e4 = 1;
        mUnk_15e5 = 1;
        mUnk_15e6 = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
    }
    mUnk_15e4 = 0;
    mUnk_15e5 = 0;
    mUnk_15e6 = 3;
    func_02016a78();
    func_02016890(r);
    while (func_020168b0(0) != 0) {
    }
    mUnk_15d8 = 0;
}

void UnkStruct_020148b4::func_02014bd8() {
    func_02016818(mUnk_15ec.func_v7());
}

void UnkStruct_020148b4::func_02014ba8() {
    func_02016818(mUnk_1628.func_v7());
}

void UnkStruct_020148b4::func_02014b78() {
    func_02016818(mUnk_1664.func_v7());
}

void UnkStruct_020148b4::func_02014b48() {
    func_02016818(mUnk_16c8.func_v7());
}

void UnkStruct_020148b4::func_02014b18() {
    func_02016818(mUnk_172c.func_v7());
}

void UnkStruct_020148b4::func_02014ae8() {
    func_02016818(mUnk_1790.func_v7());
}

void UnkStruct_020148b4::func_02014acc(Unk02016b34 *a) {
    mUnk_15e8 = func_02016a90(a);
}

Unk02089524 *func_02014ac0(void) {
    return &data_02089524.mUnk_00[0];
}

Unk02089524 *func_02014ab4(void) {
    return &data_02089524.mUnk_00[1];
}

Unk02089524 *func_02014aa8(void) {
    return (Unk02089524 *) &data_02089524.mUnk_18;
}

UnkStruct_020148b4 *func_02014a9c(void) {
    return &data_02089524.mUnk_70;
}

void func_02014a58(void) {
    func_02017184(&data_02089524.mUnk_00[0], 0xca03);
    func_02017184(&data_02089524.mUnk_00[1], 0xca04);
    data_02089524.mUnk_70.func_02015524();
}

void func_02014a44(void) {
    data_02089524.mUnk_70.func_020154dc();
}

void func_02014a30(void) {
    data_02089524.mUnk_70.func_02015474();
}

void func_020148b4(Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f) {
    s32 i;
    Unk020148b4B *p = c;
    for (i = 0; i < b; i++) {
        p->mUnk_00_0 = a->mUnk_02 << 3;
        p->mUnk_00_8 = 0;
        p->mUnk_00_a = 0;
        p->mUnk_00_c = 0;
        p->mUnk_00_d = 0;
        p->mUnk_00_e = (u16) (((s32) a->mUnk_08 >> 14) & 3);
        p->mUnk_02_0 = (u16) (a->mUnk_00 << 3);
        p->mUnk_02_9 = 0;
        p->mUnk_02_e = (u16) (((s32) a->mUnk_08 >> 30) & 3);
        p->mUnk_04_0 = (u16) ((d + a->mUnk_04) >> 2);
        p->mUnk_04_a = f;
        p->mUnk_04_c = e;
        p->mUnk_06 = 0;
        a++;
        p++;
    }
    c[b - 1].mUnk_06 = 0xffff;
}

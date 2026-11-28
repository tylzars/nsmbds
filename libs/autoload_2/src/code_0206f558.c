#include "code_0206f558.h"

extern Unk0206f480 *data_02096b4c;
extern u16 data_02096b48;
extern Unk0206f558P data_02096b98;
extern u8 data_02096bac[];
extern u8 data_02096bbc[];

extern void DC_InvalidateRange(void *a, s32 b);
extern void DC_StoreRange(void *a, s32 b);
extern void func_020045ec(void);
extern void func_0206fc28(void);
extern void WmClearFifoRecvFlag(void);
extern void MI_CpuFill8(void *a, u32 b, u32 c);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void MIi_CpuCopy16(const void *a, void *b, u32 c);
extern void MIi_CpuClear16(u32 a, void *b, u32 c);
extern s32 WMi_CheckInitialized(void);

s32 WMi_CheckStateEx(s32 a, ...) {
    char *b;
    s32 c;
    s32 d;
    s32 e;
    c = WMi_CheckInitialized();
    if (c != 0) {
        return c;
    }
    DC_InvalidateRange(data_02096b4c->mUnk_004, 2);
    d = *((u16 *) data_02096b4c->mUnk_004);
    b = (char *) (((u32) (&a) & ~3) + 4);
    c = 3;
    if (a == 0) {
        goto done;
    }
    e = 0;
    do {
        if (*((s32 *) ((b += 4) - 4)) == d) {
            c = e;
        }
    } while (--a != 0);
done:
    return c;
}

// non-matching: popne {r4, r5, r6, r7, r8, r9, sl, fp, pc} at each return, not popne {r4, r5, r6, r7, r8, r9, sl, fp, lr} then bxne lr;
// the first ldr r0, [pc, #912], not [pc, #952]; size 0x3bc vs 0x3e4
void func_0206f558(u32 a, Unk0206f558M *b, s32 c) {
    u32 l;
    Unk0206f480 *p = data_02096b4c;
    u32 i;
    u32 j;
    u32 m;
    u32 k;
    u16 d;
    void (*e)(void *a);
    u8 *g;
    u8 *f;
    u32 h;
    u32 o;
    Unk0206f558P *n;
    if (c != 0) {
        return;
    }
    DC_InvalidateRange(p->mUnk_010, 0x100);
    if (p->mUnk_016 == 0) {
        DC_InvalidateRange(p->mUnk_004, 0x800);
    }
    if (b != p->mUnk_010) {
        DC_InvalidateRange(b, 0x100);
    }
    d = b->mUnk_00;
    if (d >= 0x2c) {
        if (d == 0x80) {
            if (b->mUnk_02 == 0x13) {
                func_020045ec();
            }
            e = p->mUnk_0c8;
            if (e != 0) {
                e(b);
            }
        } else if (d == 0x82) {
            Unk0206f558P *r = (Unk0206f558P *) b;
            if (p->mUnk_0cc[b->mUnk_06] != 0) {
                r->mUnk_1c = p->mUnk_10c[b->mUnk_06];
                r->mUnk_22 = p->mUnk_14c;
                DC_InvalidateRange(r->mUnk_08, p->mUnk_004->mUnk_72);
                p->mUnk_0cc[b->mUnk_06](b);
            }
        } else if (d == 0x81) {
            Unk0206f558P *r = (Unk0206f558P *) b;
            b->mUnk_00 = 0xf;
            if (r->mUnk_1c != 0) {
                ((void (*)(void *a)) r->mUnk_1c)(b);
            }
        }
    } else {
        if (d == 14) {
            if ((u16) (b->mUnk_04 + 0xfff5) <= 1) {
                if (b->mUnk_02 == 0) {
                    DC_InvalidateRange(((Unk0206f558P *) b)->mUnk_08, p->mUnk_004->mUnk_72);
                }
            }
        }
        d = b->mUnk_00;
        if (d == 2 && b->mUnk_02 == 0) {
            e = p->mUnk_018[d];
            func_0206fc28();
            if (e == 0) {
                return;
            }
            e(b);
            return;
        }
        e = p->mUnk_018[d];
        if (e != 0) {
            e(b);
            if (data_02096b48 == 0) {
                return;
            }
        }
        d = b->mUnk_00;
        if (d == 8 || d == 12) {
            if (d == 8) {
                g = (u8 *) (&b->mUnk_0a);
                h = b->mUnk_2c;
                f = b->mUnk_14;
                i = b->mUnk_08;
                j = b->mUnk_10;
                k = b->mUnk_12;
                l = b->mUnk_2e;
                m = 0;
            } else {
                h = b->mUnk_16;
                j = 0;
                i = b->mUnk_08;
                m = b->mUnk_0a;
                k = b->mUnk_0c;
                l = b->mUnk_18;
                f = 0;
                g = (u8 *) (&b->mUnk_10);
            }
            if (i == 7 || i == 9 || i == 0x1a) {
                if (i == 7) {
                    p->mUnk_14c |= 1 << j;
                } else {
                    p->mUnk_14c &= ~(1 << j);
                }
                p->mUnk_150 = m;
                MI_CpuFill8(&data_02096b98, 0, 0x44);
                data_02096b98.mUnk_00 = 0x82;
                data_02096b98.mUnk_04 = i;
                data_02096b98.mUnk_12 = j;
                data_02096b98.mUnk_20 = m;
                data_02096b98.mUnk_02 = 0;
                data_02096b98.mUnk_08 = 0;
                data_02096b98.mUnk_0c = 0;
                data_02096b98.mUnk_10 = 0;
                data_02096b98.mUnk_22 = p->mUnk_14c;
                data_02096b98.mUnk_1a = 0xffff;
                data_02096b98.mUnk_3c = k;
                MI_CpuCopy8(g, data_02096bac, 6);
                if (f != 0) {
                    MIi_CpuCopy16(f, data_02096bbc, 24);
                } else {
                    MIi_CpuClear16(0, data_02096bbc, 24);
                }
                if (m == 0) {
                    o = h;
                } else {
                    o = l;
                    l = h;
                }
                n = (Unk0206f558P *) (&data_02096b98);
                n->mUnk_40 = o;
                n->mUnk_42 = l;
                for (d = 0; d < 16; d++) {
                    n->mUnk_06 = d;
                    if (p->mUnk_0cc[d] != 0) {
                        n->mUnk_1c = p->mUnk_10c[d];
                        p->mUnk_0cc[d](&data_02096b98);
                    }
                }
            }
        }
    }
    DC_InvalidateRange(p->mUnk_010, 0x100);
    WmClearFifoRecvFlag();
    if (b == p->mUnk_010) {
        return;
    }
    b->mUnk_00 |= 0x8000;
    DC_StoreRange(b, 0x100);
}

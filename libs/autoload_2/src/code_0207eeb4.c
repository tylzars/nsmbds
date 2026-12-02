#include "code_0207eeb4.h"
#include "code_0207e74c.h"
#include "code_0207f730.h"
#include "code_0207fcd4.h"

extern s32 func_0207e344(s32 a, s32 b);

static inline u8 *func_0207eeb4_inline(u8 *p, u32 *v) {
    *v = p[0] | p[1] << 8 | p[2] << 16 | p[3] << 24;
    return p + 4;
}

// non-matching: size, frame: sub sp, sp, #164 vs sub sp, sp, #172; the byte value is in r6 and the pointer in r5 vs r5
// and r6; the and with #64 or #32 comes after the second bl, not before the first bl; the add #4 on the pointer comes
// after the call, not before; 8 bytes larger
void func_0207eeb4(Unk0207e614 *a, Unk0207e614F *b, u8 *c) {
    u32 v;
    u8 hd;
    s32 z;
    u32 x8;
    u32 x12;
    u32 x16;
    u32 x20;
    u32 x24;
    u32 x28;
    u32 x32;
    u32 x36;
    u32 x40;
    u32 x44;
    u32 x48;
    u32 x52;
    u32 x56;
    u32 x60;
    u32 x64;
    u32 x68;
    u32 x72;
    u32 x76;
    u32 x80;
    u32 x84;
    u32 x88;
    u32 x92;
    u32 x96;
    u32 x100;
    u32 x104;
    u32 x108;
    u32 x112;
    u32 x116;
    u32 x120;
    u32 x124;
    u32 x128;
    u32 x132;
    u32 x136;
    u32 x140;
    u32 x144;
    u32 x148;
    u32 x152;
    u32 x156;
    u32 x160;
    u32 x164;
    u8 *r;
    u32 n;
    u32 q;
    u32 m;
    u8 i;
    void (*f)(u32, s32);
    void (*g)(u32, u32);

    z = 0;
    for (;;) {
        if (b->mUnk_08 == 0) {
            func_0207fae0(func_0207e6b4(a, b), b);
            if (b->mUnk_04 == 0) {
                func_0207fee0();
            }
            func_0207e614(a, b);
            if (b->mUnk_08 == 0) {
                continue;
            }
        }
        hd = *b->mUnk_08;
        switch (hd & 0x1f) {
            case 1:
                func_0207e880(b->mUnk_08 + 1, &x8);
                b->mUnk_08 = b->mUnk_08 + x8;
                break;
            case 2:
                r = func_0207e880(b->mUnk_08 + 1, &x12);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                f(a->mUnk_18 + x12, -1);
                b->mUnk_08 = r;
                break;
            case 3: {
                u32 k = hd & 0x40;

                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x16), &x20);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                if ((k != 0 ? (u8) a->mUnk_1c.mUnk_00[x16] : *(u8 *) (a->mUnk_18 + x16)) != 0) {
                    f(a->mUnk_18 + x20, -1);
                }
                b->mUnk_08 = r;
            } break;
            case 4:
                i = hd & 0x20;
                r = func_0207e880(b->mUnk_08 + 1, &x24);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                f(i != 0 ? a->mUnk_1c.mUnk_00[x24] : *(u32 *) (a->mUnk_18 + x24), -1);
                b->mUnk_08 = r;
                break;
            case 5:
                r = func_0207e880(b->mUnk_08 + 1, &x28);
                r = func_0207e7e8(r, &x32);
                r = func_0207e7e8(r, &x36);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                n = x32;
                q = a->mUnk_18 + x28 + n * x36;
                for (; n != 0; n--) {
                    q -= x36;
                    f(q, -1);
                }
                b->mUnk_08 = r;
                break;
            case 6:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x40), &x44);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                f((i != 0 ? a->mUnk_1c.mUnk_00[x40] : *(u32 *) (a->mUnk_18 + x40)) + x44, z);
                b->mUnk_08 = r;
                break;
            case 7:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x48), &x52);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                f((i != 0 ? a->mUnk_1c.mUnk_00[x48] : *(u32 *) (a->mUnk_18 + x48)) + x52, -1);
                b->mUnk_08 = r;
                break;
            case 8:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(func_0207e880(b->mUnk_08 + 1, &x56), &x60), &x64);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                if (((hd & 0x40) != 0 ? (s16) a->mUnk_1c.mUnk_00[x56] : *(s16 *) (a->mUnk_18 + x56)) != 0) {
                    f((i != 0 ? a->mUnk_1c.mUnk_00[x60] : *(u32 *) (a->mUnk_18 + x60)) + x64, -1);
                }
                b->mUnk_08 = r;
                break;
            case 9:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x68), &x72);
                r = func_0207e7e8(func_0207e7e8(r, &x76), &x80);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                if (i == 0) {
                    q = *(u32 *) (a->mUnk_18 + x68) + x72;
                } else {
                    q = a->mUnk_1c.mUnk_00[x68] + x72;
                }
                n = x76;
                q = n * x80 + q;
                for (; n != 0; n--) {
                    q -= x80;
                    f(q, -1);
                }
                b->mUnk_08 = r;
                break;
            case 10:
                i = hd & 0x20;
                r = func_0207e880(b->mUnk_08 + 1, &x84);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                ((void (*)(u32)) f)(i != 0 ? a->mUnk_1c.mUnk_00[x84] : *(u32 *) (a->mUnk_18 + x84));
                b->mUnk_08 = r;
                break;
            case 11:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x88), &x92);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                if (((hd & 0x40) != 0 ? (u8) a->mUnk_1c.mUnk_00[x88] : *(u8 *) (a->mUnk_18 + x88)) != 0) {
                    ((void (*)(u32)) f)(i != 0 ? a->mUnk_1c.mUnk_00[x92] : *(u32 *) (a->mUnk_18 + x92));
                }
                b->mUnk_08 = r;
                break;
            case 12:
                if (c == b->mUnk_08) {
                    return;
                }
                r = func_0207e7e8(b->mUnk_08 + 5, &x96);
                b->mUnk_08 = func_0207e880(r, &x100);
                break;
            case 13: {
                Unk0207e74cR *t;

                r = func_0207e880(b->mUnk_08 + 1, &x104);
                t = (Unk0207e74cR *) (a->mUnk_18 + x104);
                if (t->mUnk_08 != 0) {
                    if (a->mUnk_04 == (u32) t->mUnk_00) {
                        a->mUnk_08 = (u32) t->mUnk_08;
                    } else {
                        t->mUnk_08(t->mUnk_00, -1);
                    }
                }
                b->mUnk_08 = r;
            } break;
            case 15:
                if (c == b->mUnk_08) {
                    return;
                }
                r = func_0207e7e8(b->mUnk_08 + 1, &x108);
                r = func_0207e7e8(r, &x112);
                b->mUnk_08 = func_0207e880(r, &x116) + (x108 << 2);
                break;
            case 16:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x120), &x124);
                r = func_0207eeb4_inline(r, &x132);
                r = func_0207e880(r, &x128);
                r = func_0207eeb4_inline(r, &v);
                g = (void (*)(u32, u32)) v;
                g((i != 0 ? a->mUnk_1c.mUnk_00[x120] : *(u32 *) (a->mUnk_18 + x120)) + x124, x132 + x128);
                b->mUnk_08 = r;
                break;
            case 17:
                i = hd & 0x20;
                r = func_0207e880(func_0207e880(b->mUnk_08 + 1, &x136), &x144);
                q = *r++ & 0x20;
                r = func_0207e880(func_0207e880(r, &x140), &x148);
                r = func_0207eeb4_inline(r, &v);
                g = (void (*)(u32, u32)) v;
                g((i != 0 ? a->mUnk_1c.mUnk_00[x136] : *(u32 *) (a->mUnk_18 + x136)) + x144,
                  (q != 0 ? a->mUnk_1c.mUnk_00[x140] : *(u32 *) (a->mUnk_18 + x140)) + x148);
                b->mUnk_08 = r;
                break;
            case 18:
                i = hd & 0x20;
                r = func_0207e880(b->mUnk_08 + 1, &x152);
                q = *r++ & 0x20;
                r = func_0207e7e8(func_0207e880(r, &x156), &x160);
                r = func_0207eeb4_inline(r, &v);
                f = (void (*)(u32, s32)) v;
                m = i != 0 ? a->mUnk_1c.mUnk_00[x152] : *(u32 *) (a->mUnk_18 + x152);
                n = q != 0 ? a->mUnk_1c.mUnk_00[x156] : *(u32 *) (a->mUnk_18 + x156);
                m = m + n;
                n = func_0207e344(n, x160);
                for (; n != 0; n--) {
                    m -= x160;
                    f(m, -1);
                }
                b->mUnk_08 = r;
                break;
            case 19:
                b->mUnk_08 = func_0207e880(b->mUnk_08 + 1, &x164);
                break;
            default:
                func_0207fee0();
                break;
        }
        if ((hd & 0x80) != 0) {
            b->mUnk_08 = (u8 *) z;
        }
    }
}

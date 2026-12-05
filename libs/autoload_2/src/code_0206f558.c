#include "code_0206f558.h"
#include "code_02066e98.h"
#include "code_02066e64.h"
#include "code_0206f9e4.h"
#include "code_02065cb0.h"

extern Unk0206f480 *data_02096b4c;

#include "autoload_3/data_02096b40.h"
#include "autoload_3/data_02096b48.h"
#include "autoload_3/data_02096b98.h"

extern void func_020045ec(void);
extern void WmClearFifoRecvFlag(void);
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

void WmReceiveFifo(u32 tag, Unk0206f558M *callback, s32 err) {
    u32 l;
    Unk0206f480 *p = data_02096b4c;
    u32 i;
    u32 j;
    u32 m;
    u32 k;
    u16 d;
    void (*e)(void *tag);
    u8 *g;
    u8 *f;
    u32 h;
    Unk0206f558P *n;
    if (err != 0) {
        return;
    }
    DC_InvalidateRange(p->mUnk_010, 0x100);
    if (p->mUnk_016 == 0) {
        DC_InvalidateRange(p->mUnk_004, 0x800);
    }
    if (callback != p->mUnk_010) {
        DC_InvalidateRange(callback, 0x100);
    }
    d = callback->mUnk_00;
    if (d >= 0x2c) {
        if (d == 0x80) {
            if (callback->mUnk_02 == 0x13) {
                func_020045ec();
            }
            e = p->mUnk_0c8;
            if (e != 0) {
                e(callback);
            }
        } else if (d == 0x82) {
            Unk0206f558P *r = (Unk0206f558P *) callback;
            if (p->mUnk_0cc[callback->mUnk_06] != 0) {
                r->mUnk_1c = p->mUnk_10c[callback->mUnk_06];
                r->mUnk_22 = p->mUnk_14c;
                DC_InvalidateRange(r->mUnk_08, p->mUnk_004->mUnk_72);
                p->mUnk_0cc[callback->mUnk_06](callback);
            }
        } else if (d == 0x81) {
            Unk0206f558P *r = (Unk0206f558P *) callback;
            callback->mUnk_00 = 0xf;
            if (r->mUnk_1c != 0) {
                ((void (*)(void *tag)) r->mUnk_1c)(callback);
            }
        }
    } else {
        if (d == 14) {
            if ((u16) (callback->mUnk_04 + 0xfff5) <= 1) {
                if (callback->mUnk_02 == 0) {
                    DC_InvalidateRange(((Unk0206f558P *) callback)->mUnk_08, p->mUnk_004->mUnk_72);
                }
            }
        }
        d = callback->mUnk_00;
        if (d == 2 && callback->mUnk_02 == 0) {
            e = p->mUnk_018[d];
            WM_Finish();
            if (e == 0) {
                return;
            }
            e(callback);
            return;
        }
        e = p->mUnk_018[d];
        if (e != 0) {
            e(callback);
            if (data_02096b48 == 0) {
                return;
            }
        }
        d = callback->mUnk_00;
        if (d == 8 || d == 12) {
            if (d == 8) {
                g = (u8 *) (&callback->mUnk_0a);
                f = callback->mUnk_14;
                i = callback->mUnk_08;
                j = callback->mUnk_10;
                k = callback->mUnk_12;
                h = callback->mUnk_2c;
                l = callback->mUnk_2e;
                m = 0;
            } else if (d == 12) {
                h = callback->mUnk_16;
                j = 0;
                i = callback->mUnk_08;
                m = callback->mUnk_0a;
                k = callback->mUnk_0c;
                l = callback->mUnk_18;
                f = 0;
                g = (u8 *) (&callback->mUnk_10);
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
                MI_CpuCopy8(g, data_02096b98.mUnk_14, 6);
                if (f != 0) {
                    MIi_CpuCopy16(f, data_02096b98.mUnk_24, 24);
                } else {
                    MIi_CpuClear16(0, data_02096b98.mUnk_24, 24);
                }
                ((Unk0206f558P *) &data_02096b98)->mUnk_40 = m == 0 ? h : l;
                ((Unk0206f558P *) &data_02096b98)->mUnk_42 = m == 0 ? l : h;
                n = (Unk0206f558P *) (&data_02096b98);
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
    if (callback == p->mUnk_010) {
        return;
    }
    callback->mUnk_00 |= 0x8000;
    DC_StoreRange(callback, 0x100);
}

u16 data_02096b48;
Unk0206f480 *data_02096b4c;
OSMessageQueue data_02096b50;
OSMessage data_02096b70[10];
Unk0206f558P data_02096b98;

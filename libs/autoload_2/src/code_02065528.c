#include "code_02065528.h"

extern u32 data_020942a4;

// non-matching: sub r1, r2, #64 @ 0x40 with str r1, [r0, #56] and ands r1, r0, #1, not sub r2, r2, #64 @ 0x40 with str r2, [r0, #56] and ands r1, r1, #1; 3 words differ
void func_0206560c(Unk02064dd8 *a, void (*b)(u32), u8 *c) {
    u32 d;
    b = (void (*)(u32))((u32) b + 4);
    a->mUnk_40 = (u32) b;
    a->mUnk_44 = c;
    c -= 64;
    a->mUnk_38 = c;
    a->mUnk_00 = (d & 1) ? (63) : (31);
    d = (u32) b;
    a->mUnk_04 = 0;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    a->mUnk_14 = 0;
    a->mUnk_18 = 0;
    a->mUnk_1c = 0;
    a->mUnk_20 = 0;
    a->mUnk_24 = 0;
    a->mUnk_28 = 0;
    a->mUnk_2c = 0;
    a->mUnk_30 = 0;
    a->mUnk_34 = 0;
    a->mUnk_3c = 0;
}

u32 func_020655f4(void) {
    data_020942a4 = data_020942a4 + 1;
    return data_020942a4;
}

void func_0206557c(Unk02065528 *a, Unk02064dd8 *b) {
    Unk02064dd8 *c = a->mUnk_00;
    Unk02064dd8 *d;

    while (c != 0 && c->mUnk_70 <= b->mUnk_70) {
        if (c == b) {
            return;
        }
        c = c->mUnk_80;
    }
    if (c == 0) {
        d = a->mUnk_04;
        if (d == 0) {
            a->mUnk_00 = b;
        } else {
            d->mUnk_80 = b;
        }
        b->mUnk_7c = d;
        b->mUnk_80 = 0;
        a->mUnk_04 = b;
    } else {
        d = c->mUnk_7c;
        if (d == 0) {
            a->mUnk_00 = b;
        } else {
            d->mUnk_80 = b;
        }
        b->mUnk_7c = d;
        b->mUnk_80 = c;
        c->mUnk_7c = b;
    }
}

Unk02064dd8 *func_02065528(Unk02065528 *a, Unk02064dd8 *b) {
    Unk02064dd8 *c = a->mUnk_00;
    Unk02064dd8 *d = c;
    Unk02064dd8 *e;

    while (d != 0) {
        e = d->mUnk_80;
        if (d == b) {
            Unk02064dd8 *f = d->mUnk_7c;

            if (c == d) {
                a->mUnk_00 = e;
            } else {
                f->mUnk_80 = e;
            }
            if (a->mUnk_04 == d) {
                a->mUnk_04 = f;
            } else {
                e->mUnk_7c = f;
            }
            break;
        }
        d = e;
    }
    return d;
}

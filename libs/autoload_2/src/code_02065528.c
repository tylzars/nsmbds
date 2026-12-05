#include "code_02065528.h"

extern u32 data_020942a4;

u32 OSi_GetUnusedThreadId(void) {
    data_020942a4 = data_020942a4 + 1;
    return data_020942a4;
}

void OSi_InsertLinkToQueue(Unk02065528 *a, Unk02064dd8 *b) {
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

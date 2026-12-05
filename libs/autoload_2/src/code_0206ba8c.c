#include "code_0206b7b8.h"

extern Unk02096178 data_02096178;

void TP_GetCalibratedPoint(Unk0206bab8 *a, Unk0206bab8 *b) {
    Unk02096178Calib *c;

    if (data_02096178.mUnk_30 == 0) {
        *a = *b;
        return;
    }
    c = &data_02096178.mUnk_18;
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_06 = b->mUnk_06;
    if (b->mUnk_04 == 0) {
        a->mUnk_00 = 0;
        a->mUnk_02 = 0;
        return;
    }
    a->mUnk_00 = ((s64) ((u16) b->mUnk_00 << 2) - c->mUnk_00) * c->mUnk_08 >> 22;
    if (a->mUnk_00 < 0) {
        a->mUnk_00 = 0;
    } else if (a->mUnk_00 > 255) {
        a->mUnk_00 = 255;
    }
    a->mUnk_02 = ((s64) ((u16) b->mUnk_02 << 2) - c->mUnk_0c) * c->mUnk_14 >> 22;
    if (a->mUnk_02 < 0) {
        a->mUnk_02 = 0;
    } else if (a->mUnk_02 > 191) {
        a->mUnk_02 = 191;
    }
}

void TP_WaitBusy(u32 a) {
    do {
    } while (data_02096178.mUnk_36 & a);
}

u32 TP_CheckError(u32 a) {
    return data_02096178.mUnk_34 & a;
}

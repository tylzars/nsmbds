#include "main/code_0200a3d0.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_020887e0.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02010094.h"
#include "main/code_0200e73c.h"

void UpdateInputAndRepeatBits(void) {
    s32 i;
    unsigned long k;
    s32 j;
    u32 pressedBits;
    u32 bitMask;

    data_02087630 = 0;
    if (gIsEndFadeRequested != 0) {
        for (i = 0; i < 4; i++) {
            func_0200a508(i, 0);
        }
        return;
    }
    data_02087634 = gOwnParticipantIndex;
    for (i = 0; i < 4; i++) {
        func_0200a508(i, GetParticipantDownBits(i));
    }
    for (k = 0; k < 4; k++) {
        pressedBits = data_02087650[k].mPressedBits;
        j = 0;
        gRepeatBits[k] = j;
        for (; j < 16; j++) {
            bitMask = 1 << j;
            if (bitMask & pressedBits) {
                gRepeatBits[k] |= bitMask;
                gRepeatTimers[k] = 16;
            } else if (bitMask & data_02087650[k].mDownBits) {
                if (gRepeatTimers[k] != 0) {
                    gRepeatTimers[k]--;
                } else {
                    gRepeatBits[k] |= bitMask;
                    gRepeatTimers[k] = 8;
                }
            }
        }
    }
}

void func_0200a508(u32 a, u32 b) {
    u16 o;
    u32 t;
    Unk02087650 *d;
    if ((b & 0x30) == 0x30) {
        b &= ~0x30;
    }
    if ((b & 0xc0) == 0xc0) {
        b &= ~0xc0;
    }
    if ((b & 0x30c) == 0x30c && a == data_02087634) {
        data_02087630 = 1;
    }
    d = &data_02087650[a];
    o = d->mDownBits;
    t = b ^ o;
    d->mDownBits = b;
    b &= t;
    d->mPressedBits = b;
    gReleasedBits[a] = o & t;
}

BOOL func_0200a4c8(u32 *a, u32 b) {
    u32 i;

    for (i = 0; i < 4; i++) {
        if (b & data_02087650[i].mPressedBits) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

BOOL func_0200a488(u32 *a, u32 b) {
    u32 i;

    for (i = 0; i < 4; i++) {
        if (b & data_02087650[i].mDownBits) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

void func_0200a42c(s32 *a, s32 b) {
    u16 k;

    k = gRepeatBits[0];
    if (k & 0x80) {
        (*a)++;
        if (*a >= b) {
            *a = 0;
        }
    } else if (k & 0x40) {
        (*a)--;
        if (*a < 0) {
            *a = b - 1;
        }
    }
}

void func_0200a3d0(s32 *a, s32 b) {
    u16 k;

    k = gRepeatBits[0];
    if (k & 0x10) {
        (*a)++;
        if (*a >= b) {
            *a = 0;
        }
    } else if (k & 0x20) {
        (*a)--;
        if (*a < 0) {
            *a = b - 1;
        }
    }
}

u8 data_02087634;
u8 data_02087630;
u16 gReleasedBits[4];
u16 gRepeatTimers[4];
u16 gRepeatBits[4];
Unk02087650 data_02087650[4];

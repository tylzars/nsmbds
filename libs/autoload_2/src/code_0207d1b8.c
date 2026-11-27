#include "code_0207d1b8.h"
#include "code_0207cecc.h"

extern s32 func_02065a70(void *a);
extern void func_02065b9c(void *a);
extern void func_02065b2c(void *a);

extern Unk020942b4 data_020942b4;
extern s32 data_02098290[8];
extern s32 data_020982b4[8];
extern u8 data_02098380[];
extern void (*data_020986b0[7])(s32);

s32 func_0207d4f0(const u8 *a) {
    s32 n;

    n = -1;
    do {
        n++;
    } while (*a++ != 0);
    return n;
}

u8 *func_0207d428(u8 *a, const u8 *b) {
    u8 *d;
    u32 k;
    u32 w;

    d = a;
    k = (u32) b & 3;
    if (((u32) a & 3) == k) {
        if (k != 0) {
            *a = *b;
            if (*a == 0) {
                return a;
            }
            k = 3 - k;
            if (k != 0) {
                do {
                    *++d = *++b;
                    if (*d == 0) {
                        return a;
                    }
                } while (--k != 0);
            }
            d++;
            b++;
        }
        w = *(u32 *) b;
        if (((w + 0xfefefeff) & 0x80808080) == 0) {
            d -= 4;
            do {
                *(u32 *) (d += 4) = w;
                w = *(u32 *) (b += 4);
            } while (((w + 0xfefefeff) & 0x80808080) == 0);
            d += 4;
        }
    }
    *d = *b;
    if (*d == 0) {
        return a;
    }
    do {
        *++d = *++b;
    } while (*d != 0);
    return a;
}

s32 func_0207d2e4(s32 a) {
    void (*f)(s32);

    if (a < 1 || a > 7) {
        return -1;
    }
    if (func_02065a70(data_02098380) == 0) {
        data_02098290[7] = data_020942b4.mUnk_04->mUnk_6c;
        data_020982b4[7] = 1;
    } else if (data_02098290[7] == data_020942b4.mUnk_04->mUnk_6c) {
        data_020982b4[7] = data_020982b4[7] + 1;
    } else {
        func_02065b9c(data_02098380);
        data_02098290[7] = data_020942b4.mUnk_04->mUnk_6c;
        data_020982b4[7] = 1;
    }
    f = data_020986b0[a - 1];
    if ((u32) f != 1) {
        data_020986b0[a - 1] = 0;
    }
    if (--data_020982b4[7] == 0) {
        func_02065b2c(data_02098380);
    }
    if ((u32) f == 1 || (f == 0 && a == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0207cffc(0);
    }
    f(a);
    return 0;
}

s32 func_0207d2a4(const u8 *a, const u8 *b, u32 c) {
    for (; c != 0; c--) {
        if (*a++ != *b++) {
            return a[-1] < b[-1] ? -1 : 1;
        }
    }
    return 0;
}

s32 func_0207d1bc(FILE *a) {
    if (a == 0) {
        return func_0207d078();
    }
    if (a->mFailed != 0 || a->mKind == 0) {
        return -1;
    }
    if (a->mWriteMode == 1) {
        return 0;
    }
    if (a->mWriteState >= 3) {
        a->mWriteState = 2;
    }
    if (a->mWriteState == 2) {
        a->mBufferRemaining = 0;
    }
    if (a->mWriteState != 1) {
        a->mWriteState = 0;
        return 0;
    }
    if (func_0207d0f0(a, 0) != 0) {
        a->mFailed = 1;
        a->mBufferRemaining = 0;
        return -1;
    }
    a->mWriteState = 0;
    a->mPosition = 0;
    a->mBufferRemaining = 0;
    return 0;
}

void func_0207d1b8(u8 *a, u32 *b) {
}

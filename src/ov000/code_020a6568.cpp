#include "ov000/code_020a6568.h"
#include "ov000/code_020a9c8c.h"

void UnkStruct_020a6568::func_ov000_020a6568() {
    u16 n;
    u32 v = mUnk_04;
    u32 x = mUnk_08;
    u16 y = mUnk_0a;
    u16 y3;
    u32 s = (u8) ((v & 0xc0) >> 5);
    u32 t = v & 0x1f;
    u16 y2;
    u32 w;
    switch (t) {
    case 1:
    case 3:
    case 5:
    case 19:
    case 23:
        x = (u16) (x - 16);
        v = func_ov000_020a9cf4(x, y);
    }
    t = v & 0x1f;
    while ((v & 0x1000000) && (t == 4 || t == 21 || t == 17 || t == 2 || t == 0)) {
        y -= 16;
        v = func_ov000_020a9cf4(x, y);
        t = v & 0x1f;
    }
    y += 16;
    v = func_ov000_020a9cf4(x, y);
    w = v;
    y2 = y;
    n = 0;
    do {
        if (!(v & 0x20)) {
            if (n == 0) {
                y3 = y2;
            }
            n++;
        }
        y2 += 16;
        v = func_ov000_020a9cf4(x, y2);
        t = v & 0x1f;
    } while ((v & 0x1000000) && (t == 4 || t == 21 || t == 2));
    if (n == 0) {
        mUnk_00 = 50;
        return;
    }
    v = func_ov000_020a9cf4(x, y2 - 16);
    u32 c = mUnk_0c;
    u8 z = 0;
    if (c == 2) {
        if (!(w & 0x20)) {
            z++;
        }
    }
    if (c == 3) {
        if (!(v & 0x20)) {
            z++;
        }
    }
    if (z != 0) {
        u32 a = w & 0x1f;
        if (a == 0 && (v & 0x1f) == 2) {
            if (c == 2) {
                mUnk_00 = 15;
            } else {
                mUnk_00 = 16;
            }
        } else {
            if (a == 0) {
                mUnk_00 = 13;
            }
            if ((v & 0x1f) == 2) {
                mUnk_00 = 14;
                y = y3;
            }
        }
    } else {
        u32 a = func_ov000_020a9cf4(x, y3) & 0x1f;
        u32 b = func_ov000_020a9cf4(x, (u16) (y3 + n * 16 - 16)) & 0x1f;
        if (a == 0 && b == 2) {
            mUnk_00 = 3;
        } else if (a == 19 && b == 23) {
            mUnk_00 = 2;
            v = func_ov000_020a9cf4(x, (u16) (y3 - 16));
            if ((v & 0x1000000) && v == 4) {
                func_ov000_020af30c(data_ov000_020cad40, x, y3 - 16, data_ov000_020c7068[s + 6], 0);
                func_ov000_020af30c(data_ov000_020cad40, x + 16, y3 - 16, data_ov000_020c7068[s + 7], 0);
            }
            y3 += n * 16;
            v = func_ov000_020a9cf4(x, y3);
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                func_ov000_020af30c(data_ov000_020cad40, x, y3, data_ov000_020c7068[s], 0);
                func_ov000_020af30c(data_ov000_020cad40, x + 16, y3, data_ov000_020c7068[s + 1], 0);
            }
        } else if (b == 2) {
            mUnk_00 = 1;
            y = y3;
            v = func_ov000_020a9cf4(x, (u16) (y3 - 16));
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                func_ov000_020af30c(data_ov000_020cad40, x, y3 - 16, data_ov000_020c7068[s + 6], 0);
                func_ov000_020af30c(data_ov000_020cad40, x + 16, y3 - 16, data_ov000_020c7068[s + 7], 0);
            }
        } else if (a == 0) {
            y = y3;
            y3 += n * 16;
            mUnk_00 = 0;
            v = func_ov000_020a9cf4(x, y3);
            if ((v & 0x1000000) && (v & 0x1f) == 4) {
                func_ov000_020af30c(data_ov000_020cad40, x, y3, data_ov000_020c7068[s], 0);
                func_ov000_020af30c(data_ov000_020cad40, x + 16, y3, data_ov000_020c7068[s + 1], 0);
            }
        }
        func_ov000_020a6b24();
        func_020200d4(mUnk_0d, 100);
    }
    mUnk_00 |= s << 5;
    if (((BOOL (*)(s32, s32, u16, u8, u8, u8, s8)) func_ov000_0209a070)(x << 12, -(y << 12), mUnk_00, n, n, mUnk_0c, mUnk_0d) == 0) {
        return;
    }
    if (n == 0) {
        return;
    }
    do {
        func_ov000_020af30c(data_ov000_020cad40, x, y, 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, x + 16, y, 0, 0);
        y += 16;
    } while (--n);
}

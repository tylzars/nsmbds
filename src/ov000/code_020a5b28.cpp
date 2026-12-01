#include "ov000/code_020a5b28.h"
#include "ov000/code_020a9c8c.h"

void UnkStruct_020a6568::func_ov000_020a62d0() {
    u16 n;
    u32 v;
    u32 t;
    u16 y;
    u16 x;
    u8 s;
    if ((u8) (mUnk_0c + 254) <= 1) {
        mUnk_00 = 50;
        return;
    }
    v = mUnk_04;
    x = mUnk_08;
    s = (v & 0xc0) >> 5;
    y = mUnk_0a;
    switch (v & 0x1f) {
    case 9:
    case 11:
    case 13:
    case 15:
        y -= 16;
        v = func_ov000_020a9cf4(x, y);
    }
    t = (u16) (v & 0x1f);
    while ((v & 0x1000000) && (t == 8 || t == 10 || t == 12)) {
        x -= 16;
        v = func_ov000_020a9cf4(x, y);
        t = v & 0x1f;
    }
    x += 16;
    v = func_ov000_020a9cf4(x, y);
    u16 x2 = x;
    u16 v1;
    u32 a = v & 0x1f;
    n = 0;
    do {
        if (!(v & 0x20)) {
            if (n == 0) {
                v1 = x2;
            }
            n++;
        }
        x2 += 16;
        v = func_ov000_020a9cf4(x2, y);
        t = v & 0x1f;
    } while ((v & 0x1000000) && (t == 8 || t == 10 || t == 12));
    if (n == 0) {
        mUnk_00 = 50;
        return;
    }
    u32 c = func_ov000_020a9cf4((u16) (x2 - 16), y) & 0x1f;
    if (a == 8 && c == 10) {
        if (mUnk_0c == 1) {
            mUnk_00 = 23;
            x = v1;
        } else {
            mUnk_00 = 24;
        }
    } else {
        if (mUnk_0c == 1) {
            mUnk_00 = 21;
            x = v1;
        } else {
            mUnk_00 = 22;
        }
    }
    mUnk_00 |= s << 5;
    if (func_ov000_0209a070(x << 12, -(y << 12), (u16) mUnk_00, (u8) n, (u8) n, mUnk_0c, mUnk_0d) == 0) {
        return;
    }
    if (n == 0) {
        return;
    }
    do {
        func_ov000_020af30c(data_ov000_020cad40, x, (u32) y, 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, x, y + 16, 0, 0);
        x += 16;
    } while (--n);
}

void UnkStruct_020a6568::func_ov000_020a5ed0() {
    u16 n;
    u32 v;
    u32 t;
    u16 x;
    u16 y;
    u16 v1;
    u32 e;
    u32 w;
    v = mUnk_04;
    x = mUnk_08;
    t = v & 0x1f;
    y = mUnk_0a;
    while ((v & 0x1000000) && (t == 16 || t == 18 || t == 25 || t == 27 || t == 28)) {
        y -= 16;
        v = func_ov000_020a9cf4(x, y);
        t = v & 0x1f;
    }
    y += 16;
    v = func_ov000_020a9cf4(x, y);
    w = v;
    u16 y2 = y;
    n = 0;
    do {
        if (!(v & 0x20)) {
            if (n == 0) {
                v1 = y2;
            }
            n++;
        }
        y2 += 16;
        v = func_ov000_020a9cf4(x, y2);
        t = v & 0x1f;
    } while ((v & 0x1000000) && (t == 18 || t == 25 || t == 28));
    if (n == 0) {
        mUnk_00 = 50;
        return;
    }
    v = func_ov000_020a9cf4(x, (u16) (y2 - 16));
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
        if (a == 16 && (v & 0x1f) == 18) {
            if (c == 2) {
                mUnk_00 = 40;
            } else {
                mUnk_00 = 41;
            }
        } else {
            if (a == 16) {
                mUnk_00 = 38;
            }
            if ((v & 0x1f) == 18) {
                mUnk_00 = 39;
                y = v1;
            }
        }
    } else {
        e = func_ov000_020a9cf4(x, v1) & 0x1f;
        u32 f = func_ov000_020a9cf4(x, (u16) (v1 + n * 16 - 16)) & 0x1f;
        if (e == 16 && f == 18) {
            mUnk_00 = 28;
        } else if (e == 27 && f == 25) {
            e = v1 - 16;
            mUnk_00 = 27;
            v = func_ov000_020a9cf4(x, e);
            if ((v & 0x1000000) && v == 28) {
                func_ov000_020af30c(data_ov000_020cad40, x, e, 120, 0);
            }
            v1 += n * 16;
            v = func_ov000_020a9cf4(x, v1);
            if ((v & 0x1000000) && (v & 0x1f) == 28) {
                func_ov000_020af30c(data_ov000_020cad40, x, v1, 119, 0);
            }
        } else {
            if (f == 18) {
                u32 g = v1 - 16;
                y = v1;
                mUnk_00 = 26;
                e = func_ov000_020a9cf4(x, g);
                if ((e & 0x1000000) && (e & 0x1f) == 28) {
                    func_ov000_020af30c(data_ov000_020cad40, x, g, 119, 0);
                }
            }
            if (e == 16) {
                y = v1;
                v1 += n * 16;
                mUnk_00 = 25;
                v = func_ov000_020a9cf4(x, v1);
                if ((v & 0x1000000) && (v & 0x1f) == 28) {
                    func_ov000_020af30c(data_ov000_020cad40, x, v1, 120, 0);
                }
            }
        }
        func_ov000_020a6b24();
        func_020200d4(mUnk_0d, 100);
    }
    if (func_ov000_0209a070(x << 12, -(y << 12), (u16) mUnk_00, (u8) n, (u8) n, mUnk_0c, mUnk_0d) == 0) {
        return;
    }
    if (n == 0) {
        return;
    }
    do {
        func_ov000_020af30c(data_ov000_020cad40, x, y, 0, 0);
        y += 16;
    } while (--n);
}

void UnkStruct_020a6568::func_ov000_020a5cbc() {
    u16 n;
    u32 v;
    u32 t;
    u16 y;
    u16 x;
    if ((u8) (mUnk_0c + 254) <= 1) {
        mUnk_00 = 50;
        return;
    }
    v = mUnk_04;
    u32 q = v & 0x1f;
    if (q == 24) {
        mUnk_0c = 0;
    }
    if (q == 26) {
        mUnk_0c = 1;
    }
    t = (u16) q;
    x = mUnk_08;
    y = mUnk_0a;
    while ((v & 0x1000000) && (t == 24 || t == 26 || t == 29)) {
        x -= 16;
        v = func_ov000_020a9cf4(x, y);
        t = v & 0x1f;
    }
    x += 16;
    v = func_ov000_020a9cf4(x, y);
    u16 x2 = x;
    u16 v1;
    u32 a = v & 0x1f;
    n = 0;
    do {
        if (!(v & 0x20)) {
            if (n == 0) {
                v1 = x2;
            }
            n++;
        }
        x2 += 16;
        v = func_ov000_020a9cf4(x2, y);
        t = v & 0x1f;
    } while ((v & 0x1000000) && (t == 24 || t == 26 || t == 29));
    if (n == 0) {
        mUnk_00 = 50;
        return;
    }
    if (a == 24 && t == 26) {
        if (mUnk_0c == 1) {
            mUnk_00 = 48;
            x = v1;
        } else {
            mUnk_00 = 49;
        }
    } else {
        if (mUnk_0c == 1) {
            mUnk_00 = 46;
            x = v1;
        } else {
            mUnk_00 = 47;
        }
    }
    if (func_ov000_0209a070(x << 12, -(y << 12), (u16) mUnk_00, (u8) n, (u8) n, mUnk_0c, mUnk_0d) == 0) {
        return;
    }
    if (n == 0) {
        return;
    }
    do {
        func_ov000_020af30c(data_ov000_020cad40, x, (u32) y, 0, 0);
        x += 16;
    } while (--n);
}

s32 func_ov000_020a5b28(u32 a, s32 b, s32 c, u8 d, s8 e) {
    UnkStruct_020a6568 o;
    if (!(a & 0x1000000)) {
        return -1;
    }
    if (!(a & 0x10000)) {
        return -1;
    }
    if (a == 0x0101001f) {
        return -1;
    }
    if (a & 0x20) {
        return -1;
    }
    o.mUnk_04 = a;
    o.mUnk_08 = b & 0xfff0;
    o.mUnk_0a = c & 0xfff0;
    o.mUnk_0c = d;
    o.mUnk_0d = e;
    u32 t = a & 0x1f;
    switch (t) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 20:
        o.func_ov000_020a6568();
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if (d < 2) {
            if (t - 8 <= 1) {
                o.mUnk_0c = 0;
            }
            if (t - 10 <= 1) {
                o.mUnk_0c = 1;
            }
            o.func_ov000_020a62d0();
        }
        break;
    case 16:
    case 18:
    case 28:
        o.func_ov000_020a5ed0();
        break;
    case 24:
    case 26:
    case 29:
        o.func_ov000_020a5cbc();
        break;
    case 6:
    case 7:
    case 14:
    case 15:
    case 17:
    case 19:
    case 21:
    case 22:
    case 23:
    case 25:
    case 27:
    case 31:
        return -1;
    }
    if ((s32) o.mUnk_00 >= 50) {
        return -1;
    }
    return data_ov000_020c7168[o.mUnk_00 & 0x1f];
}

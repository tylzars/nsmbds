#include "ov000/code_020a25ac.h"
#include "ov000/code_020986e0.h"

void UnkStruct_020a1d3c::func_ov000_020a25ac() {
    u32 r = 0;
    if (func_0200a814()) {
        func_020131fc(4, 0);
    }
    func_02021808();
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_642a[i] != 0) {
            mUnk_642a[i] = 0;
            data_02087664[i] = 0;
        }
    }
    func_02007168();
    if (!((u8) (data_ov000_020ca850 & 0x26))) {
        data_02088bd8 += 1;
        func_ov010_020e3e3c();
        func_ov010_020e69dc();
        func_0201dc04();
        func_ov010_020e650c();
        func_ov010_020e27d4();
    }
    ((UnkStruct_02023180 *) ((u8 *) this + 0x160))->func_02022c3c();
    func_ov010_020fad9c();
    func_ov010_020f9900();
    if (data_02088f48.func_02007cb0() == 0) {
        goto end;
    }
    if (data_ov000_020ca8c0 & 3) {
        data_02085aa0 = (data_ov000_020ca8b4 + 0xfff) >> 12;
        data_ov000_020ca2c0 |= 0x100;
        mUnk_6400 = 0;
        mUnk_63fc = 3;
        goto end;
    }
    {
        BOOL f = data_02085a84 != 0;
        if (f) {
            BOOL b = FALSE;
            s32 i = 0;
            do {
                s32 n = func_ov052_02153a9c();
                if (n - (s32) func_0202046c(i) < 2 || func_02020570(i) == 1) {
                    b = TRUE;
                    break;
                }
                i++;
            } while (i < 2);
            if (b) {
                func_02011d60(0x166);
            } else {
                func_02011d60(0x100);
            }
        } else {
            s32 t = data_ov000_020ca8b4;
            if (t != 0) {
                if (data_ov000_020ca898 == 0) {
                    data_ov000_020ca8b4 -= 0x5c;
                    if (data_ov000_020ca8b4 <= 0) {
                        data_ov000_020ca8b4 = 0;
                        data_ov000_020ca880 |= 4;
                    } else if (((data_ov000_020ca8b4 + 0xfff) >> 12) <= 100) {
                        if (data_02088b4c != 0x166) {
                            func_02011d60(0x166);
                            func_02012398(0x13e, 0);
                        }
                    }
                }
            }
        }
    }
    func_ov000_0209b764();
    {
        BOOL g = data_ov000_020ca880 == 0;
        if (g) {
            if (func_ov000_020ace0c(data_ov000_020cad40)) {
                data_ov000_020ca89c = 1;
                data_ov000_020ca8a4 = 9;
                func_ov000_020a163c(15, 0, data_ov000_020ca8cc);
                data_ov000_020ca884 = 1;
            }
            if (data_ov000_020ca884 != 0) {
                r = 1;
            } else if (mUnk_6429 == 0) {
                u32 k = 0;
                while (k < func_020202a0()) {
                    if (data_02087650[k].mUnk_02 & 8) {
                        mUnk_6428 = k;
                        mUnk_6429 = 1;
                        break;
                    }
                    k++;
                }
            }
            if (mUnk_6429 != 0) {
                BOOL h = data_ov000_020ca88c == 0;
                if (h) {
                    mUnk_6429 = 0;
                    r = 1;
                }
            }
        }
    }
    if (r != 0) {
        if (data_ov000_020ca884 == 0) {
            func_0204e47c(1);
            func_02012398(0xeb, 0);
        }
        r = 1;
        data_ov000_020ca870 = 1;
        data_02088b54 |= 2;
        data_ov000_020ca850 |= 0x80;
        mUnk_6420 = 0x1000;
        mUnk_6400 = 1;
        mUnk_6427 = 0x3c;
        if (data_ov000_020ca884 == 0) {
            data_ov000_020ca8a4 = 0;
            func_ov000_020a1580();
        }
        data_ov000_020ca8a0 = 0;
        mUnk_642d = 0;
        mUnk_63fc = 2;
    }
    if (data_ov000_020ca8d0 & 0x100) {
        data_ov000_020ca8d0 &= ~0x100;
        data_ov000_020ca850 |= 0x2e;
    }
    if (data_ov000_020ca8d0 & 0x200) {
        data_ov000_020ca8d0 &= ~0x200;
        data_ov000_020ca850 &= ~0x2e;
    }
    if (data_ov000_020ca8d0 & 1) {
        data_ov000_020ca8d0 &= ~1;
        data_ov000_020ca850 |= 0xc;
    }
    if (data_ov000_020ca8d0 & 2) {
        data_ov000_020ca8d0 &= ~2;
        data_ov000_020ca850 |= 0x60;
    }
    if (data_ov000_020ca8d0 & 4) {
        data_ov000_020ca8d0 &= ~4;
        data_ov000_020ca850 &= ~0xc;
    }
    if (data_ov000_020ca8d0 & 8) {
        data_ov000_020ca8d0 &= ~8;
        data_ov000_020ca850 &= ~0x60;
    }
    data_ov000_020ca2c0 &= ~0x1e;
    data_ov000_020ca2c4[0] = 0;
    data_ov000_020ca2c4[1] = 0;
    if (data_ov000_020ca8d0 & 0x10) {
        data_ov000_020ca8d0 &= ~0x10;
        data_ov000_020ca2c0 |= 0xa;
        data_ov000_020ca2c4[0] = data_ov000_020ca8e0[0];
    }
    if (data_ov000_020ca8d0 & 0x20) {
        data_ov000_020ca8d0 &= ~0x20;
        data_ov000_020ca2c0 |= 0x14;
        data_ov000_020ca2c4[1] = data_ov000_020ca8e0[1];
    }
    data_ov000_020ca284 = 0;
    data_ov000_020ca2bc = 0;
    if (data_ov000_020ca8d0 & 0x40) {
        data_ov000_020ca8d0 &= ~0x40;
        data_ov000_020ca284 |= 1;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
    if (data_ov000_020ca8d0 & 0x80) {
        data_ov000_020ca8d0 &= ~0x80;
        data_ov000_020ca284 |= 2;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
end:
    if ((data_02087664[0] & 4) || (data_02087664[1] & 4)) {
        data_02085a80 ^= 1;
    }
}

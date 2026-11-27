#include "ov000/code_020b793c.h"

void UnkStruct_020b793c::func_ov000_020b793c() {
    u8 *p;
    s32 a;
    s32 b;
    u16 c;
    u16 d;
    s32 e;
    s32 f;
    u16 g;
    s32 h;
    u16 k;

    p = (u8 *) G2_GetBG2CharPtr();
    a = mUnk_514 + mUnk_524;
    if (a >= 0x2000) {
        a &= 0xfff;
        c = mUnk_518;
        if (data_ov000_020cac88 != 0) {
            c = c - 1;
            if (c & 0x8000) {
                c = 7;
            }
        } else {
            c = c + 1;
            if (c >= 8) {
                c = 0;
            }
        }
        mUnk_518 = c;
        e = c + 24;
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x4540, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x4580, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x7b00, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x7b40, 0x40);
        e = c + 32;
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x4d40, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x4d80, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x7300, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (e << 6), p + 0x7340, 0x40);
        d = c << 1;
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 96) << 6), p + 0x9100, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 112) << 6), p + 0x9900, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 128) << 6), p + 0x9180, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 144) << 6), p + 0x9980, 0x80);
        d = 14 - d;
        d = d & 15;
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 96) << 6), p + 0x9200, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 112) << 6), p + 0x9a00, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 128) << 6), p + 0x9280, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 144) << 6), p + 0x9a80, 0x80);
    }
    mUnk_514 = a;
    e = mUnk_51c + mUnk_524;
    if (e >= 0x1000) {
        e &= 0xfff;
        d = mUnk_520;
        if (data_ov000_020cac88 != 0) {
            d = d - 1;
            if (d & 0x8000) {
                d = 7;
            }
        } else {
            d = d + 1;
            if (d >= 8) {
                d = 0;
            }
        }
        mUnk_520 = d;
        a = d + 24;
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x45c0, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x4600, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x7b80, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x7bc0, 0x40);
        a = d + 32;
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x4dc0, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x4e00, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x7380, 0x40);
        MIi_CpuCopy16(data_ov000_020cad38 + (a << 6), p + 0x73c0, 0x40);
        d = d << 1;
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 96) << 6), p + 0x9300, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 112) << 6), p + 0x9b00, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 128) << 6), p + 0x9380, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 144) << 6), p + 0x9b80, 0x80);
        d = 14 - d;
        d = d & 15;
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 96) << 6), p + 0x9400, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 112) << 6), p + 0x9c00, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 128) << 6), p + 0x9480, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((d + 144) << 6), p + 0x9c80, 0x80);
    }
    mUnk_51c = e;
    f = mUnk_524;
    switch (data_ov000_020cac78) {
    case 1:
        f -= 0x1000;
        if (f <= 0) {
            data_ov000_020cac78 = 2;
            f = 0;
        }
        break;
    case 2:
        data_ov000_020cac78 = 3;
        if (data_ov000_020cac88 != 0) {
            data_ov000_020cac88 = 0;
        } else {
            data_ov000_020cac88 = 1;
        }
        mUnk_528 = 0;
        break;
    case 3:
        f += 0x1000;
        if (f >= 0x1000) {
            data_ov000_020cac78 = 4;
            f = 0x1000;
        }
        break;
    case 0:
        if ((data_0208af3c & 0x4000000000000000ULL) != 0) {
            data_ov000_020cac78 = 1;
        }
        break;
    case 4:
        break;
    }
    mUnk_524 = f;
}

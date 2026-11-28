#include "ov008/code_020cf15c.h"

s32 UnkStruct_020e67ec::func_ov008_020cf15c() {
    u8 a = data_02088bdc.mUnk_28;
    u32 b = data_02088bdc.mUnk_20;
    s32 c = data_02085a7c;
    func_02022be4();
    s32 v1 = 0;
    if (mUnk_87e != 0) {
        switch (data_ov008_020ee398) {
            case 1: {
                u8 d = data_ov008_020ee374;
                if (d == 2) {
                    break;
                }
                u8 e = mUnk_87c;
                s32 f = 1;
                if (d != 0) {
                    e = data_ov008_020ee3a4;
                    f = 2;
                }
                if (data_ov008_020ee3e0 == 0x1000) {
                    func_ov008_020cdb70(f, e);
                }
                v1 = 1;
                break;
            }
            case 2:
                if (data_ov008_020ee3e0 == 0x1000) {
                    func_ov008_020cdb70(2, data_ov008_020ee3a4);
                }
                v1 = 1;
                break;
            case 3:
                if (data_ov008_020ee3e0 == 0x1000) {
                    func_ov008_020cdb70(v1, v1);
                }
                v1 = 1;
                break;
            case 4:
                if (data_ov008_020ee3e0 == 0x1000) {
                    func_ov008_020cdb70(3, v1);
                }
                v1 = 1;
                break;
        }
    }
    if (v1 != 0) {
        data_ov008_020ee3c0->func_ov008_020d2264(data_ov008_020ee3e0);
    }
    func_0200421c(1, data_ov008_020e6d74[data_02088bdc.mUnk_20], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(2, data_ov008_020e6d70[data_02085a9c], 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(0, data_ov054_0216e9c4, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 1) != 0) {
        u8 g = 1;
        u32 h = func_02012a78(b, a);
        u8 i = 0;
        if (func_02006790() != 0) {
            i = data_02085a34 & ~h;
            h = h | i;
        }
        s32 j = 0;
        do {
            if ((h & g) != 0) {
                s32 k = 1;
                if ((i & g) != 0 && (data_0208b668 & 8) != 0) {
                    k = 0;
                }
                if (k != 0) {
                    func_0200421c(data_ov008_020e5ec0[j], data_ov054_0216e734, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                }
            } else {
                func_0200421c(data_ov008_020e5ec0[j], data_ov054_0216e74c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
            g = g << 1;
            j++;
        } while (j < 3);
    }
    if (data_ov008_020ee3a0 != 0) {
        s32 l;
        void *m;
        if ((data_02088bdc.mUnk_08 & 0x80) != 0) {
            l = 12;
            m = data_ov054_0216e9fc;
        } else if (mUnk_86c < 100) {
            m = &data_ov054_0216e994;
            l = 6;
        } else {
            m = &data_ov054_0216ea34;
            l = 6;
        }
        if (data_ov008_020ee3a0 == 2) {
            s32 r = data_ov008_020ee410;
            mUnk_858.mUnk_04 = r;
            mUnk_858.mUnk_08 = r;
        } else {
            s32 r = 0x1000;
            mUnk_858.mUnk_04 = r;
            mUnk_858.mUnk_08 = r;
        }
        if (mUnk_858.mUnk_04 != 0) {
            func_0200421c(l, m, 0, 0, 0, (s32) &mUnk_858, 0, 0, 0, 0, 0);
        }
        if (l == 6) {
            s16 n = mUnk_87a - 0xe434;
            if (n < 0) {
                n = -n;
            }
            if (n > 0xccc || data_ov008_020ee39c != 0) {
                mUnk_87a += 0xccc;
            } else {
                mUnk_87a = 0xe434;
            }
            s32 o = MUL_FIXED12_ROUNDED(data_02080304[(mUnk_87a >> 4) * 2], 0x260) + 0x1180;
            mUnk_858.mUnk_04 = o;
            mUnk_858.mUnk_08 = o;
            func_0200421c(10, data_ov054_0216e744, 0, 0, 0, (s32) &mUnk_858, 0, 0, 0, 0, 0);
        }
    }
    void *q = data_ov008_020e64d4[func_02020240(c)];
    if (q != 0) {
        func_0200421c(7, q, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    func_0200421c(7, data_ov054_0216e974, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (data_02085a10 != 0) {
        u8 p;
        if (func_0201ed0c(data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_04) != 0 &&
            (u8) (data_02088c4c.mUnk_00[b][a] & 0x80) != 0) {
            p = 0;
        } else {
            p = 8;
        }
        func_0200421c(11, data_ov054_0216e754, 0, p, 0, 0, 0, 0, 0, 0, 0);
    }
    func_ov008_020d113c(this);
    return 1;
}

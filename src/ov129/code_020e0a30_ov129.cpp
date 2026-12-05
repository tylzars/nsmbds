#include "ov129/code_020e0a30_ov129.h"
#include "ov130/code_021251b0_ov130.h"
#include "autoload_2/code_02043380.h"
#include "main/code_02010094.h"
#include "ov129/code_020e0d3c_ov129.h"
#include "main/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bba38_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_0202509c.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b584.h"

const s16 data_ov129_02115794[8] = {0, 0, 1, 1, 2, 2, 3, 3};
const s32 data_ov129_021157a4[8] = {3, 4, 3, 4, 3, 4, 0xf, 0xf};
extern s32 data_ov129_02119d38;
extern s32 data_ov129_02119d9c[2];
Unk02118e0c data_ov129_02119e1c = {(void *) func_ov129_020e4064, 0x1660166, 1, 0xe, data_ov129_02119d9c};

static inline BOOL func_ov129_020e37f8_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020e0a30::func_ov129_020e37f8(s32 a) {
    if (!func_02043464(&mUnk_d8[a], 0, 1)) {
        return 0;
    }
    if (func_ov129_020e37f8_inline(a)) {
        UnkStruct_020391e8 v2(data_0208b4c8[a].mUnk_02 << 12, data_0208b4c8[a].mUnk_03 << 12);
        UnkStruct_020391e8 v3 = *&mUnk_0afc->mUnk_18[0];
        if (mUnk_0afc->func_ov129_020e1ce4() && mUnk_0afc->func_ov129_020e1ca4(&v2)) {
            mUnk_0b00 = 1;
            if (a == data_020887f0) {
                func_ov130_021232bc(18);
            } else {
                func_ov130_021232a8(129);
            }
            if (mUnk_0afc->mUnk_00 == data_ov129_02119ddc) {
                func_ov130_021232a8(370);
            } else {
                func_ov130_021232a8(369);
            }
            if (data_ov129_02121ee8 == 0) {
                v3.mUnk_04 -= 163840;
            }
            {
                UnkStruct_020391e8 v4(v3.mUnk_04, v3.mUnk_08);
                OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf864(&v4, a);
            }
            func_ov129_020e36a4();
            return 1;
        }
        s32 v5 = -1;
        for (s32 i = 0; i < data_ov129_02119d38; i++) {
            if (mUnk_e8[i].func_ov129_020e1ce4() && mUnk_e8[i].func_ov129_020e1ca4(&v2)) {
                v5 = i;
                break;
            }
        }
        if (v5 != -1) {
            func_ov130_021232bc(9);
            mUnk_d8[a] = 60;
            UnkStruct_020391e8 v6(v2.mUnk_04, v2.mUnk_08);
            OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf864(&v6, a);
        }
    }
    return 0;
}

void UnkStruct_020e0a30::func_ov129_020e3aa0() {
    mUnk_cc = 1200;
    mUnk_c0 = data_ov129_02119df4;
}

void UnkStruct_020e0a30::func_ov129_020e3ac4() {
    if (func_02043464(&mUnk_c8, 0, 1)) {
        func_ov129_020e3aa0();
    }
}

void UnkStruct_020e0a30::func_ov129_020e3af0() {
    s32 a = mUnk_64;
    s32 d;
    s32 g;
    if (a < 8) {
        s16 b = data_ov129_02115794[a];
        data_ov129_02121ee8 = b;
        s32 c = data_ov129_021157a4[a];
        if (b != 3) {
            switch (data_ov130_02139600) {
                case 1:
                    c += 1;
                    break;

                case 2:
                    c += 2;
                    break;
            }
        }
        data_ov129_02119d38 = c;
    } else {
        s32 e = func_ov129_020e21e8();
        data_ov129_02121ee8 = e;
        if (e == 3) {
            data_ov129_02119d38 = 15;
        } else {
            s32 f = (func_0200e6a4() * 2 >> 12) + 3;
            switch (data_ov130_02139600) {
                case 1:
                    f += 1;
                    break;

                case 2:
                    f += 2;
                    break;
            }

            data_ov129_02119d38 = f;
        }
    }
    if ((u32) mUnk_64 < 10) {
        func_ov129_020e2124(2);
    } else {
        func_ov129_020e2124(3);
    }
    s32 i;
    UnkStruct_020e0b50 *p;
    s32 n;
    i = 0;
    p = mUnk_e8;
    if (i < (n = data_ov129_02119d38)) {
        p = mUnk_e8;
        do {
            p->func_ov129_020e3164(i, mUnk_64);
            i++, p++;
        } while (i < (n = data_ov129_02119d38));
    }
    g = func_0200e6a4();
    d = g * n >> 12;
    d = (u32) d;
    mUnk_0afc = &mUnk_e8[d];
    mUnk_0afc->mUnk_84 = 0;
    mUnk_c8 = 60;
    for (i = 0; i < 4; i++) {
        mUnk_d8[i] = 0;
    }

    mUnk_0b00 = 0;
    mUnk_c0 = data_ov129_02119dfc;
}

void UnkStruct_020e0a30::func_v19(s32 a) {
    if (a == 4) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else {
        mUnk_d0 = 30;
        mUnk_d4 = 60;
    }
    func_ov129_020e3af0();
}

s32 UnkStruct_020e0a30::func_v0() {
    func_ov129_020e3eec();
    void *v1 = func_020087f0(0xd006);
    void *v2 = func_020087f0(0xd007);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 192);
    GX_LoadOBJPltt(v2, 0, 192);
    func_020087c0(v1);
    func_020087c0(v2);
    func_ov127_02099af0(32);
    mUnk_0f5c.func_ov129_020c0b54();
    mUnk_0f5c.func_ov129_020c0108();
    mUnk_0f5c.mUnk_fa = 1;
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bfa50((u8 *) &mUnk_0b04, 48, 4);
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bfa50((u8 *) &mUnk_0bc4, 48, 8);
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    func_v19(-1);
    *data_ov127_020b3eb4[0] = (*data_ov127_020b3eb4[0] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[1] = (*data_ov127_020b3eb4[1] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[2] = (*data_ov127_020b3eb4[2] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[3] = (*data_ov127_020b3eb4[3] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[4] = (*data_ov127_020b3eb4[4] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[5] = (*data_ov127_020b3eb4[5] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[6] = (*data_ov127_020b3eb4[6] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[7] = (*data_ov127_020b3eb4[7] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[8] = (*data_ov127_020b3eb4[8] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[9] = (*data_ov127_020b3eb4[9] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[10] = (*data_ov127_020b3eb4[10] & 0xc1fffcff) | 0x100;
    *data_ov127_020b3eb4[11] = (*data_ov127_020b3eb4[11] & 0xc1fffcff) | 0x100;
    return 1;
}

void UnkStruct_020e0a30::func_ov129_020e3eec() {
    void *v1 = func_020087f0(0xd000);
    void *v2 = func_020087f0(0xd002);
    void *v3 = func_020087f0(0xd001);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x614;
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_0206368c(v2, 0, 2048);
    GX_LoadBGPltt(v3, 96, 416);
    data_0208b594 |= 8;
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    v1 = func_020087f0(0xd003);
    v2 = func_020087f0(0xd005);
    v3 = func_020087f0(0xd004);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x614;
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_02063624(v2, 0, 2048);
    GXS_LoadBGPltt(v3, 96, 416);
    data_0208b590 |= 8;
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

UnkStruct_020e0a30 *func_ov129_020e4064(void) {
    return new UnkStruct_020e0a30();
}

UnkStruct_020e0bb0::UnkStruct_020e0bb0() {}

UnkStruct_020e0b78::UnkStruct_020e0b78() {}

UnkStruct_020e0b50::UnkStruct_020e0b50() {}

s16 data_ov129_02121ee8;

static inline void func_ov129_020e2288_inline(UnkStruct_020030d8 *p, const UnkStruct_020391e8 &t) {
    p->mUnk_04 = t.mUnk_04;
    p->mUnk_08 = t.mUnk_08;
}

void UnkStruct_020e0b50::func_ov129_020e2288() {
    s16 b;
    if (mUnk_a8 != 0) {
        return;
    }
    func_02043604(&mUnk_8e[1], mUnk_8a, 8, 256);
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8((&mUnk_18[i]), &mUnk_18[j].mUnk_04);
        if (((&a))->func_02045cd0()) {
            ((&a))->func_02045f14(mUnk_60[i] + i * 8192);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            func_02043604(&mUnk_8e[i], y, 2, 256);
            b = mUnk_8e[i];
            b = (s16) b;
            a.func_02045c28(x - (y - b));
        }
        func_ov129_020e2288_inline(&mUnk_18[i], ((&mUnk_18[j]))->func_02045ff4(&a.mUnk_04));
    }

    s16 v = mUnk_8a - mUnk_8e[1];
    UnkStruct_020391e8 c(0, -65536);
    func_02043604(&mUnk_8e[0], (s16) (mUnk_8e[1] + v), 8, 256);
    c.func_02045c28(mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) (&mUnk_18[0]) + 1)->func_02045ff4(&c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e24c4() {
    for (s32 i = 4; i >= 1; i--) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (a.func_02045cd0()) {
            a.func_02045f14(mUnk_60[i] + i * 8192);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            a.func_02045c28(x - (y - mUnk_8e[i]));
        }
        func_ov129_020e2288_inline(&mUnk_18[j], func_02045fb8(&mUnk_18[i], &a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    c.func_02045c28(mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) &mUnk_18[0] + 1)->func_02045ff4(&c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e266c() {
    for (s32 i = 2; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_18[i], &mUnk_18[j].mUnk_04);
        if (a.func_02045cd0()) {
            a.func_02045f14((16 + i * 2) << 12);
            s16 y = -func_02043b6c(a.mUnk_04, a.mUnk_08);
            s16 e = mUnk_8e[j];
            s16 x = 0;
            s16 d = e - y;
            if (d > 8192) {
                x = d - 8192;
                y = e - 8192;
            } else if (d < -8192) {
                x = d + 8192;
                y = e + 8192;
            }
            mUnk_8e[i] = y;
            a.func_02045c28(x - (y - mUnk_8e[i]));
        }
        func_ov129_020e2288_inline(&mUnk_18[i], ((UnkStruct_020391e8 *) &mUnk_18[0] + j)->func_02045ff4(&a.mUnk_04));
    }
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8e[1] + (((mUnk_8e[1] - mUnk_8e[2]) << 14) >> 16);
    c.func_02045c28(mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], ((UnkStruct_020391e8 *) &mUnk_18[0] + 1)->func_02045ff4(&c.mUnk_04));
}

void UnkStruct_020e0b50::func_ov129_020e2834() {
    if (mUnk_8a < 0 && mUnk_18[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 += 1507328;
        }
    } else if (mUnk_8a > 0 && mUnk_18[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e28b0(s32 a) {
    s32 r = a % 3;
    s32 m = a / 3;
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov129_02119d38 / 3 - 1;
    s32 v6 = func_01ffc9c0(m << 12, k << 12);
    s32 v5 = func_01ffc9c0((k - m) << 12, k << 12);
    s32 v4 = func_01ffc9c0(r << 12, 8192);
    s32 v0 = func_01ffc9c0((2 - r) << 12, 8192);
    s32 c;
    s32 d;
    if (m & 1) {
        mUnk_8a = -16384;
        mUnk_98 = -32768;
        c = 32768;
        d = 1040384;
    } else {
        mUnk_8a = 16384;
        mUnk_98 = 0;
        c = 1048576;
        d = 40960;
    }
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_04 = (s32) (((s64) c * v4 + 0x800) >> 12) + (s32) (((s64) d * v0 + 0x800) >> 12);
    t.mUnk_08 = (s32) ((((s64) v6 << 16) + 0x800) >> 12) + (s32) (((s64) v5 * 720896 + 0x800) >> 12);
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = t.mUnk_04;
        mUnk_18[i].mUnk_08 = t.mUnk_08;
        if (mUnk_8a < 0) {
            mUnk_18[i].mUnk_04 += i * 131072;
        } else {
            mUnk_18[i].mUnk_04 -= i * 131072;
        }
        mUnk_8e[i] = mUnk_8a;
    }
    func_ov129_020e266c();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119d44;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e2ad4() {
    u8 a = func_ov129_020e221c();
    if (a != 0) {
        s32 x = mUnk_18[1].mUnk_04;
        s32 y = mUnk_18[1].mUnk_08;
        if (a | 3) {
            x = 524288;
        }
        if (a | 12) {
            y = 393216;
        }
        s16 d = func_02043b6c(x - mUnk_18[1].mUnk_04, -(y - mUnk_18[1].mUnk_08)) - mUnk_8e[0];
        if (d > 8192) {
            d = 8192;
        } else if (d < -8192) {
            d = -8192;
        }
        mUnk_8a = mUnk_8e[1] + d;
    } else {
        mUnk_8c--;
        if (mUnk_8c < 0) {
            mUnk_8c = ((func_0200e6a4() * 30) >> 12) + 60;
            s32 b = func_0200e6a4() << 8;
            s32 c = func_0200e6a4() * 192;
            s16 d = func_02043b6c(b - mUnk_18[1].mUnk_04, -(c - mUnk_18[1].mUnk_08)) - mUnk_8e[0];
            if (d > 8192) {
                d = 8192;
            } else if (d < -8192) {
                d = -8192;
            }
            mUnk_8a = mUnk_8e[1] + d;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e2bfc(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = func_0200e6a4() << 8;
        mUnk_18[i].mUnk_08 = func_0200e6a4() * 192;
        mUnk_8e[i] = func_0200e6f4() >> 16;
    }
    mUnk_8a = (mUnk_8e[0] + mUnk_8e[1]) >> 1;
    func_ov129_020e221c();
    func_ov129_020e266c();
    mUnk_8c = 30;
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119d4c;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e2cc8() {
    if (mUnk_8a < 0 && mUnk_18[0].mUnk_04 < -393216) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 += 1507328;
        }
    } else if (mUnk_8a > 0 && mUnk_18[0].mUnk_04 > 1441792) {
        for (s32 i = 0; i < 5; i++) {
            mUnk_18[i].mUnk_04 -= 1507328;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e2d44(s32 a) {
    mUnk_54 = 2560;
    mUnk_58 = 2560;
    s32 k = data_ov129_02119d38 - 1;
    s32 v1 = func_01ffc9c0(a << 12, k << 12);
    s32 v2 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((40 - m) << 12) * v1 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v2 + 0x800) >> 12);
    if (func_0200e6f4() & 0x8000000) {
        mUnk_8a = -16384;
        t.mUnk_04 = 524288;
        t.mUnk_04 += func_0200e6a4() << 7;
    } else {
        mUnk_8a = 16384;
        t.mUnk_04 = 524288;
        t.mUnk_04 -= func_0200e6a4() << 7;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_18[i].mUnk_04 = t.mUnk_04;
        mUnk_18[i].mUnk_08 = t.mUnk_08;
        if (mUnk_8a < 0) {
            mUnk_18[i].mUnk_04 += i * 131072;
        } else {
            mUnk_18[i].mUnk_04 -= i * 131072;
        }
        mUnk_8e[i] = mUnk_8a;
    }
    func_ov129_020e266c();
    mUnk_7c = 0;
    mUnk_80 = 367;
    mUnk_00 = data_ov129_02119da4;
    mUnk_08 = mUnk_00;
}

BOOL UnkStruct_020e0b50::func_ov129_020e2efc() {
    return func_020433f8(&mUnk_8e[0], mUnk_8a - 8192, 256);
}

void UnkStruct_020e0b50::func_ov129_020e2f20(s32 a) {
    mUnk_a8 = 1;
    mUnk_5c = 12288;
    mUnk_a9 = 0;
    mUnk_9a = 512;
    mUnk_54 = 0;
    mUnk_58 = 0;
    s32 k = data_ov129_02119d38 - 1;
    s32 v1 = func_01ffc9c0(a << 12, k << 12);
    s32 v2 = func_01ffc9c0((k - a) << 12, k << 12);
    s32 m = (k - 2) * 8;
    UnkStruct_020391e8 t(0, 0);
    t.mUnk_08 =
        (s32) (((s64) ((64 - m) << 12) * v1 + 0x800) >> 12) + (s32) (((s64) ((m + 152) << 12) * v2 + 0x800) >> 12);
    if (a & 1) {
        t.mUnk_04 = 688128;
    } else {
        t.mUnk_04 = 229376;
    }
    mUnk_8a = -32768;
    mUnk_18[0].mUnk_04 = t.mUnk_04;
    mUnk_18[0].mUnk_08 = t.mUnk_08;
    mUnk_8e[0] = mUnk_8a - 8192;
    for (s32 i = 1; i < 5; i++) {
        s32 j = i - 1;
        UnkStruct_020391e8 u(0, (16 + i * 2) << 12);
        u.func_02045c28((s16) (mUnk_8e[j] + 8192));
        mUnk_8e[i] = mUnk_8e[j] + 8192;
        func_ov129_020e2288_inline(&mUnk_18[i], mUnk_18[j].func_02045ff4(&u.mUnk_04));
    }
    func_ov129_020e266c();
    UnkStruct_020391e8 c(0, -65536);
    mUnk_8e[0] = mUnk_8a - 8192;
    c.func_02045c28(mUnk_8e[0]);
    func_ov129_020e2288_inline(&mUnk_18[0], mUnk_18[1].func_02045ff4(&c.mUnk_04));
    mUnk_00 = data_ov129_02119dac;
    mUnk_08 = mUnk_00;
}

void UnkStruct_020e0b50::func_ov129_020e3164(s32 a, s32 b) {
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 1;
    mUnk_78 = a;
    mUnk_a0 = 0;
    mUnk_98 = func_0200e6f4() & 0xfff0;
    mUnk_9a = 1536;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
    mUnk_9c = b;
    mUnk_a6 = 1;
    for (s32 i = 0; i < 5; i++) {
        mUnk_60[i] = 65536;
    }
    mUnk_88 = func_ov129_020e2030(a, 255);
    switch (data_ov129_02121ee8) {
        case 0:
            func_ov129_020e2f20(a);
            break;
        case 1:
            func_ov129_020e2d44(a);
            break;
        case 2:
            func_ov129_020e2bfc(a);
            break;
        case 3:
        default:
            func_ov129_020e28b0(a);
            break;
    }
}

s32 UnkStruct_020e0a30::func_v3() {
    return 1;
}

s32 UnkStruct_020e0a30::func_v9() {
    mUnk_0f5c.func_ov129_020c06dc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf8f0();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf8f0();
    if (mUnk_c0 == data_ov129_02119dd4) {
        for (s32 i = 0; i < data_ov129_02119d38; i++) {
            mUnk_e8[i].func_ov129_020e12d0();
        }
    } else if (mUnk_c0 == data_ov129_02119dcc) {
        if ((mUnk_0b00 != 0 && mUnk_cc < 90) || (mUnk_0b00 == 0 && mUnk_cc < 138)) {
            mUnk_0afc->func_ov129_020e12d0();
        } else {
            for (s32 i = 0; i < data_ov129_02119d38; i++) {
                mUnk_e8[i].func_ov129_020e12d0();
            }
        }
    } else if (mUnk_c0 == data_ov129_02119dc4 || mUnk_c0 == data_ov129_02119dbc) {
        mUnk_0afc->func_ov129_020e12d0();
    }
    mUnk_0afc->func_ov129_020e0f44();
    if (mUnk_c0 != data_ov129_02119db4) {
        func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 16, 0);
        func_ov129_020b8c9c(128, 40, mUnk_d0, 1, 0, 2048, 0, 0);
    }
    return 1;
}

s32 UnkStruct_020e0a30::func_v6() {
    data_ov129_02121edc += 2048;
    (this->*mUnk_c0)();
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].func_ov129_020e1b4c();
    }
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].func_ov129_020e1a98();
    }
    mUnk_0f5c.func_ov129_020c0afc();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xd44)->func_ov129_020bf920();
    OFFSET_PTR(UnkStruct_020bba38, this, 0xe50)->func_ov129_020bf920();
    return 1;
}

void UnkStruct_020e0a30::func_ov129_020e358c() {}

void UnkStruct_020e0a30::func_ov129_020e3590() {
    mUnk_c0 = data_ov129_02119e0c;
}

void UnkStruct_020e0a30::func_ov129_020e35ac() {}

void UnkStruct_020e0a30::func_ov129_020e35b0() {
    mUnk_c0 = data_ov129_02119dec;
}

void UnkStruct_020e0a30::func_ov129_020e35cc() {
    mUnk_cc--;
    if (mUnk_cc == 0) {
        if (mUnk_0b00 != 0) {
            func_ov129_020b91cc(4);
            func_ov129_020e35b0();
            return;
        }
        mUnk_0afc->mUnk_84 = 1;
        if (mUnk_0f5c.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
        } else {
            func_ov129_020b91cc(func_ov129_020c033c(data_020887f0) + 13);
        }
        func_ov129_020e3590();
    } else if (mUnk_0b00 != 0) {
        if (mUnk_cc == 90) {
            mUnk_0afc->func_ov129_020e1e14();
        }
    } else if (mUnk_cc == 138) {
        mUnk_0f5c.func_ov129_020c0160(163840);
        mUnk_0afc->func_ov129_020e1d2c();
    }
}

void UnkStruct_020e0a30::func_ov129_020e36a4() {
    for (s32 i = 0; i < data_ov129_02119d38; i++) {
        mUnk_e8[i].mUnk_a6 = 0;
    }
    if (mUnk_0b00 != 0) {
        mUnk_cc = 180;
    } else {
        mUnk_cc = 228;
    }
    mUnk_c0 = data_ov129_02119de4;
}

void UnkStruct_020e0a30::func_ov129_020e371c() {
    for (s32 i = 0; i < 4; i++) {
        s32 a = func_ov129_020b9200(i);
        if ((data_02088854[a] & 2) && func_ov129_020e37f8(a)) {
            break;
        }
    }
    if (!func_02043464(&mUnk_d4, 0, 1)) {
        return;
    }
    mUnk_d4 = 60;
    if (func_02043464(&mUnk_d0, 0, 1)) {
        func_ov130_021232a8(142);
        func_ov130_02122d50();
        func_ov129_020e36a4();
        return;
    }
    if (mUnk_d0 <= 3) {
        func_ov130_021232a8(71);
    } else if (mUnk_d0 <= 6) {
        func_ov130_021232a8(72);
    } else if (mUnk_d0 <= 10) {
        func_ov130_021232a8(73);
    }
}

u16 data_ov129_02121edc;
s16 data_ov129_02121ee4;
u16 data_ov129_02121ee0;
u16 data_ov129_02121eec[4];
u16 data_ov129_02121ef4[16];
void *data_ov129_02121f14[11] = {data_ov127_020b3e0c,         data_ov127_020b3e18,    data_ov127_020b3e00,
                                 data_ov127_020b3e3c[0],      data_ov127_020b3e48,    data_ov127_020b3f20.mUnk_00,
                                 data_ov127_020b3f20.mUnk_04, data_ov127_020b3eb4[0], data_ov127_020b3eb4[3],
                                 data_ov127_020b3eb4[6],      data_ov127_020b3eb4[9]};

void UnkStruct_020e0bb0::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 65536;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
    func_ov129_020c03d4(mUnk_20, 1);
}

void UnkStruct_020e0b78::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    s32 v4 = v2 + 16;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], v1 - 8, v4, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov129_020b8ef4(v1 + 8, v4, 1, 0, -1, 0, v3);
    if (mUnk_20 == data_020887f0) {
        return;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[30], mUnk_24.mUnk_04 >> 12, (mUnk_24.mUnk_08 - 32768) >> 12, 0);
}

void UnkStruct_020e0b78::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c0428(mUnk_20, 1);
        func_ov129_020c029c(mUnk_20, 4);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
}

void UnkStruct_020e0b78::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 65536;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

static inline void func_ov129_020e0f44_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

void UnkStruct_020e0b50::func_ov129_020e0f44() {
    UnkStruct_020391e8 p[5];
    p[4].mUnk_04 = 737280;
    p[4].mUnk_08 = 425984;
    for (s32 j = 3; j >= 1; j--) {
        p[j].mUnk_04 = p[j + 1].mUnk_04;
        p[j].mUnk_08 = p[j + 1].mUnk_08;
        p[j].mUnk_04 -= mUnk_60[j] + ((j + 1) << 13);
    }
    p[0].mUnk_04 = p[1].mUnk_04;
    p[0].mUnk_08 = p[1].mUnk_08;
    p[0].mUnk_04 -= mUnk_60[0] + 8192;
    for (s32 i = 0; i < 5; i++) {
        s16 c = -16384;
        UnkStruct_020391e8 q(p[i].mUnk_04, p[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        func_ov129_020e0f44_inline(&q, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov129_020e1ef4(i);
        s32 x = q.mUnk_08 >> 12;
        s32 y = q.mUnk_04 >> 12;
        s32 w = func_ov129_020e1fbc(i);
        func_ov130_0212632c(0, data_ov129_02121f14[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && func_ov129_020e1ce4()) {
            UnkStruct_020391e8 t(8192, -98304);
            t.func_02045c28(c);
            t.mUnk_04 += q.mUnk_04;
            t.mUnk_08 += q.mUnk_08;
            s32 h = func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            func_ov130_0212632c(0, data_ov127_020b3f14[0], t.mUnk_04 >> 12, t.mUnk_08 >> 12, -1, -1, h, (u16) c);
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e12d0() {
    s32 e;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mUnk_8e[i];
        UnkStruct_020391e8 b(mUnk_18[i]);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - i * 6144;
        a.func_02045c28(c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c += (s16) (data_02080304[((u16) d >> 4) * 2] >> 1);
            } else {
                c += (s16) data_02080304_inline1(data_02080304_inline2(d), 6144 - i * 512);
            }
        }
        if (data_ov129_02119d38 >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov129_020e0f44_inline(&b, a.func_02045f60(data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov129_020e1ef4(i);
        s32 x = b.mUnk_08 >> 12;
        s32 y = b.mUnk_04 >> 12;
        s32 w = func_ov129_020e1fbc(i);
        func_ov130_0212632c(1, data_ov129_02121f14[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                e = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 g(8192, -98304);
                g.func_02045c28(c);
                g.mUnk_04 += b.mUnk_04;
                g.mUnk_08 += b.mUnk_08;
                s32 h = e != 0 ? 4096 : func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                func_ov130_0212632c(1, data_ov127_020b3f14[e], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, h, (u16) c);
            } else if (mUnk_00 == data_ov129_02119d7c) {
                if (mUnk_a4 > 26 && mUnk_a4 < 48) {
                    UnkStruct_020391e8 g(0, -81920);
                    s32 m = 0;
                    if (mUnk_a4 < 38) {
                        g.mUnk_08 -= (48 - mUnk_a4) * 1536;
                        m = 1;
                    }
                    g.func_02045c28(c);
                    g.mUnk_04 += b.mUnk_04;
                    g.mUnk_08 += b.mUnk_08;
                    func_ov130_0212632c(1, data_ov127_020b3ee4[m], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, 4096,
                                        (u16) (c & 0xf800));
                }
            }
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e16f4() {
    (this->*mUnk_10)();
    if (mUnk_a9 != 5) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov129_020e24c4();
}

void UnkStruct_020e0b50::func_ov129_020e1798() {
    if (func_0204354c(&mUnk_a4, 0, 1)) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_a2 = 33;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 6;
    } else {
        (this->*mUnk_10)();
        if (mUnk_a4 == 48) {
            if (mUnk_a9 != 4) {
                mUnk_a9 = 3;
            }
        }
    }
    if (mUnk_a9 != 6) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov129_020e24c4();
}

void UnkStruct_020e0b50::func_ov129_020e18a4() {
    func_02043464(&mUnk_5c, 0, 512);
    if (func_0204354c(&mUnk_8c, 0, 1)) {
        if (mUnk_10 == data_ov129_02119d74) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mUnk_a7 = 0;
            mUnk_a9 = 0;
        }
    } else {
        UnkStruct_020391e8 a(0, -65536);
        func_020433f8(mUnk_8e, mUnk_8a - 4096, 1024);
        a.func_02045c28(mUnk_8e[0]);
        {
            UnkStruct_020391e8 b = mUnk_18[1].func_02045ff4(&a.mUnk_04);
            mUnk_18[0].mUnk_04 = b.mUnk_04;
            mUnk_18[0].mUnk_08 = b.mUnk_08;
        }
        if ((mUnk_8c & 16) == 0 || mUnk_8c < 56) {
            mUnk_a9 = 1;
        } else {
            mUnk_a9 = 0;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e19e0() {
    mUnk_a4--;
    if (mUnk_a4 == 0) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 4;
        mUnk_a2 = 120;
        mUnk_00 = mUnk_10;
        return;
    }
    (this->*mUnk_10)();
    if (mUnk_a4 != 48) {
        return;
    }
    if (mUnk_84 == 0) {
        func_ov130_021232a8(365);
    }
    mUnk_a9 = 3;
}

void UnkStruct_020e0b50::func_ov129_020e1a98() {
    if (mUnk_00 == data_ov129_02119d3c && mUnk_84 == 0) {
        s16 a = mUnk_98;
        if (a < 0 && (s16) (a + mUnk_9a) > 0) {
            func_ov130_021232a8(363);
        } else if (a > 0 && (s16) (a + mUnk_9a) < 0) {
            func_ov130_021232a8(362);
        }
    }
    mUnk_98 += mUnk_9a;
}

void UnkStruct_020e0b50::func_ov129_020e1b4c() {
    if (mUnk_a6 != 0) {
        s32 a = 4096;
        if (mUnk_54 < 2560) {
            a >>= 2;
        }
        func_02043464(&mUnk_54, mUnk_58, a);
        UnkStruct_020391e8 b(0, -mUnk_54);
        b.func_02045c28(mUnk_8e[1]);
        mUnk_18[1].mUnk_04 += b.mUnk_04;
        mUnk_18[1].mUnk_08 += b.mUnk_08;
        if (mUnk_a7 != 0) {
            mUnk_a2--;
            if (mUnk_a2 == 0) {
                func_ov129_020e1ec8();
            }
        }
    }
    if (mUnk_80 != 0 && mUnk_84 == 0) {
        s32 e = 0;
        if (mUnk_a7 != 0) {
            e = 500;
        }
        mUnk_7c = func_ov130_02123120(mUnk_7c, 1, mUnk_80, 2, 0, e, 0, 0);
    } else {
        mUnk_7c = 0;
    }
    if (mUnk_00) {
        (this->*mUnk_00)();
    }
    if (mUnk_a6 != 0) {
        func_ov129_020e2288();
    }
}

BOOL UnkStruct_020e0b50::func_ov129_020e1ca4(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_18[i].func_02045ddc(&a->mUnk_04) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_020e0b50::func_ov129_020e1ce4() {
    if (mUnk_a7 == 0 && mUnk_00 == mUnk_08) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020e0b50::func_ov129_020e1d2c() {
    if (mUnk_00 == data_ov129_02119d94) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov129_02119d6c;
        return;
    }
    if (mUnk_00 != data_ov129_02119e04) {
        mUnk_a4 = 49;
        mUnk_10 = mUnk_08;
        func_ov130_021232a8(368);
    }
    mUnk_74 = 0;
    mUnk_00 = data_ov129_02119e14;
}

void UnkStruct_020e0b50::func_ov129_020e1e14() {
    if (mUnk_00 == data_ov129_02119d64) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov129_02119d5c;
        return;
    }
    mUnk_a9 = 5;
    mUnk_74 = 0;
    mUnk_10 = mUnk_08;
    mUnk_00 = data_ov129_02119d54;
}

void UnkStruct_020e0b50::func_ov129_020e1ec8() {
    mUnk_58 = 2560;
    mUnk_9a = 1536;
    mUnk_a2 = 0;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
}

s32 UnkStruct_020e0b50::func_ov129_020e1ef4(s32 a) {
    s32 v = 0;
    if (mUnk_a7 != 0) {
        s16 t = mUnk_a2;
        if (t > 32) {
            v = 1;
        } else if (t > 16) {
            mUnk_a9 = 3;
            v = 5;
        } else if (t > 0) {
            v = 4;
        }
    } else if (mUnk_00 == data_ov129_02119d8c || mUnk_00 == data_ov129_02119d84) {
        s16 t = mUnk_a4;
        if (t < 16) {
            v = 5;
        } else if (t < 32) {
            v = 4;
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    return v;
}

s32 UnkStruct_020e0b50::func_ov129_020e1fbc(s32 a) {
    switch (a) {
        case 0:
            return mUnk_a9;
        case 1:
            return mUnk_88a + 7;
        case 2:
            return mUnk_88b + 7;
        case 3:
            return mUnk_88c + 7;
        default:
            return mUnk_88d + 7;
    }
}

u32 func_ov129_020e2030(s32 a, s32 b) {
    s32 f = 0;
    for (s32 i = f; i < data_ov129_02121ee4; i++) {
        if (a == data_ov129_02121eec[i]) {
            f = 1;
            break;
        }
    }
    u32 v = (u16) (b & func_0200e6f4());
    if (f != 0) {
        v = data_ov129_02121ee0 | (u16) (v & 240);
    }
    for (s32 j = 0; j < a; j++) {
        if (v == data_ov129_02121ef4[j]) {
            v = (u16) (b & func_0200e6f4());
            if (f != 0) {
                v = data_ov129_02121ee0 | (u16) (v & 240);
            }
            j = -1;
        }
    }
    data_ov129_02121ef4[a] = v;
    return v;
}

void func_ov129_020e2124(s32 a) {
    data_ov129_02121ee0 = func_0200e6f4() & 15;
    data_ov129_02121ee4 = a;
    for (s32 i = 0; i < a; i++) {
        s32 g = data_ov129_02119d38;
        s32 p = func_0200e6a4();
        data_ov129_02121eec[i] = p * g >> 12;
        s32 j = 0;
        while (j < i) {
            if (data_ov129_02121eec[j] != data_ov129_02121eec[i]) {
                j++;
            } else {
                g = data_ov129_02119d38;
                p = func_0200e6a4();
                data_ov129_02121eec[i] = p * g >> 12;
                j = 0;
            }
        }
    }
}

s32 func_ov129_020e21e8(void) {
    s32 r = 3;
    s32 v = func_0200e6a4();
    if (v < 512) {
        r = 0;
    } else if (v < 1024) {
        r = 1;
    } else if (v < 2560) {
        r = 2;
    }
    return r;
}

u8 UnkStruct_020e0b50::func_ov129_020e221c() {
    u8 r = 0;
    if (mUnk_18[1].mUnk_04 >= 950272) {
        r |= 1;
        mUnk_18[1].mUnk_04 = 950272;
    } else if (mUnk_18[1].mUnk_04 <= 98304) {
        r |= 2;
        mUnk_18[1].mUnk_04 = 98304;
    }
    if (mUnk_18[1].mUnk_08 >= 688128) {
        r |= 8;
        mUnk_18[1].mUnk_08 = 688128;
    } else if (mUnk_18[1].mUnk_08 <= 98304) {
        r |= 4;
        mUnk_18[1].mUnk_08 = 98304;
    }
    return r;
}

UnkStruct_020e0a30::~UnkStruct_020e0a30() {}

UnkStruct_020e0b50::~UnkStruct_020e0b50() {}

UnkStruct_020e0b78::~UnkStruct_020e0b78() {}

UnkStruct_020e0bb0::~UnkStruct_020e0bb0() {}

void UnkStruct_020e0bb0::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    v2 = (s32) (v2 + 16);
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 14], v1 - 8, v2, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;

        case 1:
            v3 = 80;
            break;

        case 2:
            v3 = 0;
            break;

        case 3:
            v3 = 40;
            break;

        default:
            v3 = 60;
            break;
    }

    func_ov129_020b8ef4(v1 + 8, v2, 1, 0, -1, 0, v3);
    if (mUnk_20 == data_020887f0) {
        return;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[30], mUnk_24.mUnk_04 >> 12, mUnk_24.mUnk_08 - 163840 >> 12, 0);
}

void UnkStruct_020e0bb0::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
}

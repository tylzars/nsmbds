#include "ov129/code_020e0a30_ov129.h"
#include "ov129/code_020e0d3c_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "code_02063894.h"
#include "code_02067258.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

const s16 data_ov129_02115794[8] = {0, 0, 1, 1, 2, 2, 3, 3};
const s32 data_ov129_021157a4[8] = {3, 4, 3, 4, 3, 4, 0xf, 0xf};
s32 data_ov129_02119d38 = 3;
s32 data_ov129_02119d9c[2] = {0x10, 0x2f};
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

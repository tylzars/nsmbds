#include "ov128/code_020d3a94_ov128.h"

BOOL UnkStruct_020d0eac::func_vd3() {
    func_ov128_020b92a0();
    return 1;
}

BOOL UnkStruct_020d0eac::func_vd9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020d1248();
    func_ov128_020d0f64();
    if (mUnk_2520 == data_ov128_020ff244) {
        for (s32 i = 0; i < data_ov128_020ff194; i++) {
            mUnk_2538[i].func_ov128_020d1844();
        }
    } else if (mUnk_2520 == data_ov128_020ff23c) {
        if ((mUnk_2f50 != 0 && mUnk_252c < 90) || (mUnk_2f50 == 0 && mUnk_252c < 138)) {
            mUnk_2f4c->func_ov128_020d1844();
        } else {
            for (s32 i = 0; i < data_ov128_020ff194; i++) {
                mUnk_2538[i].func_ov128_020d1844();
            }
        }
    } else if (mUnk_2520 == data_ov128_020ff234 || mUnk_2520 == data_ov128_020ff22c) {
        mUnk_2f4c->func_ov128_020d1844();
    }
    mUnk_2f4c->func_ov128_020d14b8();
    if (mUnk_2520 != data_ov128_020ff224) {
        func_ov127_02099fd0(data_ov128_02100dec[3], 128, 16, 0);
        func_ov128_020b8cac(128, 40, mUnk_2530, 1, -1, 2048, 0);
    }
    return 1;
}

BOOL UnkStruct_020d0eac::func_vd6() {
    data_ov128_02105d20 += 2048;
    (this->*mUnk_2520)();
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].func_ov128_020d223c();
    }
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].func_ov128_020d2188();
    }
    func_ov128_020d12e8();
    func_ov128_020d0fd4(&mUnk_2530);
    return 1;
}

void UnkStruct_020d0eac::func_ov128_020d3e14() {}

void UnkStruct_020d0eac::func_ov128_020d3e18() {
    func_02043464(&mUnk_252c, 0, 1);
    if (mUnk_252c >= 120) {
        return;
    }
    if (mUnk_252c != 0) {
        s32 a = 0;
        u8 b = data_0208b4c4;
        if (data_0208b4c8[b].mUnk_00 != 0) {
            if (data_0208b4c8[b].mUnk_01 != 0) {
                a = 1;
            }
        }
        if (a == 0) {
            return;
        }
    }
    mUnk_2520 = data_ov128_020ff294;
}

void UnkStruct_020d0eac::func_ov128_020d3eb4() {
    mUnk_252c = 180;
    mUnk_2520 = data_ov128_020ff28c;
}

void UnkStruct_020d0eac::func_ov128_020d3edc() {}

void UnkStruct_020d0eac::func_ov128_020d3ee0() {
    mUnk_2520 = data_ov128_020ff25c;
}

void UnkStruct_020d0eac::func_ov128_020d3f00() {
    mUnk_252c--;
    if (mUnk_252c == 0) {
        if (mUnk_2f50 != 0) {
            func_ov128_020ba26c(1);
            func_ov128_020d3ee0();
        } else {
            mUnk_2f4c->mUnk_84 = 1;
            func_ov128_020ba26c(18);
            func_ov128_020d3eb4();
        }
        mUnk_b2 = 0;
    } else if (mUnk_2f50 != 0) {
        if (mUnk_252c == 90) {
            mUnk_2f4c->func_ov128_020d2504();
        }
    } else if (mUnk_252c == 138) {
        mUnk_2f4c->func_ov128_020d241c();
    }
}

void UnkStruct_020d0eac::func_ov128_020d3fa0() {
    for (s32 i = 0; i < data_ov128_020ff194; i++) {
        mUnk_2538[i].mUnk_a6 = 0;
    }
    if (mUnk_2f50 != 0) {
        mUnk_252c = 180;
    } else {
        mUnk_252c = 228;
    }
    mUnk_2520 = data_ov128_020ff254;
}

// non-matching: d is in sl, the second loop's i in r9 and e in r8, not d in r8, i in sl and e in r9; 10 words differ
// (first +0x1d8)
void UnkStruct_020d0eac::func_ov128_020d4024() {
    s32 a = 0;
    u8 b = data_0208b4c4;
    if (data_0208b4c8[b].mUnk_00 != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            a = 1;
        }
    }
    if (a != 0) {
        UnkStruct_020391e8 p(data_0208b4c8[b].mUnk_02 << 12, data_0208b4c8[b].mUnk_03 << 12);
        UnkStruct_020391e8 q = *(UnkStruct_020391e8 *) &mUnk_2f4c->mUnk_18[0];
        if (mUnk_2f4c->func_ov128_020d23d4() && mUnk_2f4c->func_ov128_020d2394((UnkStruct_020030d8 *) &p)) {
            mUnk_2f50 = 1;
            func_ov130_021232bc(18);
            if (mUnk_2f4c->mUnk_00 == data_ov128_020ff274) {
                func_ov130_021232a8(370);
            } else {
                func_ov130_021232a8(369);
            }
            if (data_ov128_02105d1c == 0) {
                q.mUnk_04 -= 163840;
            }
            func_ov128_020d11c8(q.mUnk_04, q.mUnk_08);
            func_ov128_020d3fa0();
            return;
        }
        s32 c = -1;
        UnkStruct_020d0f3c *d;
        for (s32 i = 0; i < data_ov128_020ff194; i++) {
            if (mUnk_2538[i].func_ov128_020d23d4() && mUnk_2538[i].func_ov128_020d2394((UnkStruct_020030d8 *) &p)) {
                c = i;
                break;
            }
        }
        if (c != -1) {
            d = &mUnk_2538[c];
            if (d->mUnk_00 == data_ov128_020ff26c) {
                func_ov130_021232a8(366);
            } else {
                func_ov130_021232a8(368);
            }
            for (s32 i = 0; i < data_ov128_020ff194; i++) {
                UnkStruct_020d0f3c *e = &mUnk_2538[i];
                UnkStruct_020391e8 *u = (UnkStruct_020391e8 *) &e->mUnk_18[0];
                q = *u;
                e->func_ov128_020d25e4(func_02045ddc((Unk020391e8 *) &q, &p.mUnk_04));
            }
            func_ov130_021232bc(9);
            UnkStruct_020391e8 *w = (UnkStruct_020391e8 *) &d->mUnk_18[0];
            UnkStruct_020391e8 r = *w;
            if (data_ov128_02105d1c == 0) {
                r.mUnk_04 -= 163840;
            }
            func_ov128_020d13c8(r.mUnk_04, r.mUnk_08);
            s32 e = mUnk_2530 - 10;
            if (e < 0) {
                e = 0;
            }
            mUnk_2530 = e;
        }
    }
    if (!func_02043464(&mUnk_2534, 0, 1)) {
        return;
    }
    mUnk_2534 = 60;
    if (func_02043464(&mUnk_2530, 0, 1)) {
        func_ov130_021232bc(9);
        func_ov128_020d3fa0();
    }
    if (mUnk_2530 > 2) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
}

void UnkStruct_020d0eac::func_ov128_020d43d0() {
    mUnk_252c = 1200;
    mUnk_2520 = data_ov128_020ff27c;
}

void UnkStruct_020d0eac::func_ov128_020d43f8() {
    if (!func_02043464(&mUnk_2528, 0, 1)) {
        return;
    }
    func_ov127_020996ac(47);
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020d43d0();
}

// non-matching: ldr r0, [pc, #208] and add r7, r4, r0 come before cmp r6, #0 and mov r8, #0, not after ble; mul r1, r6,
// r0 not mul r1, r0, r6; asr writes r1 and add writes r2, not r2 and r1; 10 words differ (first +0xa0)
void UnkStruct_020d0eac::func_ov128_020d4450() {
    s32 a = mUnk_64;
    if (a < 10) {
        data_ov128_02105d1c = data_ov128_020fb778[a];
        data_ov128_020ff194 = data_ov128_020fb78c[a];
    } else {
        s32 v = func_ov128_020d2a20();
        data_ov128_02105d1c = v;
        if (v == 3) {
            data_ov128_020ff194 = 15;
        } else {
            data_ov128_020ff194 = ((s32) func_0200e6a4() * 3 >> 12) + 3;
        }
    }
    if ((u32) mUnk_64 < 10) {
        func_ov128_020d295c(2);
    } else {
        func_ov128_020d295c(3);
    }
    s32 i;
    UnkStruct_020d0f3c *p;
    s32 n;
    for (i = 0, p = mUnk_2538; i < (n = data_ov128_020ff194); i++, p++) {
        p->func_ov128_020d399c(i, mUnk_64);
    }
    mUnk_2f4c = &mUnk_2538[(s32) func_0200e6a4() * n >> 12];
    mUnk_2f4c->mUnk_84 = 0;
    mUnk_2528 = 60;
    func_ov127_0209987c(14, 128, 80, 1, -1, 16);
    mUnk_2534 = 60;
    mUnk_2f50 = 0;
    mUnk_2520 = data_ov128_020ff284;
}

void UnkStruct_020d0eac::func_v3(s32 a) {
    if (a == 1) {
        mUnk_64++;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else if (a == 18) {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(mUnk_a8);
        mUnk_2530 = 20;
    } else {
        s32 b = mUnk_64;
        if (data_ov128_02104384 != NULL) {
            data_ov128_02104384->mUnk_a8 = b;
        }
        mUnk_2530 = 20;
    }
    func_ov128_020d1484();
    func_ov128_020d1230();
    func_ov128_020d4450();
}

BOOL UnkStruct_020d0eac::func_ov128_020d4688() {
    func_ov128_020d4838();
    void *v1 = func_020087f0(0xd006);
    void *v2 = func_020087f0(0xd007);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 192);
    GX_LoadOBJPltt(v2, 0, 192);
    func_020087c0(v1);
    func_020087c0(v2);
    mUnk_9c = data_ov128_020ff198;
    mUnk_a0 = mUnk_9c;
    func_ov127_02099af0(32);
    func_v3(-1);
    *data_ov128_020b3eb4[0] = (*data_ov128_020b3eb4[0] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[1] = (*data_ov128_020b3eb4[1] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[2] = (*data_ov128_020b3eb4[2] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[3] = (*data_ov128_020b3eb4[3] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[4] = (*data_ov128_020b3eb4[4] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[5] = (*data_ov128_020b3eb4[5] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[6] = (*data_ov128_020b3eb4[6] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[7] = (*data_ov128_020b3eb4[7] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[8] = (*data_ov128_020b3eb4[8] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[9] = (*data_ov128_020b3eb4[9] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[10] = (*data_ov128_020b3eb4[10] & 0xc1fffcff) | 0x100;
    *data_ov128_020b3eb4[11] = (*data_ov128_020b3eb4[11] & 0xc1fffcff) | 0x100;
    return 1;
}

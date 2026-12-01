#include "ov010/code_0211f9b4.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02120130_inline(u32 a) {
    if ((a & 0x2a) != 0) {
        if ((a & 0x15) != 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021284e8::func_ov010_0211f9b4() {
    mUnk_758 = mUnk_758 - mUnk_adc;
    if (mUnk_758 < mUnk_ae0) {
        mUnk_758 = mUnk_ae0;
    }
    s32 v1 = MUL_FIXED12_ROUNDED(mUnk_758, 0xe66);
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    if (func_ov010_02120a14() != 0 && mUnk_758 == mUnk_ae0) {
        func_ov010_021207fc();
        func_ov000_020bffdc(mUnk_11e, 5);
        func_ov010_02108c94();
        func_ov010_02108bec();
        func_ov010_02107e44(2);
        func_ov010_02103074(1);
        mUnk_baf = mUnk_7ac == 5;
        func_02020150(mUnk_11e, 0);
        if ((mUnk_77c & 0x400000) != 0) {
            func_ov010_02120bb8(mUnk_9c0, 0, 0, mUnk_b3c, mUnk_b9a);
        } else {
            func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
            s32 v2 = 1;
            func_ov010_021006ac(data_ov010_02128250, (s32) &v2);
        }
    } else {
        func_ov010_02120a24();
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211fb38(u32 b) {
    mUnk_ba6 = 6;
    mUnk_784 |= 0x40;
    func_ov010_02120bb8(0x20, 0, 0, -0x1000, (b >> 12) & 0xffff);
    mUnk_ae0 = *(s32 *) data_ov010_02122c94[mUnk_7ad].mUnk_00;
    s32 v1 = mUnk_adc;
    if (v1 < 0) {
        v1 = -v1;
    }
    mUnk_adc = v1;
    if (mUnk_adc == 0) {
        mUnk_adc = 0x1000;
    }
    if (data_0208b350[mUnk_11e] <= 60) {
        func_ov011_0212b710();
    } else {
        func_ov011_0212b740(2);
    }
    mUnk_7ac = mUnk_7ad;
    mUnk_7ab = mUnk_7ac;
    func_020121e4(data_ov010_02122688[mUnk_7aa]);
}

// non-matching: a in r6, not r7; data_ov010_02122c94 loaded again by ldr r3, [pc, #308] at +0x5c, not kept in r5 by ldr
// r5, [pc, #368]; moveq r0, #1 before movne r0, #0 at +0x114, not after it; no sub sp, sp, #4; size 0x1a0 vs 0x1a4
BOOL UnkStruct_021284e8::func_ov010_0211fc24() {
    if (mUnk_ba7 == 0) {
        mUnk_baf = mUnk_7ac == 5;
        s8 v1 = mUnk_7ac;
        Unk02122c94 *v2 = &data_ov010_02122c94[v1];
        func_ov010_02120844(mUnk_b9d, v2->mUnk_0c);
        mUnk_b9d = v2->mUnk_0c;
        mUnk_2c4.mUnk_3c1 = mUnk_b9d;
        mUnk_bb6 = v2->mUnk_0d;
        mUnk_758 = *(s32 *) data_ov010_02122c94[v1].mUnk_00;
        mUnk_b0c = 0;
        mUnk_ba6 = 3;
        s32 v3 = MUL_FIXED12_ROUNDED(mUnk_758, 0xe66);
        mUnk_ec.x = v3;
        mUnk_ec.y = v3;
        mUnk_ec.z = v3;
    } else {
        mUnk_ba7 = mUnk_ba7 - 1;
        s32 v4 = func_ov010_02120004();
        switch (mUnk_7ac) {
            case 2:
                if (mUnk_7ad == 5) {
                    mUnk_baf = (v4 & 1) != 0;
                }
                mUnk_bb6 = (v4 & 1) == 0;
                break;
            case 5:
                if (mUnk_7ad == 2) {
                    mUnk_bb6 = (v4 & 1) != 0;
                }
                mUnk_baf = (v4 & 1) == 0;
                break;
            default:
                switch (mUnk_7ad) {
                    case 2:
                        mUnk_bb6 = (v4 & 1) != 0;
                        break;
                    case 5:
                        mUnk_baf = (v4 & 1) != 0;
                        break;
                }
                break;
        }
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_0211fdc8() {
    mUnk_ba6 = 5;
    func_ov010_021207d8();
    mUnk_ba7 = 0x28;
    func_ov010_02120868();
    func_ov010_02108c94();
    func_ov011_0212bac8();
    if ((mUnk_77c & 0x400000) != 0) {
        switch (mUnk_7ac) {
            case 4:
                switch (mUnk_7ad) {
                    case 1:
                    case 2:
                    case 5:
                        mUnk_5c.y += 0x15000;
                        break;
                    case 0:
                        mUnk_5c.y += 0xa000;
                        break;
                }
                break;
            case 0:
                switch (mUnk_7ad) {
                    case 1:
                    case 2:
                    case 5:
                        mUnk_5c.y += 0xb000;
                        break;
                    case 4:
                        mUnk_5c.y -= 0xa000;
                        break;
                }
                break;
            case 1:
            case 2:
            case 5:
                switch (mUnk_7ad) {
                    case 4:
                        mUnk_5c.y -= 0x15000;
                        break;
                    case 0:
                        mUnk_5c.y -= 0xb000;
                        break;
                }
                break;
        }
    }
    if (mUnk_7ac == 0 || mUnk_7ac == 4) {
        func_ov010_02120844(mUnk_b9d, 1);
        mUnk_b9d = 1;
    } else {
        func_ov010_02120844(mUnk_b9d, 0);
        mUnk_b9d = 0;
    }
    mUnk_2c4.mUnk_3c1 = mUnk_b9d;
    mUnk_afc = 0x1000;
    mUnk_af8 = mUnk_afc;
    switch (mUnk_7ac) {
        case 0:
            mUnk_ba9 = mUnk_7ad == 4 ? 2 : 1;
            break;
        case 4:
            mUnk_ba9 = mUnk_7ad == 0 ? 3 : 5;
            break;
        case 1:
        case 2:
        case 5:
            switch (mUnk_7ad) {
                case 4:
                    mUnk_ba9 = 4;
                    break;
                case 0:
                    mUnk_ba9 = 0;
                    break;
                default:
                    mUnk_ba9 = 6;
                    break;
            }
            break;
    }
    func_ov010_02120004();
    mUnk_7b2 = 4;
}

s32 UnkStruct_021284e8::func_ov010_02120004() {
    s32 v1;
    if (mUnk_ba7 < 6) {
        v1 = 6;
    } else if (mUnk_ba7 < 12) {
        v1 = 5;
    } else if (mUnk_ba7 < 18) {
        v1 = 4;
    } else if (mUnk_ba7 < 24) {
        v1 = 3;
    } else if (mUnk_ba7 < 30) {
        v1 = 2;
    } else if (mUnk_ba7 < 36) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    s32 v2;
    if (mUnk_7ac == 0 || mUnk_7ac == 4) {
        v2 = 0x1000;
    } else {
        v2 = 0x2000;
    }
    mUnk_758 = 0x1000;
    s32 v3 = data_ov010_02122e8c[mUnk_ba9][v1];
    s32 v4 = MUL_FIXED12_ROUNDED(v2, 0xe66);
    s32 v5 = MUL_FIXED12_ROUNDED(v3, 0xe66);
    mUnk_ec.x = v4;
    mUnk_ec.y = v5;
    mUnk_ec.z = v4;
    if ((mUnk_77c & 0x400000) != 0) {
        mUnk_b0c = data_ov010_02122f50[mUnk_ba9][v1];
    } else {
        mUnk_b0c = 0;
    }
    return v1;
}

BOOL UnkStruct_021284e8::func_ov010_02120130() {
    if ((mUnk_1d0.mUnk_7c & 0xe000) != 0 || func_ov010_02120130_inline(mUnk_1d0.mUnk_7c) != 0) {
        func_ov010_0211fb38(((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccbc());
        return 1;
    }
    mUnk_758 = mUnk_758 + mUnk_adc;
    if (mUnk_758 > mUnk_ae0) {
        mUnk_758 = mUnk_ae0;
    }
    s32 v1 = MUL_FIXED12_ROUNDED(mUnk_758, 0xe66);
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    if (func_ov010_02120a14() != 0) {
        func_ov010_02107e44(2);
        data_ov000_020cab18 = 1;
        mUnk_1d0.func_ov000_020a92c0((Unk020a94c8D *) this);
        data_ov000_020cab18 = 0;
        if ((mUnk_1d0.mUnk_7c & 0xe000) != 0 || func_ov010_02120130_inline(mUnk_1d0.mUnk_7c) != 0) {
            func_ov010_0211fb38(((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccbc());
            return 1;
        }
        func_ov000_0209ab04(4, mUnk_11e);
        func_02020150(mUnk_11e, 0x348);
        func_ov011_0212b740(3);
        func_ov010_021207fc();
        s32 v2 = 1;
        func_ov010_021006ac((Unk02020608Fn1 &) data_020848dc, 0);
        func_ov010_021006ac(data_ov010_02127a48, (s32) &v2);
        mUnk_814.mUnk_14.mUnk_08 = 0x12000;
        mUnk_814.mUnk_14.mUnk_0c = 0x34800;
        mUnk_814.mUnk_14.mUnk_00 = 0;
        mUnk_814.mUnk_14.mUnk_04 = 0x34800;
        ((Unk020a70a0 *) ((u8 *) this + 0x814))->func_ov000_020a70a0(0x6502800, mUnk_2bd, mUnk_11e, mUnk_11c);
    } else {
        func_ov010_02120a24();
    }
    return 1;
}

void UnkStruct_021284e8::func_ov010_02120344() {
    mUnk_9c0 = mUnk_76c;
    mUnk_b3c = func_ov010_021209d0();
    mUnk_b9a = func_ov010_021209f4();
    if ((mUnk_1d0.mUnk_7c & 0xe000) != 0 || func_ov010_02120130_inline(mUnk_1d0.mUnk_7c) != 0) {
        func_ov010_0211fb38(0);
        return;
    }
    mUnk_ba6 = 4;
    mUnk_baf = 0;
    func_ov010_02104ccc();
    func_ov010_02108c94();
    func_ov010_02120bb8(0x20, 0, 0, 0x1000, 0);
    func_ov010_02100260();
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_cc.y = 0;
    mUnk_ba7 = 0;
    mUnk_ae0 = *(s32 *) data_ov010_02122c94[mUnk_7ab].mUnk_00;
    mUnk_adc = (mUnk_ae0 - mUnk_758) / 68;
    func_ov010_020fdc6c();
    func_02020128(mUnk_11e, 0);
    data_0208b350[mUnk_11e] = 0;
    func_ov011_0212b984();
}

BOOL UnkStruct_021284e8::func_ov010_02120498() {
    if (mUnk_ba7 != 0) {
        mUnk_ba7 = mUnk_ba7 - 1;
    } else {
        func_ov010_021207fc();
        mUnk_7c1 = 8;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_021204cc() {
    if (mUnk_ba7 != 0) {
        mUnk_ba7 = mUnk_ba7 - 1;
    }
    mUnk_758 = mUnk_758 + mUnk_adc;
    if (mUnk_adc < 0) {
        s32 v1 = *(s32 *) data_ov010_02122c94[mUnk_7ab].mUnk_00;
        if (mUnk_758 < v1) {
            mUnk_758 = v1;
            func_ov010_021205d4();
        }
    } else if (mUnk_adc > 0) {
        s32 v1 = *(s32 *) data_ov010_02122c94[mUnk_7ab].mUnk_00;
        if (mUnk_758 > v1) {
            mUnk_758 = v1;
            func_ov010_021205d4();
        }
    } else {
        func_ov010_021205d4();
    }
    s32 v2 = MUL_FIXED12_ROUNDED(mUnk_758, 0xe66);
    mUnk_ec.x = v2;
    mUnk_ec.y = v2;
    mUnk_ec.z = v2;
    func_ov010_02107e44(0);
    func_ov010_02103074(1);
    return 1;
}

void UnkStruct_021284e8::func_ov010_021205d4() {
    mUnk_ba6 = mUnk_ba6 + 1;
    mUnk_784 &= ~0x40;
    func_ov010_02108c94();
    func_ov010_02107e44(0);
    func_ov010_02103074(1);
}

void UnkStruct_021284e8::func_ov010_02120618() {
    Unk02122c94 *c;
    mUnk_ba6 = 2;
    func_ov010_021207d8();
    mUnk_784 |= 0x40;
    func_ov010_02120868();
    c = (Unk02122c94 *) (&data_ov010_02122c94[mUnk_7ab]);
    c = data_ov010_02122c94;
    c += mUnk_7ab;
    s32 v1 = *((s32 *) c->mUnk_00) - mUnk_758;
    mUnk_adc = v1 / 60;
    mUnk_6bc = (Unk0209a6d4 *) data_ov010_02122c94[mUnk_7ac].mUnk_00;
    mUnk_ba7 = 60;
}

BOOL UnkStruct_021284e8::func_ov010_021206a0() {
    mUnk_ba8 = 7;
    mUnk_7ad = mUnk_7ac;
    if (mUnk_7ab != 7) {
        mUnk_7ac = mUnk_7ab;
    }
    func_ov010_02120894();
    if (mUnk_7ab == 3) {
        func_ov010_02120344();
        return 1;
    }
    if (mUnk_7ab == 7) {
        mUnk_ba6 = 3;
        mUnk_7ab = mUnk_7ac;
        mUnk_ba7 = 60;
        func_ov010_020e657c(17, &mUnk_5c, mUnk_11e);
    } else if (mUnk_7ad == 3) {
        func_ov010_02120618();
    } else if (mUnk_7ad == 5) {
        if ((mUnk_778 & 0x400000) != 0) {
            func_ov010_021006ac(data_ov010_021278d0, 0);
        }
        func_ov010_0211fdc8();
    } else {
        func_ov010_0211fdc8();
    }
    if (mUnk_7ab == 4) {
        s32 v1 = func_ov010_02114620();
        if (mUnk_cc.y > v1) {
            mUnk_cc.y = v1;
        }
        func_ov010_02104c9c();
        data_02088bdc.mUnk_3c = 1;
    }
    return (data_02085abc & 0x10) != 0;
}

void UnkStruct_021284e8::func_ov010_021207d8() {
    if ((mUnk_780 & 0x40000000) != 0) {
        return;
    }
    func_02021f0c();
}

void UnkStruct_021284e8::func_ov010_021207fc() {
    mUnk_ba6 = 0;
    func_ov011_0212c110();
    mUnk_780 &= ~0x40000000;
    mUnk_784 &= ~0x40;
    func_ov010_02107e44(2);
    func_ov010_02103074(1);
}

void UnkStruct_021284e8::func_ov010_02120844(s32 b, s32 c) {
    if (b == c) {
        return;
    }
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ce00(b, c);
}

void UnkStruct_021284e8::func_ov010_02120868() {
    func_ov010_02120844(mUnk_b9d, data_ov010_02122ca0[mUnk_7ab][0]);
}

void UnkStruct_021284e8::func_ov010_02120894() {
    u32 v1;
    if (mUnk_bc1 != 0) {
        mUnk_bc1 = 0;
        v1 = 0x166;
    } else if (mUnk_7ab == 3) {
        v1 = data_ov010_02122688[mUnk_7aa];
    } else if (mUnk_7ab == 4) {
        return;
    } else if (mUnk_7ab == 0) {
        v1 = 0x16a;
    } else if (mUnk_7ab == 1) {
        if (mUnk_7ad == 0 || mUnk_7ad == 4) {
            v1 = 0x163;
        } else {
            v1 = 0x16a;
        }
    } else {
        v1 = 0x163;
    }
    func_ov011_0212b838(v1, &mUnk_5c);
}

void UnkStruct_021284e8::func_ov010_02120938(s32 b) {
    u8 v1 = mUnk_7aa;
    if (mUnk_9b4 == b) {
        return;
    }
    mUnk_9b4 = b;
    Unk0212f714B *v2 = data_ov011_0212f714[v1] + mUnk_9b4;
    void *v3 = func_02009cb4(data_ov011_0212e228[v1]);
    if (v3 == NULL) {
        return;
    }
    void *v4 = func_0205a70c((Unk0205a70c *) v3, v2->mUnk_00);
    if (v4 == NULL) {
        return;
    }
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))
        ->func_ov011_0212cd64((Unk02018e74A *) v4, v2->mUnk_04, v2->mUnk_08, v2->mUnk_0c);
}

BOOL UnkStruct_021284e8::func_ov010_021209c0(s32 b) {
    return ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212cc8c(b);
}

s32 UnkStruct_021284e8::func_ov010_021209d0() {
    return ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212cc9c();
}

void UnkStruct_021284e8::func_ov010_021209e0(s32 b) {
    mUnk_ad8 = b;
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212cca4(b);
}

s32 UnkStruct_021284e8::func_ov010_021209f4() {
    return ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccc4();
}

void UnkStruct_021284e8::func_ov010_02120a04(u16 b) {
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccd4(b);
}

BOOL UnkStruct_021284e8::func_ov010_02120a14() {
    return ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212cce0();
}

void UnkStruct_021284e8::func_ov010_02120a24() {
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccf0();
}

void UnkStruct_021284e8::func_ov010_02120a34(s32 b) {
    Unk02122844 *v1 = &data_ov010_02122844[b];
    void *v2 = func_02009cb4(v1->mUnk_00);
    if (v2 == NULL) {
        return;
    }
    void *v3 = func_0205a70c((Unk0205a70c *) v2, v1->mUnk_04);
    if (v3 == NULL) {
        return;
    }
    ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212cbe8((Unk02018e74A *) v3, v1->mUnk_08, 0, 0);
}

void UnkStruct_021284e8::func_ov010_02120a98() {
    switch (mUnk_76c) {
        case 0x61:
            mUnk_2c4.mUnk_3c3 |= 2;
            ((UnkStruct_0212dec0 *) ((u8 *) this + 0x338))->func_ov011_0212dc68(5, mUnk_b9d, mUnk_7ac);
            break;
        case 0x89:
            mUnk_2c4.mUnk_3c3 |= 2;
            ((UnkStruct_0212dec0 *) ((u8 *) this + 0x338))->func_ov011_0212dc68(6, mUnk_b9d, mUnk_7ac);
            break;
        case 0x8c:
            mUnk_2c4.mUnk_3c3 |= 2;
            ((UnkStruct_0212dec0 *) ((u8 *) this + 0x338))->func_ov011_0212dc68(7, mUnk_b9d, mUnk_7ac);
            break;
        case 0x8b:
            mUnk_2c4.mUnk_3c3 &= ~2;
            ((UnkStruct_0212dec0 *) ((u8 *) this + 0x338))->func_ov011_0212dc68(8, mUnk_b9d, mUnk_7ac);
            break;
        default:
            mUnk_2c4.mUnk_3c3 &= ~2;
            break;
    }
}

// non-matching: each a->mUnk_7ac == 5 test uses moveq r5, #33 and ldrne r5, [r2, r1, lsl #3] predicated, not bne with
// mov r5, #33 and mov r0, #1760 followed by b; size 0x238 vs 0x25c
void UnkStruct_021284e8::func_ov010_02120bb8(s32 b, s32 c, s32 d, s32 e, u16 f) {
    mUnk_76c = b;
    mUnk_9a8 = d;
    mUnk_9ac = c;
    mUnk_ad8 = e;
    Unk02128604 *v1 = &data_ov010_02128604[mUnk_76c];
    u16 v2;
    switch (d) {
        case 2:
            v2 = f;
            break;
        case 1:
            v2 = ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccc4();
            break;
        case 0:
            if (mUnk_ad8 >= 0) {
                v2 = 0;
            } else {
                v2 = (u16) (((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))->func_ov011_0212ccac() - 1);
            }
            break;
    }
    s32 v3 = c == 1 ? v1->mUnk_0c : 0;
    u8 v8 = mUnk_7aa;
    u32 v4 = v1->mUnk_00;
    u32 v5;
    switch (mUnk_76c) {
        case 0:
            v5 = data_ov010_0212274c[v8][0];
            v4 = data_ov010_02122750[v8][0];
            break;
        case 1:
            if (mUnk_7ac != 5) {
                v5 = data_ov010_0212275c[v8][0];
                v4 = data_ov010_02122760[v8][0];
            } else {
                v5 = 0x21;
                v4 = 0x6e0;
            }
            break;
        case 2:
            if (mUnk_7ac != 5) {
                v5 = data_ov010_0212276c[v8][0];
                v4 = data_ov010_02122770[v8][0];
            } else {
                v5 = 0x20;
                v4 = 0x6e0;
            }
            break;
        case 3:
            if (mUnk_7ac != 5) {
                v5 = v1->mUnk_04;
            } else {
                v5 = 0x23;
                v4 = 0x6e0;
            }
            break;
        case 4:
            if (mUnk_7ac != 5) {
                v5 = v1->mUnk_04;
            } else {
                v5 = 0x22;
                v4 = 0x6e0;
            }
            break;
        case 7:
            if (mUnk_b9d == 1) {
                v5 = data_ov010_0212277c[v8][0];
                v4 = data_ov010_02122780[v8][0];
            } else {
                v5 = v1->mUnk_04;
            }
            break;
        case 0x61:
            if (mUnk_7ac == 5) {
                v5 = 0x24;
                v4 = 0x6e0;
            } else {
                v5 = v1->mUnk_04;
            }
            break;
        default:
            v5 = v1->mUnk_04;
            break;
    }
    void *v6 = func_02009cb4(v4);
    if (v6 != NULL) {
        void *v7 = func_0205a70c((Unk0205a70c *) v6, v5);
        if (v7 != NULL) {
            ((UnkStruct_0212db78 *) ((u8 *) this + 0x2c4))
                ->func_ov011_0212ce50((Unk02018e74A *) v7, v3, v1->mUnk_08, mUnk_ad8, v2);
        }
    }
    func_ov010_02120938(v1->mUnk_10);
    func_ov010_02120a98();
}

UnkStruct_021284e8 *func_ov010_02120e14(void) {
    return new UnkStruct_021284e8();
}

BOOL UnkStruct_021291d0::func_ov010_02120e40(s32 a) {
    s8 v1 = mUnk_394;
    switch (v1) {
        case -1:
            break;
        case 0:
            mUnk_394 = v1 + 1;
            mUnk_38c = 0xb4;
            break;
        default:
            if (func_02043380((u32 *) &mUnk_38c) == 0) {
                ((UnkStruct_0201325c *) this)->func_0204d08c();
            }
            if (mUnk_38c < 60) {
                if ((mUnk_38c & 2) != 0) {
                    mUnk_11d = 0;
                } else {
                    mUnk_11d = 1;
                }
            }
            break;
    }
    return 1;
}

#include "ov129/code_02107dfc_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_2/data_02080304.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "ov129/code_0210bce8_ov129.h"
#include "autoload_2/code_02043fe0.h"
#include "registers.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "code_01ff8f20.h"
#include "main/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208b584.h"

static inline void func_ov129_0210a924_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline void func_ov129_0210a1ac_inline1(s32 a, s32 b, s32 c) {
    s32 q[3];
    q[0] = a;
    q[1] = b;
    q[2] = c;
    NNS_G3dGeBufferOP_N(0x1b, q, 3);
}

const s32 data_ov129_021160fc[4] = {0, 1, 2, 3};

UnkStruct_0210d594::UnkStruct_0210d594() {}

UnkStruct_021087ac *func_ov129_0210d474() {
    return new UnkStruct_021087ac();
}

void UnkStruct_021087ac::func_ov129_0210d2fc() {
    void *v1 = func_020087f0(0xe904);
    void *v2 = func_020087f0(0xe905);
    void *v3 = func_020087f0(0xe900);
    void *v4 = func_020087f0(0xe903);
    void *v5 = func_020087f0(0xe902);
    void *v6 = func_020087f0(0xdf02);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8408;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4000);
    func_02067258((u8 *) v3, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4000));
    func_02067258((u8 *) v5, (u16 *) G2_GetBG2ScrPtr());
    func_02067258((u8 *) v4, (u16 *) G2_GetBG3ScrPtr());
    GX_LoadBGPltt(v6, 256, 256);
    func_02067258(v1, (u16 *) 0x06400000);
    GX_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v3);
    func_020087c0(v4);
    func_020087c0(v5);
    func_020087c0(v6);
    func_020087c0(v1);
    func_020087c0(v2);
}

s32 func_ov129_0210d2e4(s32 a) {
    return data_ov129_02122510[a] & 1;
}

s32 func_ov129_0210d298(s32 a) {
    s32 v1 = data_ov129_02122510[data_020887f0] & 1;
    if (v1 != 0) {
        return (data_ov129_02122510[a] & 1) == 0;
    }
    return (data_ov129_02122510[a] & 1) != 0;
}

s32 UnkStruct_021087ac::func_v0() {
    u8 v1 = data_02088804;
    s32 v2 = 0;
    s32 v3 = 0;
    if (v1 == 2) {
        mUnk_f0c = 0;
        data_ov129_02122510 = data_ov129_021160fc;
    } else {
        mUnk_f0c = func_0200e6a4() * 3 >> 12;
        if (v1 == 3) {
            data_ov129_02122510 = data_ov129_0211611c[mUnk_f0c];
        } else {
            data_ov129_02122510 = data_ov129_0211614c[mUnk_f0c];
        }
    }
    for (s32 i = 0; i < v1; i++) {
        if (func_ov129_0210d2e4(i) == 0) {
            v2 |= 1 << i;
        } else {
            v3 |= 1 << i;
        }
    }
    func_ov129_0210d2fc();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v4 = FX_Div(0xc0000, data_02080304[0x100]);
    s32 v5 = 0;
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0x1000;
    s32 v9 = -v8;
    s32 v10 = 0x400;
    s32 v11 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            UnkStruct_0209ce28 *v12;
            UnkStruct_0209ce28 *v13;
            if ((u8) i == 255) {
                v12 = data_ov129_021214c4;
            } else {
                v12 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2];
            }
            if ((u8) i == 255) {
                v13 = data_ov129_021214d4;
            } else {
                v13 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2 + 1];
            }
            if (func_ov129_0210d2e4(i) == 0) {
                s32 v14 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v12->mUnk_a0.x = v7;
                v12->mUnk_a0.y = -v14;
                v12->mUnk_a0.z = v7;
                v12->mUnk_ac.x = v7;
                v12->mUnk_ac.y = v7;
                v12->mUnk_ac.z = v4;
                v12->mUnk_c4 = v10;
                v12->func_ov127_0209d094();
                s32 v15 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v13->mUnk_a0.x = v11;
                v13->mUnk_a0.y = v15;
                v13->mUnk_a0.z = v11;
                v13->mUnk_ac.x = v11;
                v13->mUnk_ac.y = v11;
                v13->mUnk_ac.z = v4;
                v13->mUnk_c4 = v10;
                v13->func_ov127_0209d094();
            } else {
                s32 v14 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v12->mUnk_a0.x = v5;
                v12->mUnk_a0.y = v14;
                v12->mUnk_a0.z = v5;
                v12->mUnk_ac.x = v5;
                v12->mUnk_ac.y = v5;
                v12->mUnk_ac.z = v4;
                v12->mUnk_c4 = v10;
                v12->mUnk_b8.x = v5;
                v12->mUnk_b8.y = v9;
                v12->mUnk_b8.z = v5;
                v12->func_ov127_0209d094();
                s32 v15 = (data_ov129_0211b5ac >> 1) + 97 << 12;
                v13->mUnk_a0.x = v6;
                v13->mUnk_a0.y = -v15;
                v13->mUnk_a0.z = v6;
                v13->mUnk_ac.x = v6;
                v13->mUnk_ac.y = v6;
                v13->mUnk_ac.z = v4;
                v13->mUnk_c4 = v10;
                v13->mUnk_b8.x = v6;
                v13->mUnk_b8.y = v9;
                v13->mUnk_b8.z = v6;
                v13->func_ov127_0209d094();
            }
        }
    }
    func_ov127_02099af0(40);
    mUnk_23d8->func_ov129_02109808(6);
    func_ov129_0210a0e0(mUnk_19d8, 32);
    func_ov129_0210acb4(mUnk_f38, data_02088804);
    UnkStruct_020391e8 v14(0xa2, -0xb6 - func_ov127_02099ae0());
    UnkStruct_020391e8 v15(0x18, 0xb4);
    u8 v16 = data_020887f0;
    u8 v17 = data_02088804;
    if (func_ov129_0210d2e4(v16) != 0) {
        if (v17 < 3) {
            v14.mUnk_04 += 42;
        }
        mUnk_27e0[0].func_ov129_02108fdc(&v14, v2);
        mUnk_27e0[1].func_ov129_02108fdc(&v15, v3);
    } else {
        if (v17 < 4) {
            v14.mUnk_04 += 42;
        }
        mUnk_27e0[0].func_ov129_02108fdc(&v15, v2);
        mUnk_27e0[1].func_ov129_02108fdc(&v14, v3);
    }
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bfa50((u8 *) mUnk_2818, 0x34, 8);
    func_v19(-1);
    return 1;
}

s32 data_ov129_02122500;

const Unk021160e0 data_ov129_021160e0 = {0, 1, 2, 2, 1, 0};
const s32 data_ov129_021160ec[4] = {2, 0, 6, 4};
const Unk0211610c data_ov129_0211610c = {0x800, 0, 0, 0x800};

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_021087ac::func_ov129_0210cd60() {
    if (data_02088804 == 2) {
        mUnk_f18.mUnk_00 = 0;
        func_ov129_0210ccf4();
        return;
    }
    mUnk_f10 = 60;
    mUnk_f12 = 0;
    mUnk_f14 = 4;
    mUnk_f18.func_ov129_02108dc0(mUnk_f0c);
    mUnk_f04 = data_ov129_0211b5b0;
}

void UnkStruct_021087ac::func_ov129_0210cd34() {
    if (mUnk_f18.func_ov129_02108bf0() != 0) {
        func_ov129_0210ccf4();
    }
}

void UnkStruct_021087ac::func_ov129_0210ccf4() {
    mUnk_f10 = 60;
    mUnk_f12 = 0;
    mUnk_f14 = 4;
    mUnk_f16 = 1;
    mUnk_f04 = data_ov129_0211b680;
}

void UnkStruct_021087ac::func_ov129_0210cc44() {
    if (func_0204354c(&mUnk_f12, 0, 1) == 0) {
        return;
    }
    mUnk_f12 = 60;
    if (func_0204354c(&mUnk_f14, 0, 1) != 0) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov129_0210abcc();
        func_ov129_021094c8();
        func_ov130_021232bc(21);
        func_ov129_0210cc28();
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_021087ac::func_ov129_0210cc28() {
    mUnk_f04 = data_ov129_0211b5f8;
}

void UnkStruct_021087ac::func_ov129_0210cb64() {
    if (func_0204354c(&mUnk_f12, 0, 1) == 0) {
        return;
    }
    mUnk_f12 = 60;
    if (mUnk_f16 != 0) {
        func_ov127_020996ac(47);
        mUnk_f16 = 0;
    }
    if (func_0204354c(&mUnk_f10, 0, 1) != 0) {
        func_ov130_021232a8(70);
        func_ov129_0210cb28();
        return;
    }
    if (mUnk_f10 <= 3) {
        func_ov130_021232a8(67);
        return;
    }
    if (mUnk_f10 <= 6) {
        func_ov130_021232a8(68);
        return;
    }
    if (mUnk_f10 <= 10) {
        func_ov130_021232a8(69);
    }
}

void UnkStruct_021087ac::func_ov129_0210cb28() {
    func_ov129_0210ab84();
    func_ov129_02109480();
    mUnk_f12 = 120;
    func_ov130_02122d50();
    mUnk_f04 = data_ov129_0211b600;
}

void UnkStruct_021087ac::func_ov129_0210c974() {
    if (func_0204354c(&mUnk_f12, 0, 1) == 0) {
        return;
    }
    s32 v1[2] = {0, 0};
    s32 v2;
    s32 v3;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        v2 = 1;
        v3 = 0;
    } else {
        v2 = 0;
        v3 = 1;
    }
    v1[0] = mUnk_27e0[0].mUnk_10;
    v1[1] = mUnk_27e0[1].mUnk_10;
    s32 v4;
    s32 a = v1[v3];
    s32 b = v1[v2];
    if (b == a) {
        func_ov129_020b91cc(12);
    } else if (b > a) {
        func_ov129_020b91cc(9);
        v4 = v2;
    } else {
        func_ov129_020b91cc(11);
        v4 = v3;
    }
    if (v1[v2] != v1[v3]) {
        Unk021160e0 v5 = data_ov129_021160e0;
        s32 v6 = func_0200e6a4() * 2 >> 12;
        s32 v7 = func_0200e6a4() * 3 >> 12;
        s32 i = 0;
        UnkStruct_0210beb4 *v9 = mUnk_f38;
        Unk021160e0A *v8 = &v5.mUnk_00[v6];
        for (; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (v4 == func_ov129_0210d2e4(i)) {
                    v9->func_ov129_0210b324();
                } else {
                    v9->func_ov129_0210b248((s16) v8->mUnk_00[v7]);
                    v7++;
                    if (v7 > 2) {
                        v7 = 0;
                    }
                }
            }
            v9++;
        }
    }
    func_ov129_0210c958();
}

void UnkStruct_021087ac::func_ov129_0210c958() {
    mUnk_f04 = data_ov129_0211b5e8;
}

void UnkStruct_021087ac::func_ov129_0210c954() {}

s32 UnkStruct_021087ac::func_v6() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf920();
    (this->*mUnk_f04)();
    func_ov129_021096c0();
    func_ov129_0210a048();
    func_ov129_0210a924();
    return 1;
}

s32 UnkStruct_021087ac::func_v9() {
    if (mUnk_f18.func_ov129_021089d0() == 0) {
        mUnk_27e0[0].func_ov129_02108df8();
        mUnk_27e0[1].func_ov129_02108df8();
        UnkStruct_0210beb4 *v1 = &mUnk_f38[data_020887f0];
        if (v1->mUnk_250 != 0 || v1->func_ov129_0210b1e8() != 0) {
            func_ov129_020b8ef4(0xe4, 8, mUnk_f38[data_020887f0].mUnk_250, 0, 0, 2, 0);
            func_ov127_02099e54(data_ov129_0211bc44[1], 0xd5, 8, 0);
            Unk0211610c v2 = data_ov129_0211610c;
            func_ov127_02099e54(data_ov129_0211e988.mUnk_00, 0xc5, 8, &v2);
        }
    }
    func_ov129_020b8ef4(20, 18, mUnk_f10, 1, 0, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 20, 6, 0);
    if (mUnk_f14 > 0 && mUnk_f14 < 4) {
        func_ov129_020b8c9c(0x80, 0x60, mUnk_f14, -1, -1, 0x800, 0, 0);
    }
    UnkStruct_02039208 v3(0, 0, -4088);
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        v3.func_02045808(0x2000);
        v3.func_02045760(0x1000);
    } else {
        v3.func_02045808(-0x2000);
        v3.func_02045760(-0x1000);
    }
    NNS_G3dGlbLightVector(0, v3.x, v3.y, v3.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf8f0();
    func_ov129_02109678();
    func_ov129_02109ff4();
    func_ov129_0210a8dc();
    return 1;
}

s32 UnkStruct_021087ac::func_v3() {
    return 1;
}

s32 UnkStruct_021087ac::func_v24() {
    if (UnkStruct_020b9ce0::func_v24() == 0) {
        return 0;
    }
    if (data_ov127_020b6f48 == 0) {
        func_02023b94(0, 0);
        reg_G2_BG2OFS = 0;
        func_02023b80(0, 0);
        reg_G2_BG3OFS = 0;
    } else {
        func_02023b94(0, 192);
        reg_G2_BG2OFS = 0xc00000;
        func_02023b80(0, 192);
        reg_G2_BG3OFS = 0xc00000;
    }
    return 1;
}

void UnkStruct_021087ac::func_v19(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x2e, 16, 16);
    func_ov129_02109708();
    func_ov129_0210a09c();
    func_ov129_0210ac5c();
    data_ov129_02118568 = 128;
    data_ov129_02118554 = 96;
    data_ov129_0211855c = 128;
    data_ov129_02118564 = 96;
    data_ov129_02118548 = 128;
    data_ov129_0211854c = 96;
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf950();
    func_ov129_0210cd60();
}

s32 UnkStruct_021087ac::func_v20(s32 a) {
    return 1;
}

void func_ov129_0210c508(s32 a, Unk0210926cA *b) {
    if (func_ov129_0210d298(a) == 0) {
        return;
    }
    b->mUnk_00 = 255 - b->mUnk_00;
    s32 v1 = func_ov127_02099ae0();
    b->mUnk_02 = -1 - b->mUnk_02 - v1;
}

void func_ov129_0210c4cc(s32 a, Unk0210926cA *b) {
    if (func_ov129_0210d2e4(a) == 0) {
        return;
    }
    b->mUnk_00 = 255 - b->mUnk_00;
    s32 v1 = func_ov127_02099ae0();
    b->mUnk_02 = -1 - b->mUnk_02 - v1;
}

void func_ov129_0210c490(s32 a, Unk0210926cA *b) {
    if (func_ov129_0210d2e4(a) == 0) {
        return;
    }
    b->mUnk_00 = 255 - b->mUnk_00;
    s32 v1 = func_ov127_02099ae0();
    b->mUnk_02 = -1 - b->mUnk_02 - v1;
}

void Unk0210926cA::func_ov129_0210c440(UnkStruct_02039208 *b) {
    s32 d = data_ov129_0211b5ac;
    Unk02044280 v(mUnk_00, mUnk_02);
    b->x = (v.mUnk_00 - 128) << 12;
    b->y = -(s16) (v.mUnk_02 + ((d << 15) >> 16)) << 12;
    b->z = 0;
}

void func_ov129_0210c404(UnkStruct_02039208 *a, Unk0210926cA *b) {
    UnkStruct_02039208 v1 = *a;
    s32 v2 = v1.y;
    s32 v3 = v1.x;
    s32 v4 = data_ov129_0211b5ac;
    s32 c;
    c = (-v2 >> 12) - (v4 >> 1);
    b->mUnk_00 = v3 + 0x80000 >> 12;
    b->mUnk_02 = c;
}

void func_ov129_0210c3cc(s32 a, Unk0210926cA *b, UnkStruct_02039208 *c) {
    Unk0210926cA v1;
    v1.mUnk_00 = b->mUnk_00;
    v1.mUnk_02 = b->mUnk_02;
    func_ov129_0210c4cc(a, &v1);
    v1.func_ov129_0210c440(c);
}

void func_ov129_0210c39c(s32 a, UnkStruct_02039208 *b, Unk0210926cA *c) {
    func_ov129_0210c404(b, c);
    func_ov129_0210c490(a, c);
}

void Unk0210926cA::func_ov129_0210c324(s16 b, s16 c) {
    s32 v2 = mUnk_02 << 12;
    s32 v1 = mUnk_00 << 12;
    UnkStruct_020391e8 v3(v1, v2);
    UnkStruct_020391e8 v4(v1, v2);
    OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x29b8)->func_ov129_021091d8(&v4, b, c);
}

void func_ov129_0210c2e8(s32 a, s32 b) {
    OFFSET_PTR(UnkStruct_02109004, data_ov129_021214c0, 0x27e0)[func_ov129_0210d2e4(a)].mUnk_10 += b;
}

void UnkStruct_02039208::func_ov129_0210c200() {
    u32 v1;
    {
        UnkStruct_02039208 v2(x, y, z);
        v1 = func_02022890(0, 4, v2, 0, 0, 0, 0);
    }
    u32 v3;
    {
        UnkStruct_02039208 v4(x, y, z);
        v3 = func_02022890(0, 5, v4, 0, 0, 0, 0);
    }
    Unk02021bf0 *v5 = func_02022a04(v1);
    Unk02021bf0 *v6 = func_02022a04(v3);
    if (v5 != 0) {
        v5->mUnk_70 = 0x1000;
        v5->mUnk_68 = 0xc00;
    }
    if (v6 != 0) {
        v6->mUnk_70 = 0x1000;
        v6->mUnk_68 = 0xc00;
    }
}

void func_ov129_0210c17c(NNSG3dRS *a) {
    s32 v1 = (a->mFlag & 0x10) ? a->mCurrentNodeDesc : -1;
    if (v1 != 15) {
        return;
    }
    s32 v2 = a->mPosScale;
    s32 v3 = a->mInvPosScale;
    s32 v4[3];
    v4[0] = v2;
    v4[1] = v2;
    v4[2] = v2;
    NNS_G3dGeBufferOP_N(27, v4, 3);
    s32 v5 = 30;
    NNS_G3dGeBufferOP_N(19, &v5, 1);
    s32 v6[3];
    v6[0] = v3;
    v6[1] = v3;
    v6[2] = v3;
    NNS_G3dGeBufferOP_N(27, v6, 3);
}

void func_ov129_0210c164(NNSG3dRS *a) {
    ((UnkStruct_0210beb4 *) a->mRenderObj->mPtrUser)->func_ov129_0210c138(a);
}

void UnkStruct_0210beb4::func_ov129_0210c138(NNSG3dRS *b) {
    b->mMatAnmResult->mPrmTexPltt = data_ov129_02122500 + data_ov129_021160ec[mUnk_24c];
}

void func_ov129_0210c10c(NNSG3dRS *a) {
    a->mCbVecFunc[4] = func_ov129_0210c164;
    a->mCbVecTiming[4] = 2;
    a->mCbVecFunc[6] = func_ov129_0210c17c;
    a->mCbVecTiming[6] = 3;
}

UnkStruct_0210beb4::UnkStruct_0210beb4() : mUnk_24c(-1) {}

UnkStruct_0210beb4::~UnkStruct_0210beb4() {
    if (mUnk_24c != -1) {
        func_0204430c(&data_ov129_02122554);
        func_0204430c(&data_ov129_02122564);
        func_0204430c(&data_ov129_0212254c);
        func_0204430c(&data_ov129_02122574);
        func_0204430c(&data_ov129_02122534);
        func_0204430c(&data_ov129_0212251c);
        func_0204430c(&data_ov129_02122524);
        func_0204430c(&data_ov129_0212252c);
        func_0204430c(&data_ov129_02122544);
        func_0204430c(&data_ov129_0212256c);
        func_0204430c(&data_ov129_0212255c);
    }
}

void UnkStruct_0210beb4::func_ov129_0210bce8(s32 a) {
    NNSG3dResFileHeader *v1 = func_ov130_02124a00(&data_ov129_02122554);
    mUnk_10.func_ov130_02124fb8(v1, func_ov130_021249cc(&data_ov129_02122564), 0, 0, 0);
    func_ov130_021249cc(&data_ov129_0212254c);
    func_ov130_021249cc(&data_ov129_02122574);
    func_ov130_021249cc(&data_ov129_02122534);
    func_ov130_021249cc(&data_ov129_0212251c);
    func_ov130_021249cc(&data_ov129_02122524);
    func_ov130_021249cc(&data_ov129_0212252c);
    func_ov130_021249cc(&data_ov129_02122544);
    NNSG3dResFileHeader *v2 = func_ov130_02124a00(&data_ov129_0212256c);
    mUnk_dc.func_ov130_02124fb8(v2, func_ov130_021249cc(&data_ov129_0212255c), 0, 0, 0);
    data_ov129_02122500 = mUnk_10.func_ov130_02125434(0)->mTexPlttBase;
    mUnk_10.mUnk_04.mPtrUser = this;
    mUnk_10.func_ov130_02125460(func_ov129_0210c10c);
    mUnk_dc.mUnk_04.mPtrUser = this;
    mUnk_dc.func_ov130_02125470(func_ov129_0210c164, 0, 4, 2);
    mUnk_10.mUnk_90.mUnk_08 = 0x800;
    mUnk_24c = a;
    mUnk_1a8.func_ov130_02125a7c(&data_ov129_0211e8d8, 2, 0, 1, 1);
    mUnk_1a8.mUnk_32 = 0;
    mUnk_1a8.mUnk_28 = func_ov127_02099ae0();
    mUnk_1a8.mUnk_2f = 2;
    mUnk_1e0.func_ov130_02125a7c(&data_ov129_0211e8a8, 2, 0, 1, 1);
    mUnk_1e0.mUnk_32 = 0;
    mUnk_1e0.mUnk_28 = func_ov127_02099ae0();
    mUnk_1e0.mUnk_2f = 0;
    mUnk_258 = 0;
    ((UnkStruct_02108954 *) this)->func_ov129_02109fb8();
    func_ov129_0210bbb4();
    func_ov129_0210ad10();
}

UnkStruct_0210beb4 *data_ov129_021224f0;
s32 data_ov129_02122508;

const Vec3 data_ov129_021160d4 = {0x1c00, 0x1c00, 0x1c00};
const u16 data_ov129_0211617c[24] = {0xff00, 0,      0, 0xff4b, 0x5a, 0, 0xff4b, 0xffa5, 0, 0,     0x80, 0,
                                     0,      0xff80, 0, 0xb5,   0x5a, 0, 0xb5,   0xffa5, 0, 0x100, 0,    0};
Unk02118e0c data_ov129_0211b6e8 = {(void *) func_ov129_0210d474, 0x17e017e, 1, 9, data_ov129_0211b6b4};
Unk0211b72c data_ov129_0211b72c[4] = {0x40000,  -0xa0000, 0, -0x40000, 0xa0000, 0,
                                      -0x40000, -0xa0000, 0, 0x40000,  0xa0000, 0};

UnkStruct_02124a5cD data_ov129_02122554(0xe00a);
UnkStruct_021249ecD data_ov129_02122564(0xe006);
UnkStruct_021249ecD data_ov129_0212254c(0xe001);
UnkStruct_021249ecD data_ov129_02122574(0xe007);
UnkStruct_021249ecD data_ov129_02122534(0xe008);
UnkStruct_021249ecD data_ov129_0212251c(0xe005);
UnkStruct_021249ecD data_ov129_02122524(0xe002);
UnkStruct_021249ecD data_ov129_0212252c(0xe003);
UnkStruct_021249ecD data_ov129_02122544(0xe004);
UnkStruct_02124a5cD data_ov129_0212256c(0xe009);
UnkStruct_021249ecD data_ov129_0212255c(0xe000);
UnkStruct_02124a5cD data_ov129_0212253c(0xe00b);

void UnkStruct_0210beb4::func_ov129_0210bbb4() {
    mUnk_254 = 0;
    if (data_02088804 == 3 && func_ov129_0210d2e4(mUnk_24c) != 0) {
        mUnk_250 = 20;
    } else {
        mUnk_250 = 10;
    }
    Unk0211b72c *v1 = &data_ov129_0211b72c[data_ov129_02122510[mUnk_24c]];
    mUnk_260.x = v1->mUnk_00;
    mUnk_260.y = v1->mUnk_04;
    mUnk_260.z = v1->mUnk_08;
    mUnk_270.x = mUnk_260.x;
    mUnk_270.y = mUnk_260.y;
    mUnk_270.z = mUnk_260.z;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        mUnk_290.mUnk_04 = 0x6000;
    } else {
        mUnk_290.mUnk_04 = 0x2000;
    }
    if (func_ov129_0210d2e4(mUnk_24c) != 0) {
        mUnk_290.mUnk_06 = 0;
        if (data_02088804 != 2) {
            mUnk_260.y += 0x60000;
        }
    } else {
        mUnk_290.mUnk_06 = -0x8000;
        if (data_02088804 != 2) {
            mUnk_260.y -= 0x60000;
        }
    }
    func_ov129_0210bafc();
}

void UnkStruct_0210beb4::func_ov129_0210bb5c() {
    (this->*mUnk_008)();
    func_02043464(&mUnk_254, 0, 1);
    func_02043464(&mUnk_258, 0, 1);
    mUnk_10.func_ov130_02124e34();
}

void UnkStruct_0210beb4::func_ov129_0210bafc() {
    mUnk_1a8.mUnk_32 = 0;
    mUnk_1e0.mUnk_32 = 0;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122564.mUnk_04, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b678;
}

void UnkStruct_0210beb4::func_ov129_0210baf8() {}

void UnkStruct_0210beb4::func_ov129_0210baa0() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212254c.mUnk_04, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b670;
}

void UnkStruct_0210beb4::func_ov129_0210ba74() {
    if (func_02043e30(&mUnk_260, &mUnk_270, 0x2000) != 0) {
        func_ov129_0210bafc();
    }
}

void UnkStruct_0210beb4::func_ov129_0210b9f4() {
    if (mUnk_250 == 0 && mUnk_24c == data_020887f0) {
        func_ov129_021095c4();
    }
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122564.mUnk_04, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b668;
}

void UnkStruct_0210beb4::func_ov129_0210b90c() {
    if (data_0208b4c8[mUnk_24c].mUnk_00 == 0) {
        return;
    }
    if (mUnk_25c != 0) {
        mUnk_25c = 0;
    }
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_03 >= 0x60) {
        func_ov129_0210b8ac();
        func_ov129_0210b718();
        return;
    }
    s32 b = data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0;
    if (b == 0) {
        return;
    }
    if (mUnk_250 > 0) {
        func_ov129_0210b634();
        func_ov129_0210b494();
        return;
    }
    if (mUnk_258 == 0) {
        mUnk_258 = 48;
    }
    if (mUnk_24c == data_020887f0) {
        func_ov130_021232a8(181);
    }
}

void UnkStruct_0210beb4::func_ov129_0210b8ac() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212254c.mUnk_04, 0, 4, 0, 0x1000, 0);
    mUnk_248 = 0;
    mUnk_008 = data_ov129_0211b660;
}

void UnkStruct_0210beb4::func_ov129_0210b718() {
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        s16 d;
        s16 e;
        d = data_0208b4c8[a].mUnk_03;
        e = data_0208b4c8[a].mUnk_02;
        mUnk_2a0.mUnk_00 = e;
        mUnk_2a0.mUnk_02 = d;
        d = mUnk_2a0.mUnk_02;
        if (d < 96) {
            d = 96;
        }
        mUnk_2a0.mUnk_02 = d;
        func_ov129_0210c3cc(mUnk_24c, &mUnk_2a0, &mUnk_270);
        func_ov129_0210c508(mUnk_24c, &mUnk_2a0);
        mUnk_1a8.func_ov130_021259e8();
        mUnk_1a8.mUnk_32 = 1;
        if (mUnk_260.func_02045a40(&mUnk_270) != 0) {
            UnkStruct_02039208 v1 = func_02045b90(&mUnk_270, &mUnk_260);
            func_02043e30(&mUnk_260, &mUnk_270, 0x2800);
            mUnk_2a4 = func_02043b6c(v1.x, -v1.y);
            func_020433f8(&mUnk_290.mUnk_06, mUnk_2a4, 0x800);
        }
        Unk0210926cA v2;
        func_ov129_0210c39c(data_020887f0, &mUnk_260, &v2);
        s32 b;
        if (func_ov129_0210d298(mUnk_24c) != 0) {
            b = 180;
        } else {
            b = 179;
        }
        mUnk_248 = func_ov130_02123120(mUnk_248, 1, b, 2, 0, func_ov130_02123200(v2.mUnk_00 << 12), 0, 0);
    } else {
        mUnk_270.x = mUnk_260.x;
        mUnk_270.y = mUnk_260.y;
        mUnk_270.z = mUnk_260.z;
        mUnk_1a8.mUnk_32 = 0;
        func_ov129_0210b9f4();
    }
}

void UnkStruct_0210beb4::func_ov129_0210b634() {
    s32 a = mUnk_24c;
    u8 b;
    b = data_0208b4c8[a].mUnk_03;
    mUnk_29c.mUnk_00 = data_0208b4c8[a].mUnk_02;
    b = (s32) b;
    mUnk_29c.mUnk_02 = b;
    func_ov129_0210c3cc(mUnk_24c, &mUnk_29c, &mUnk_280);
    func_ov129_0210c508(mUnk_24c, &mUnk_29c);
    UnkStruct_02039208 v1 = func_02045b90(&mUnk_280, (Vec3 *) (&mUnk_260.x));
    mUnk_2a4 = func_02043b6c(v1.x, -v1.y);
    mUnk_1e0.mUnk_32 = 1;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122574.mUnk_04, 0, 2, 0x40000000, 0x800, 0);
    mUnk_10.mUnk_90.mUnk_04 = 0;
    mUnk_008 = data_ov129_0211b648;
}

void UnkStruct_0210beb4::func_ov129_0210b494() {
    mUnk_1e0.func_ov130_021259e8();
    func_020433f8(&mUnk_290.mUnk_06, mUnk_2a4, 0x800);
    if (mUnk_10.mUnk_90.func_0201fd1c(6) != 0) {
        s32 a;
        if (func_ov129_0210d298(mUnk_24c) != 0) {
            a = 183;
        } else {
            a = 182;
        }
        Unk0210926cA v1;
        func_ov129_0210c39c(data_020887f0, &mUnk_260, &v1);
        func_ov130_021232a8(176);
        func_ov130_02123270(a, v1.mUnk_00 << 12);
        mUnk_260.func_ov129_0210a138(&mUnk_280, mUnk_24c);
        func_02043464(&mUnk_250, 0, 1);
    }
    if (mUnk_10.mUnk_90.func_0201fe34() != 0) {
        mUnk_1e0.mUnk_32 = 0;
        s32 b = mUnk_24c;
        if (data_0208b4c8[b].mUnk_00 != 0 && data_0208b4c8[b].mUnk_03 >= 0x60) {
            func_ov129_0210b8ac();
            func_ov129_0210b718();
            return;
        }
        func_ov129_0210b9f4();
        return;
    }
    if ((((u32) mUnk_10.mUnk_90.mUnk_04 << 4) >> 16) <= 6) {
        return;
    }
    s32 c = mUnk_24c;
    s32 d = 0;
    if (data_0208b4c8[c].mUnk_00 != 0) {
        if (data_0208b4c8[c].mUnk_01 != 0) {
            d = 1;
        }
    }
    if (d == 0) {
        return;
    }
    if (data_0208b4c8[c].mUnk_03 >= 0x60) {
        return;
    }
    if (mUnk_250 <= 0) {
        return;
    }
    func_ov129_0210b634();
}

void UnkStruct_0210beb4::func_ov129_0210b3f0() {
    Unk0210926cA v1;
    func_ov129_0210c39c(data_020887f0, &mUnk_260, &v1);
    mUnk_1a8.mUnk_32 = 0;
    mUnk_1e0.mUnk_32 = 0;
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_02122534.mUnk_04, 0, 4, 0x40000000, 0x800, 0);
    mUnk_254 = 90;
    mUnk_260.func_ov129_0210c200();
    func_ov130_02123270(0x158, v1.mUnk_00 << 12);
    func_ov130_021232a8(175);
    mUnk_008 = data_ov129_0211b658;
}

void UnkStruct_0210beb4::func_ov129_0210b388() {
    if (mUnk_10.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    s32 a = mUnk_24c;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_03 >= 0x60) {
        func_ov129_0210b8ac();
        func_ov129_0210b718();
    } else {
        func_ov129_0210b9f4();
    }
}

void UnkStruct_0210beb4::func_ov129_0210b324() {
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) data_ov129_0212251c.mUnk_04, 0, 4, 0, 0x800, 0);
    func_ov130_021232a8(0x159);
    mUnk_008 = data_ov129_0211b5f0;
}

void UnkStruct_0210beb4::func_ov129_0210b2d8() {
    s16 a = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        a = -0x8000;
    }
    func_020433f8(&mUnk_290.mUnk_06, a, 0x800);
}

void UnkStruct_0210beb4::func_ov129_0210b248(s32 a) {
    s32 b;
    switch (a) {
        case 0:
            b = (s32) data_ov129_02122524.mUnk_04;
            break;
        case 1:
            b = (s32) data_ov129_0212252c.mUnk_04;
            break;
        case 2:
        default:
            b = (s32) data_ov129_02122544.mUnk_04;
            break;
    }
    mUnk_10.func_ov130_02124ca8((Unk0205a70c *) b, 0, 4, 0, 0x800, 0);
    mUnk_008 = data_ov129_0211b628;
}

void UnkStruct_0210beb4::func_ov129_0210b1fc() {
    s16 a = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        a = -0x8000;
    }
    func_020433f8(&mUnk_290.mUnk_06, a, 0x800);
}

BOOL UnkStruct_0210beb4::func_ov129_0210b1e8() {
    if (mUnk_258 & 8) {
        return 0;
    }
    return 1;
}

BOOL UnkStruct_0210beb4::func_v0(UnkStruct_0210a80c *a) {
    if (mUnk_008 == data_ov129_0211b638) {
        return 0;
    }
    if (func_ov129_0210d2e4(a->mUnk_4c) == func_ov129_0210d2e4(mUnk_24c) || mUnk_254 > 0) {
        return 0;
    }
    UnkStruct_02039208 v1 = func_02045b90(&a->mUnk_10, &mUnk_260);
    v1.z = 0;
    if (VEC_Mag((Vec3 *) ((u8 *) &v1 + 4)) >= 0x14000) {
        return 0;
    }
    Unk0210926cA v2;
    func_ov129_0210c39c(data_020887f0, &mUnk_260, &v2);
    v2.func_ov129_0210c324(a->mUnk_4c, 5);
    func_ov129_0210b3f0();
    return 1;
}

void UnkStruct_0210beb4::func_ov129_0210ad74() {
    u16 a = data_ov127_020b6f48;
    s32 b = func_ov129_0210d2e4(mUnk_24c);
    s32 c = b ^ func_ov129_0210d2e4(data_020887f0);
    if (a == 0 && c != 0) {
        return;
    }
    if (a == 1 && c == 0) {
        return;
    }
    if (mUnk_24c == data_020887f0) {
        mUnk_1a8.func_ov130_021257a8(mUnk_2a0.mUnk_00, mUnk_2a0.mUnk_02);
        mUnk_1e0.func_ov130_021257a8(mUnk_29c.mUnk_00, mUnk_29c.mUnk_02);
        if (mUnk_25c != 0) {
            Unk0210926cA v1;
            func_ov129_0210c39c(mUnk_24c, &mUnk_260, &v1);
            v1.mUnk_02 += 12;
            func_ov127_0209a024(data_ov129_0211ea68[mUnk_24c], v1.mUnk_00, v1.mUnk_02, -1, -1);
            v1.mUnk_02 += 8;
            func_ov129_020b90e4(mUnk_24c, v1.mUnk_00, v1.mUnk_02, -1, -1);
        }
    }
    func_ov129_0210ad10();
    Vec3 v2 = data_ov129_021160d4;
    if ((mUnk_254 & 15) < 8) {
        mUnk_10.func_v3(&v2);
        s32 v3 = 30;
        NNS_G3dGeBufferOP_N(20, &v3, 1);
        mUnk_dc.func_v4();
    }
    NNS_G3dGeFlushBuffer();
    func_02044814(&data_0208b6e8, mUnk_260.x, mUnk_260.y, mUnk_260.z);
    MtxFx43 v4;
    MtxFx43 v5;
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v5);
    func_020449f8(&data_0208b6e8, 0xc00, 0xc00, 0xc00);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v4);
    s32 v6 = 2;
    NNS_G3dGeBufferOP_N(16, &v6, 1);
    NNS_G3dGeBufferOP_N(23, &v5, 12);
    s32 v7 = 1;
    NNS_G3dGeBufferOP_N(16, &v7, 1);
    NNS_G3dGeBufferOP_N(23, &v4, 12);
    Vec3 v8;
    v8.x = 0x100000;
    v8.y = 0x100000;
    v8.z = 0x100000;
    NNS_G3dGeBufferOP_N(27, &v8, 3);
    s32 v9 = 3;
    NNS_G3dGeBufferOP_N(16, &v9, 1);
    NNS_G3dGeBufferOP_N(21, NULL, 0);
    s32 v10 = 0;
    NNS_G3dGeBufferOP_N(42, &v10, 1);
    s32 v11 = 0;
    NNS_G3dGeBufferOP_N(43, &v11, 1);
    s32 v12 = 0x010c00c0;
    NNS_G3dGeBufferOP_N(41, &v12, 1);
    s32 v13 = 0xf294;
    NNS_G3dGeBufferOP_N(48, &v13, 1);
    s32 v14 = 0;
    NNS_G3dGeBufferOP_N(49, &v14, 1);
    s32 v15 = 2;
    NNS_G3dGeBufferOP_N(64, &v15, 1);
    const u16 *v16 = data_ov129_0211617c;
    s32 i = 8;
    while (i-- != 0) {
        u32 v17[2];
        v17[0] = v16[0] | (v16[1] << 16);
        v17[1] = 0;
        NNS_G3dGeBufferOP_N(35, v17, 2);
        v16 += 3;
    }
    NNS_G3dGeBufferOP_N(65, NULL, 0);
    NNS_G3dGeFlushBuffer();
}

void UnkStruct_0210beb4::func_ov129_0210ad10() {
    func_02044814(&data_0208b6e8, mUnk_260.x, mUnk_260.y, mUnk_260.z);
    func_020448b4(&data_0208b6e8, mUnk_290.mUnk_04);
    func_02044888(&data_0208b6e8, mUnk_290.mUnk_06);
    mUnk_10.mUnk_60 = data_0208b6e8;
}

void func_ov129_0210acb4(UnkStruct_0210beb4 *a, s32 b) {
    data_ov129_021224f0 = a;
    data_ov129_02122508 = b;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            a->func_ov129_0210bce8(i);
        }
        a++;
    }
}

void func_ov129_0210ac5c() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bbb4();
            v1->mUnk_25c = 1;
        }
        v1++;
    }
}

void func_ov129_0210ac14() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210baa0();
        }
        v1++;
    }
}

void func_ov129_0210abcc() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210b9f4();
        }
        v1++;
    }
}

void func_ov129_0210ab84() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bafc();
        }
        v1++;
    }
}

void func_ov129_0210a924() {
    s32 b;
    s32 c;
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210bb5c();
            s32 a = func_ov127_02099ae0();
            if (func_ov129_0210d2e4(v1->mUnk_24c) != 0) {
                b = -(-96 - (a >> 1)) << 12;
                c = -(-192 - (a >> 1)) << 12;
            } else {
                b = -((a >> 1) + 192) << 12;
                c = -((a >> 1) + 96) << 12;
            }
            v1->func_ov129_0210926c();
            if (v1->mUnk_008 != data_ov129_0211b618 && v1->mUnk_008 != data_ov129_0211b610) {
                s32 d = v1->mUnk_260.y;
                if (d >= b) {
                    if (d <= c) {
                        c = d;
                    }
                    b = c;
                }
                v1->mUnk_260.y = b;
                s32 e = v1->mUnk_260.x;
                if (e < -0x80000) {
                    e = -0x80000;
                } else if (e > 0x80000) {
                    e = 0x80000;
                }
                v1->mUnk_260.x = e;
            }
        }
        v1++;
    }
    UnkStruct_0210beb4 *v2 = data_ov129_021224f0;
    for (s32 i = 0; i < 3; i++) {
        UnkStruct_0210beb4 *v4 = v2 + 1;
        for (s32 j = i + 1; j < 4; j++) {
            if (func_ov129_0210d2e4(i) == func_ov129_0210d2e4(j)) {
                UnkStruct_02039208 v3 = func_02045b90(&v2->mUnk_260, &v4->mUnk_260);
                s32 f = VEC_Mag((Vec3 *) ((u8 *) &v3 + 4));
                if (f < 0x10000) {
                    s32 g = (0x10000 - f) >> 1;
                    if (v3.func_020458b0() != 0) {
                        v3.func_02045abc(g);
                        v2->mUnk_260.func_ov000_020a0aac_inline(v3);
                        func_ov129_0210a924_inline(&v4->mUnk_260, v3);
                    }
                }
            }
            v4++;
        }
        v2++;
    }
}

void func_ov129_0210a8dc() {
    UnkStruct_0210beb4 *v1 = data_ov129_021224f0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            v1->func_ov129_0210ad74();
        }
        v1++;
    }
}

UnkStruct_0210a80c::UnkStruct_0210a80c() {
    mUnk_44 = 0;
}

UnkStruct_0210a80c::~UnkStruct_0210a80c() {
    func_0204430c(&data_ov129_0212253c);
}

void UnkStruct_0210a80c::func_ov129_0210a7b8() {
    mUnk_04.func_ov130_02124bf8(func_ov130_02124a00(&data_ov129_0212253c), 0, NULL);
    func_0205a010((NNSG3dResMdl *) mUnk_04.mUnk_04, 0x7fff);
    func_02059fd0((NNSG3dResMdl *) mUnk_04.mUnk_04, 0x418c);
    mUnk_44 = 0;
}

s32 data_ov129_02122514;
UnkStruct_02108954 *data_ov129_021224f8;
UnkStruct_02108954 *data_ov129_02122518;
UnkStruct_0210a80c *data_ov129_02122504;
s32 data_ov129_0212250c;
s32 data_ov129_021224f4;
s32 data_ov129_0212261c[3];

const Vec3 data_ov129_021160c8 = {0x4b00, 0x4b00, 0x4b00};
const s32 data_ov129_0211614c[3][4] = {0, 1, 2, 3, 0, 2, 1, 3, 0, 1, 3, 2};
const s32 data_ov129_0211611c[3][4] = {0, 1, 2, 3, 0, 2, 1, 3, 1, 0, 2, 3};
s32 data_ov129_0211b6b4[4] = {0x1f, 0x29, 0x20, 0x2f};

void UnkStruct_0210a80c::func_ov129_0210a650(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c) {
    static UnkStruct_02039208 v1(0, 0, 0x1000);
    mUnk_10 = *a;
    mUnk_20 = func_02045b90(b, (Vec3 *) &a->x);
    mUnk_20.func_020458b0();
    mUnk_30 = mUnk_20.func_020459ac(&v1);
    mUnk_40 = 0;
    mUnk_20.func_02045abc(0x7000);
    mUnk_44 = 1;
    mUnk_48 = 120;
    mUnk_4c = c;
    mUnk_10.z += 0x8000;
    mUnk_10.func_ov000_020a0aac_inline(mUnk_20.func_02045b24(0x4000));
}

BOOL UnkStruct_0210a80c::func_ov129_0210a5f4() {
    UnkStruct_02108954 *v1 = data_ov129_02122518;
    while (v1 != NULL) {
        if (v1->func_v0(this) != 0) {
            return 1;
        }
        v1 = v1->mUnk_04;
    }
    return 0;
}

void UnkStruct_0210a80c::func_ov129_0210a590() {
    if (func_02043464(&mUnk_48, 0, 1) != 0 || func_ov129_0210a5f4() != 0) {
        mUnk_44 = 0;
    }
    mUnk_10.func_ov000_020a0aac_inline(mUnk_20);
    func_02043464(&mUnk_40, 0xc000, 0xc00);
}

void UnkStruct_0210a80c::func_ov129_0210a1ac() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 k;
    u32 m[2];
    u32 n[2];
    u32 p[2];
    Vec3 v1 = data_ov129_021160c8;
    func_02058148();
    UnkStruct_02039208 v2(mUnk_10);
    MtxFx43 v4;
    MtxFx43 v3;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        v2.y -= 0x4000;
    } else {
        v2.y += 0x4000;
    }
    func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
    mUnk_04.func_ov130_02124b88(&data_0208b6e8, 1, &v1, 0, 0);
    NNS_G3dGeFlushBuffer();
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v3);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v4);
    a = 2;
    NNS_G3dGeBufferOP_N(0x10, &a, 1);
    NNS_G3dGeBufferOP_N(0x17, &v3, 12);
    b = 1;
    NNS_G3dGeBufferOP_N(0x10, &b, 1);
    NNS_G3dGeBufferOP_N(0x17, &v4, 12);
    func_ov129_0210a1ac_inline1(0x100000, 0x100000, 0x100000);
    c = 3;
    NNS_G3dGeBufferOP_N(0x10, &c, 1);
    NNS_G3dGeBufferOP_N(0x15, NULL, 0);
    d = 0;
    NNS_G3dGeBufferOP_N(0x2a, &d, 1);
    e = 0;
    NNS_G3dGeBufferOP_N(0x2b, &e, 1);
    f = 0x010a00c0;
    NNS_G3dGeBufferOP_N(0x29, &f, 1);
    g = 0xd210;
    NNS_G3dGeBufferOP_N(0x30, &g, 1);
    h = 0;
    NNS_G3dGeBufferOP_N(0x31, &h, 1);
    k = 0;
    NNS_G3dGeBufferOP_N(0x40, &k, 1);
    {
        UnkStruct_02039208 v5;
        UnkStruct_02039208 v6;
        UnkStruct_02039208 v7;
        v5 = mUnk_20.func_02045b24(-mUnk_40);
        v6 = mUnk_30.func_02045b24(-0x2000);
        v7 = mUnk_30.func_02045b24(0x2000);
        m[0] = (u16) ((v6.x << 8) >> 16) | ((u16) ((v6.y << 8) >> 16) << 16);
        m[1] = (u16) ((v6.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, m, 2);
        n[0] = (u16) ((v7.x << 8) >> 16) | ((u16) ((v7.y << 8) >> 16) << 16);
        n[1] = (u16) ((v7.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, n, 2);
        p[0] = (u16) ((v5.x << 8) >> 16) | ((u16) ((v5.y << 8) >> 16) << 16);
        p[1] = (u16) ((v5.z << 8) >> 16);
        NNS_G3dGeBufferOP_N(0x23, p, 2);
    }
    NNS_G3dGeBufferOP_N(0x41, NULL, 0);
    NNS_G3dGeFlushBuffer();
}

void UnkStruct_02039208::func_ov129_0210a138(UnkStruct_02039208 *b, s32 c) {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 == 0) {
            v1->func_ov129_0210a650(this, b, c);
            return;
        }
        v1++;
    }
}

void func_ov129_0210a0e0(UnkStruct_0210a80c *a, s32 b) {
    data_ov129_02122504 = a;
    data_ov129_021224f4 = b;
    data_ov129_02122518 = NULL;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        a->func_ov129_0210a7b8();
        a++;
    }
}

void func_ov129_0210a09c() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        v1->mUnk_44 = 0;
        v1++;
    }
}

void func_ov129_0210a048() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 != 0) {
            v1->func_ov129_0210a590();
        }
        v1++;
    }
}

void func_ov129_02109ff4() {
    UnkStruct_0210a80c *v1 = data_ov129_02122504;
    for (s32 i = 0; i < data_ov129_021224f4; i++) {
        if (v1->mUnk_44 != 0) {
            v1->func_ov129_0210a1ac();
        }
        v1++;
    }
}

void UnkStruct_02108954::func_ov129_02109fb8() {
    UnkStruct_02108954 **a = &data_ov129_02122518;
    UnkStruct_02108954 *b = data_ov129_02122518;
    while (b != NULL) {
        if (b == this) {
            break;
        }
        a = &b->mUnk_04;
        b = b->mUnk_04;
    }
    *a = this;
    mUnk_04 = NULL;
}

UnkStruct_02108954::UnkStruct_02108954() : mUnk_08(0) {}

BOOL UnkStruct_02108954::func_v0(UnkStruct_0210a80c *a) {
    if (mUnk_08 != data_ov129_0211b5b8) {
        return 0;
    }
    if ((func_ov129_0210d2e4(a->mUnk_4c) != 0 && mUnk_80.mUnk_02 < 0) ||
        (func_ov129_0210d2e4(a->mUnk_4c) == 0 && mUnk_80.mUnk_02 >= 0)) {
        return 0;
    }
    UnkStruct_02039208 v1 = func_02045b90(&a->mUnk_10, &mUnk_84);
    v1.z = 0;
    if (VEC_Mag((Vec3 *) ((u8 *) &v1 + 4)) >= 0x16000) {
        return 0;
    }
    Unk0210926cA v2;
    v2.mUnk_00 = mUnk_80.mUnk_00;
    v2.mUnk_02 = mUnk_80.mUnk_02;
    func_ov129_0210c4cc(data_020887f0, &v2);
    v2.func_ov129_0210c324(a->mUnk_4c, 1);
    func_ov129_02109bf8();
    return 1;
}

void UnkStruct_02108954::func_ov129_02109e08() {
    mUnk_08 = data_ov129_0211b5c0;
}

void UnkStruct_02108954::func_ov129_02109e04() {}

void UnkStruct_02108954::func_ov129_02109de8() {
    mUnk_08 = data_ov129_0211b650;
}

void UnkStruct_02108954::func_ov129_02109c8c() {
    for (s32 i = 0; i < 4; i++) {
        if (func_ov129_0210d2e4(i) == 0 && mUnk_80.mUnk_02 < 0) {
            continue;
        }
        if (func_ov129_0210d2e4(i) != 0 && mUnk_80.mUnk_02 >= 0) {
            continue;
        }
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        s32 a = data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0;
        if (a == 0) {
            continue;
        }
        Unk0210926cA v1;
        UnkStruct_02039208 v2;
        v1.mUnk_00 = data_0208b4c8[i].mUnk_02;
        v1.mUnk_02 = data_0208b4c8[i].mUnk_03;
        func_ov129_0210c3cc(i, &v1, &v2);
        UnkStruct_02039208 v3 = func_02045b90(&v2, &mUnk_84);
        if (VEC_Mag((Vec3 *) ((u8 *) &v3 + 4)) < 0xa000) {
            func_ov129_02109bf8();
        } else {
            if (func_ov129_0210d2e4(i) != 0) {
                v3.y += 0x10000;
            } else {
                v3.y -= 0x10000;
            }
            if (VEC_Mag((Vec3 *) ((u8 *) &v3 + 4)) < 0x8000) {
                func_ov129_02109bf8();
            }
        }
    }
}

void UnkStruct_02108954::func_ov129_02109bf8() {
    Unk0210926cA v1;
    s32 a;
    func_ov129_0210c4cc(data_020887f0, &v1);
    if (v1.mUnk_00 > 32) {
        a = 20;
    } else if (v1.mUnk_00 < -32) {
        a = 64;
    } else {
        a = 108;
    }
    mUnk_10.mUnk_31 = 1;
    mUnk_84.func_ov129_0210c200();
    func_ov130_02123314(1, 174, 4, 0, 0, a);
    mUnk_a8 = 0;
    mUnk_08 = data_ov129_0211b5d0;
}

void UnkStruct_02108954::func_ov129_02109bf4() {}

void UnkStruct_02108954::func_ov129_02109bd0() {
    mUnk_a4 = 480;
    mUnk_08 = data_ov129_0211b630;
}

void UnkStruct_02108954::func_ov129_02109b7c() {
    func_02043464(&mUnk_94.mUnk_04, 0x10000, 0x200);
    mUnk_94.mUnk_08 = mUnk_94.mUnk_04;
    s32 v1 = mUnk_94.mUnk_08;
    s32 v2 = mUnk_94.mUnk_04;
    mUnk_10.mUnk_0c.mUnk_04 = v2;
    mUnk_10.mUnk_0c.mUnk_08 = v1;
    if (func_02043464(&mUnk_a4, 0, 1) != 0) {
        func_ov129_02109acc();
    }
}

void UnkStruct_02108954::func_ov129_02109acc() {
    Unk0210926cA v1;
    s32 a;
    func_ov129_0210c4cc(data_020887f0, &v1);
    if (v1.mUnk_00 > 32) {
        a = 20;
    } else if (v1.mUnk_00 < -32) {
        a = 64;
    } else {
        a = 108;
    }
    mUnk_94.mUnk_04 = 0x10000;
    mUnk_94.mUnk_08 = 0x10000;
    mUnk_10.func_ov130_02125760(0);
    mUnk_10.mUnk_31 = 0;
    mUnk_84.func_ov129_0210c200();
    func_ov130_02123314(1, 178, 4, 0, 0, a);
    mUnk_a8 = 0;
    mUnk_a4 = 0;
    mUnk_08 = data_ov129_0211b690;
}

void UnkStruct_02108954::func_ov129_021099e8() {
    BOOL v1 = func_02043464(&mUnk_94.mUnk_04, 0x1000, 0x200);
    mUnk_94.mUnk_08 = mUnk_94.mUnk_04;
    s32 v2 = mUnk_94.mUnk_08;
    s32 v3 = mUnk_94.mUnk_04;
    mUnk_10.mUnk_0c.mUnk_04 = v3;
    mUnk_10.mUnk_0c.mUnk_08 = v2;
    if (v1 != 0) {
        if (data_ov129_0212250c != 0 && ((func_ov129_0210d2e4(data_020887f0) != 0 && mUnk_80.mUnk_02 < 0) ||
                                         (func_ov129_0210d2e4(data_020887f0) == 0 && mUnk_80.mUnk_02 > 0))) {
            mUnk_a8 = 1;
        } else {
            mUnk_a8 = 0;
        }
        mUnk_a4 = 0;
        func_ov129_02109de8();
    } else {
        if (func_02043464(&mUnk_a4, 16, 1) != 0) {
            mUnk_84.func_ov129_0210c200();
            mUnk_a4 = 0;
        }
    }
}

void UnkStruct_02108954::func_ov129_02109928(Unk0210926cA *a) {
    mUnk_10.func_ov130_02125a7c(data_ov129_0211e678, 2, 1, 1, 1);
    mUnk_10.mUnk_31 = 0;
    mUnk_10.mUnk_28 = func_ov127_02099ae0();
    mUnk_48.func_ov130_02125a7c(&data_ov129_0211e878, 2, 0, 1, 1);
    mUnk_48.mUnk_28 = func_ov127_02099ae0();
    mUnk_10.func_ov130_02125760(0);
    mUnk_80.mUnk_00 = a->mUnk_00;
    mUnk_80.mUnk_02 = a->mUnk_02;
    mUnk_94.mUnk_04 = 0x1000;
    mUnk_94.mUnk_08 = 0x1000;
    mUnk_80.func_ov129_0210c440(&mUnk_84);
    func_ov129_02109e08();
    mUnk_a8 = 0;
    func_ov129_02109fb8();
}

void UnkStruct_02108954::func_ov129_021098e8() {
    (this->*mUnk_08)();
    mUnk_10.func_ov130_021259e8();
    mUnk_48.func_ov130_021259e8();
}

void UnkStruct_02108954::func_ov129_02109824() {
    Unk0210926cA v1;
    if (mUnk_08 == data_ov129_0211b620) {
        if (mUnk_94.mUnk_04 == 0x10000) {
            return;
        }
    }
    v1.mUnk_00 = mUnk_80.mUnk_00;
    v1.mUnk_02 = mUnk_80.mUnk_02;
    func_ov129_0210c4cc(data_020887f0, &v1);
    mUnk_10.func_ov130_021257a8(v1.mUnk_00, v1.mUnk_02);
    if (mUnk_a8 == 0) {
        return;
    }
    if (mUnk_10.mUnk_1c != 0) {
        return;
    }
    mUnk_48.func_ov130_021257a8(v1.mUnk_00 + 16, v1.mUnk_02 - 12);
}

void UnkStruct_02108954::func_ov129_02109808(s32 b) {
    data_ov129_021224f8 = this;
    data_ov129_02122514 = b;
}

void func_ov129_02109708() {
    Unk0210926cA v1;
    Unk0210926cA v2[6];
    v2[0].mUnk_00 = 20;
    v2[0].mUnk_02 = 104;
    Unk0210926cA *w1 = &v2[1];
    w1->mUnk_00 = 128;
    w1->mUnk_02 = 128;
    Unk0210926cA *w2 = &v2[2];
    w2->mUnk_00 = 236;
    w2->mUnk_02 = 152;
    s32 x1 = func_ov127_02099ae0();
    Unk0210926cA *w3 = &v2[3];
    w3->mUnk_00 = 20;
    w3->mUnk_02 = -104 - x1;
    s32 x2 = func_ov127_02099ae0();
    Unk0210926cA *w4 = &v2[4];
    w4->mUnk_00 = 128;
    w4->mUnk_02 = -128 - x2;
    s32 x3 = func_ov127_02099ae0();
    Unk0210926cA *w5 = &v2[5];
    w5->mUnk_00 = 236;
    w5->mUnk_02 = -152 - x3;
    UnkStruct_02108954 *v3 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1.mUnk_00 = v2[i].mUnk_00;
        v1.mUnk_02 = v2[i].mUnk_02;
        v3->func_ov129_02109928(&v1);
        v3++;
    }
}

void func_ov129_021096c0() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_021098e8();
        v1++;
    }
}

void func_ov129_02109678() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109824();
        v1++;
    }
}

void func_ov129_021095c4() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    data_ov129_0212250c = 1;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 < 0) {
                v1->mUnk_a8 = 1;
            }
            v1++;
        }
    } else {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 > 0) {
                v1->mUnk_a8 = 1;
            }
            v1++;
        }
    }
}

void func_ov129_02109510() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    data_ov129_0212250c = 0;
    if (func_ov129_0210d2e4(data_020887f0) != 0) {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 < 0) {
                v1->mUnk_a8 = 0;
            }
            v1++;
        }
    } else {
        for (s32 i = 0; i < data_ov129_02122514; i++) {
            if (v1->mUnk_80.mUnk_02 > 0) {
                v1->mUnk_a8 = 0;
            }
            v1++;
        }
    }
}

void func_ov129_021094c8() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109de8();
        v1++;
    }
}

void func_ov129_02109480() {
    UnkStruct_02108954 *v1 = data_ov129_021224f8;
    for (s32 i = 0; i < data_ov129_02122514; i++) {
        v1->func_ov129_02109e08();
        v1++;
    }
}

void UnkStruct_0210beb4::func_ov129_0210926c() {
    UnkStruct_02108954 *v1;
    s32 i;
    s32 d;
    d = 10;
    v1 = data_ov129_021224f8;
    for (i = 0; i < data_ov129_02122514; i++) {
        if ((func_ov129_0210d2e4(mUnk_24c) != 0 && v1->mUnk_80.mUnk_02 < 0) ||
            (func_ov129_0210d2e4(mUnk_24c) == 0 && v1->mUnk_80.mUnk_02 >= 0)) {
            if (v1->mUnk_08 == data_ov129_0211b5e0) {
                UnkStruct_02039208 &p = mUnk_260;
                UnkStruct_02039208 v2 = func_02045b90(&p, &v1->mUnk_84);
                UnkStruct_02039208 &wv2 = v2;
                s32 c = VEC_Mag(&wv2);
                if (c < 0x18000) {
                    if (wv2.func_020458b0() != 0) {
                        wv2.func_02045abc(0x18000 - c);
                        p.func_ov000_020a0aac_inline(v2);
                    }
                }
            } else if (v1->mUnk_08 == data_ov129_0211b5d8) {
                UnkStruct_02039208 v3 = func_02045b90(&mUnk_260, &v1->mUnk_84);
                UnkStruct_02039208 &wv3 = v3;
                if (VEC_Mag(&wv3) < 0x18000) {
                    if (wv3.func_020458b0() != 0) {
                        func_ov130_021232a8(177);
                        d = 10;
                        if (data_02088804 == 3) {
                            if (func_ov129_0210d2e4(mUnk_24c) != 0) {
                                d = d << 1;
                            }
                        }
                        mUnk_250 = d;
                        if (data_020887f0 == mUnk_24c) {
                            func_ov129_02109510();
                        }
                        v1->func_ov129_02109bd0();
                    }
                }
            }
        }
        v1++;
    }
}

UnkStruct_021087ac::~UnkStruct_021087ac() {}

UnkStruct_02108954::~UnkStruct_02108954() {}

UnkStruct_0210d594::~UnkStruct_0210d594() {}

BOOL UnkStruct_021089d0::func_ov129_021089d0() {
    if (mUnk_00 != 0) {
        if (mUnk_00 == data_ov129_0211b688) {
            return 1;
        }
        s32 a = (mUnk_1c + mUnk_18) % 3;
        const s32 *b;
        if (data_02088804 == 3) {
            b = data_ov129_0211611c[a];
        } else {
            b = data_ov129_0211614c[a];
        }
        s32 c = b[data_020887f0] & 1;
        s32 d = 0;
        s32 e = 0;
        s32 f = 0;
        s32 g = 160;
        s32 h = 64;
        s32 k = 0;
        s32 m = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            s32 n = b[i] & 1;
            if (c != n) {
                s32 p = (mUnk_08.mUnk_08 >> 12) - 32;
                if (e > 0) {
                    func_ov127_02099dc8(data_ov127_020b6ef0[4], h, p, -1, -1);
                    h += 22;
                }
                func_ov129_020b90e4(i, h, p, k, -1);
                h += 20;
                e++;
            } else {
                if (n != 0 && data_02088804 == 3) {
                    g += 42;
                }
                s32 p = (mUnk_08.mUnk_08 >> 12) + 32;
                if (d > 0) {
                    func_ov127_02099dc8(data_ov127_020b6ef0[4], g, p, -1, -1);
                    g += 22;
                }
                func_ov129_020b90e4(i, g, p, m, -1);
                g += 20;
                d++;
            }
        }
        func_ov127_02099dc8(data_ov129_0211d344[0], mUnk_08.mUnk_04 >> 12, mUnk_08.mUnk_08 >> 12, -1, -1);
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021089d0::func_ov129_02108bf0() {
    if (mUnk_00 == 0) {
        return 1;
    }
    (this->*mUnk_00)();
    return 0;
}

void UnkStruct_021089d0::func_ov129_02108c38() {
    if (func_02043464(&mUnk_14, 0, 1)) {
        func_ov129_0210ac14();
        mUnk_00 = 0;
    }
}

void UnkStruct_021089d0::func_ov129_02108c78() {
    mUnk_14 = 90;
    mUnk_00 = data_ov129_0211b608;
}

void UnkStruct_021089d0::func_ov129_02108c9c() {
    if (func_ov129_02108d40()) {
        func_ov129_02108c78();
    }
}

void UnkStruct_021089d0::func_ov129_02108cbc() {
    mUnk_00 = data_ov129_0211b640;
}

void UnkStruct_021089d0::func_ov129_02108cd8() {
    if (func_02043464(&mUnk_08.mUnk_08, 0x60000, 0x4000)) {
        func_ov129_02108cbc();
    }
    func_ov129_02108d40();
}

void UnkStruct_021089d0::func_ov129_02108d0c() {
    mUnk_08.mUnk_04 = 0x80000;
    mUnk_08.mUnk_08 = 0x60000;
    mUnk_14 = 5;
    mUnk_00 = data_ov129_0211b5c8;
}

BOOL UnkStruct_021089d0::func_ov129_02108d40() {
    if (func_02043464(&mUnk_14, 0, 1)) {
        if (func_02043464(&mUnk_18, 0, 1)) {
            func_ov130_021232bc(131);
            return 1;
        }
        if (mUnk_18 < 2) {
            mUnk_14 = 20;
        } else if (mUnk_18 < 5) {
            mUnk_14 = 12;
        } else {
            mUnk_14 = 5;
        }
        func_ov130_021232bc(130);
    }
    return 0;
}

void UnkStruct_021089d0::func_ov129_02108dc0(s32 a) {
    mUnk_18 = (func_0200e6a4() << 2 >> 12) + 22;
    mUnk_1c = a;
    func_ov129_02108d0c();
}

void UnkStruct_02109004::func_ov129_02108df8() {
    s32 d;
    s32 e;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    d = mUnk_04.mUnk_04;
    e = mUnk_04.mUnk_08;
    if (data_0203bcd4 != 74) {
        b = 2;
    }
    if (mUnk_14 & 1 << data_020887f0) {
        c = 1;
        if (func_0204354c(&mUnk_1a, 50, 1)) {
            mUnk_18 ^= 1;
            mUnk_1a = 0;
        }
    }
    if (c != 0) {
        func_ov127_0209a024(data_ov129_0211d498[mUnk_18], d - 15, e, -1, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_14 & 1 << i && data_02088854[i] & 2) {
            if (a > 0) {
                func_ov127_0209a024(data_ov127_020b6ef0[4], d, e, -1, -1);
                d += 22;
            }
            func_ov129_020b90e4(i, d, e, -1, -1);
            d += 20;
            a++;
        }
    }

    if (c != 0) {
        func_ov127_0209a024(data_ov129_0211d498[mUnk_18 + 2], d - 10 + b, e, -1, -1);
    }
    s32 f;
    if (a == 2) {
        f = mUnk_04.mUnk_04 + 84 + b;
    } else {
        f = mUnk_04.mUnk_04 + 42 + b;
    }
    if (mUnk_10 < 100) {
        func_ov129_020b8ef4(f, e, mUnk_10, -1, -1, 1, 60);
    } else {
        func_ov129_020b8924(f, e, mUnk_10, -1, -1, 1, 0);
    }
}

void UnkStruct_02109004::func_ov129_02108fdc(UnkStruct_020391e8 *a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 0;
    mUnk_18 = 0;
    mUnk_1a = 0;
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
}

UnkStruct_02109004::~UnkStruct_02109004() {}

UnkStruct_02109004::UnkStruct_02109004() {
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void UnkStruct_0210d594::func_v2() {
    s32 a = mUnk_04.mUnk_04 - 8 >> 12;
    s32 b = mUnk_04.mUnk_08 >> 12;
    if (mUnk_30 > 9) {
        a -= 8;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], a, b, 0);
    s32 c;
    switch (mUnk_20) {
        case 0:
            c = 20;
            break;
        case 1:
            c = 80;
            break;
        case 2:
            c = 0;
            break;
        case 3:
            c = 40;
            break;
        default:
            c = 60;
            break;
    }
    func_ov129_020b8ef4(a + 16, b, mUnk_30, -1, -1, 2, c);
}

void UnkStruct_0210d594::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10(&mUnk_04, &mUnk_24, 2048, 4096);
}

void UnkStruct_0210d594::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 0x10000;
    mUnk_20 = b;
    mUnk_30 = c;
    func_ov129_0210c2e8(mUnk_20, c);
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020bba38::func_ov129_021091d8(UnkStruct_020391e8 *a, s16 b, s16 c) {
    Unk020bbb7cA v1;
    v1.mUnk_00.mUnk_04 = a->mUnk_04;
    v1.mUnk_00.mUnk_08 = a->mUnk_08;
    v1.mUnk_0c = b;
    v1.mUnk_0e = c;
    func_ov129_020bf9e4(&v1);
}

void UnkStruct_0210921c::func_v0(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1 = a->mUnk_00;
    func_v3(&v1, a->mUnk_0c, a->mUnk_0e);
}

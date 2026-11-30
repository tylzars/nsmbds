#include "ov129/code_0210bce8_ov129.h"
#include "registers.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "code_01ff8f20.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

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
    data_ov129_02122500 = mUnk_10.func_ov130_02125434(0)->mUnk_1c;
    mUnk_10.mUnk_30 = this;
    mUnk_10.func_ov130_02125460(func_ov129_0210c10c);
    mUnk_dc.mUnk_30 = this;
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

UnkStruct_0210beb4::UnkStruct_0210beb4() : mUnk_24c(-1) {}

void func_ov129_0210c10c(Unk0210c10cA *a) {
    a->mUnk_1c = func_ov129_0210c164;
    a->mUnk_90 = 2;
    a->mUnk_24 = func_ov129_0210c17c;
    a->mUnk_92 = 3;
}

void func_ov129_0210c138(UnkStruct_0210beb4 *a, Unk0210c164A *b) {
    b->mUnk_b0->mUnk_14 = data_ov129_02122500 + data_ov129_021160ec[a->mUnk_24c];
}

void func_ov129_0210c164(Unk0210c164A *a) {
    func_ov129_0210c138(a->mUnk_04->mUnk_2c, a);
}

void func_ov129_0210c17c(Unk0210c164A *a) {
    s32 v1 = (a->mUnk_08 & 0x10) ? a->mUnk_ae : -1;
    if (v1 != 15) {
        return;
    }
    s32 v2 = a->mUnk_e0;
    s32 v3 = a->mUnk_e4;
    s32 v4[3];
    v4[0] = v2;
    v4[1] = v2;
    v4[2] = v2;
    func_01ff8f20(27, v4, 3);
    s32 v5 = 30;
    func_01ff8f20(19, &v5, 1);
    s32 v6[3];
    v6[0] = v3;
    v6[1] = v3;
    v6[2] = v3;
    func_01ff8f20(27, v6, 3);
}

void func_ov129_0210c200(UnkStruct_02039208 *a) {
    u32 v1;
    {
        UnkStruct_02039208 v2(a->mUnk_04, a->mUnk_08, a->mUnk_0c);
        v1 = func_02022890(0, 4, v2, 0, 0, 0, 0);
    }
    u32 v3;
    {
        UnkStruct_02039208 v4(a->mUnk_04, a->mUnk_08, a->mUnk_0c);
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

void func_ov129_0210c2e8(s32 a, s32 b) {
    OFFSET_PTR(UnkStruct_02109004, data_ov129_021214c0, 0x27e0)[func_ov129_0210d2e4(a)].mUnk_10 += b;
}

void func_ov129_0210c324(Unk0210926cA *a, s16 b, s16 c) {
    s32 v2 = a->mUnk_02 << 12;
    s32 v1 = a->mUnk_00 << 12;
    UnkStruct_020391e8 v3(v1, v2);
    UnkStruct_020391e8 v4(v1, v2);
    OFFSET_PTR(UnkStruct_020bba38, data_ov129_021214c0, 0x29b8)->func_ov129_021091d8(&v4, b, c);
}

void func_ov129_0210c39c(s32 a, UnkStruct_02039208 *b, Unk0210926cA *c) {
    func_ov129_0210c404(b, c);
    func_ov129_0210c490(a, c);
}

void func_ov129_0210c3cc(s32 a, Unk0210926cA *b, UnkStruct_02039208 *c) {
    Unk0210926cA v1;
    v1.mUnk_00 = b->mUnk_00;
    v1.mUnk_02 = b->mUnk_02;
    func_ov129_0210c4cc(a, &v1);
    func_ov129_0210c440(&v1, c);
}

// non-matching: regs, sched: v2 in ip vs r3 and v4 in ip vs r3, add r3, r2, #524288 before rsb r2, ip, #0 vs after rsb
// ip, r3, #0, asr r3, r3, #12 vs asr ip, ip, #12, strh r3, [r1] vs strh r0, [r1], sub r0, r0, ip, asr #1 vs sub r0, ip,
// r3, asr #1; 7 words differ (first +0x4)
void func_ov129_0210c404(UnkStruct_02039208 *a, Unk0210926cA *b) {
    UnkStruct_02039208 v1 = *a;
    s32 v2 = v1.mUnk_08;
    s32 v3 = v1.mUnk_04;
    s32 v4 = data_ov129_0211b5ac;
    b->mUnk_00 = (v3 + 0x80000) >> 12;
    b->mUnk_02 = (-v2 >> 12) - (v4 >> 1);
}

// non-matching: size: no sub sp, sp, #8 at entry and no add sp, sp, #8 before bx lr; ldrsh ip, [r0] vs ldrsh r3, [r0];
// str ip, [r1, #4] before ldr r2, [r2] vs str r2, [r1, #4] after rsb r0, r0, #0; mov r3, #0 with str r3, [r1, #12] vs
// mov r0, #0 with str r0, [r1, #12]; size 0x48 vs 0x50
void func_ov129_0210c440(Unk0210926cA *a, UnkStruct_02039208 *b) {
    b->mUnk_04 = (a->mUnk_00 - 128) << 12;
    b->mUnk_08 = -(s16) (a->mUnk_02 + ((data_ov129_0211b5ac << 15) >> 16)) << 12;
    b->mUnk_0c = 0;
}

void func_ov129_0210c490(s32 a, Unk0210926cA *b) {
    if (func_ov129_0210d2e4(a) == 0) {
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

void func_ov129_0210c508(s32 a, Unk0210926cA *b) {
    if (func_ov129_0210d298(a) == 0) {
        return;
    }
    b->mUnk_00 = 255 - b->mUnk_00;
    s32 v1 = func_ov127_02099ae0();
    b->mUnk_02 = -1 - b->mUnk_02 - v1;
}

s32 UnkStruct_021087ac::func_v20(s32 a) {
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

s32 UnkStruct_021087ac::func_vd3() {
    return 1;
}

s32 UnkStruct_021087ac::func_vd9() {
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
        func_02045808((Unk02039208 *) &v3, 0x2000);
        func_02045760((Unk02039208 *) &v3, 0x1000);
    } else {
        func_02045808((Unk02039208 *) &v3, -0x2000);
        func_02045760((Unk02039208 *) &v3, -0x1000);
    }
    func_020580c4(0, (s16) v3.mUnk_04, (s16) v3.mUnk_08, (s16) v3.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf8f0();
    func_ov129_02109678();
    func_ov129_02109ff4();
    func_ov129_0210a8dc();
    return 1;
}

s32 UnkStruct_021087ac::func_vd6() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x29b8)->func_ov129_020bf920();
    (this->*mUnk_f04)();
    func_ov129_021096c0();
    func_ov129_0210a048();
    func_ov129_0210a924();
    return 1;
}

void UnkStruct_021087ac::func_ov129_0210c954() {}

void UnkStruct_021087ac::func_ov129_0210c958() {
    mUnk_f04 = data_ov129_0211b5e8;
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
        s32 v6 = (s32) func_0200e6a4() * 2 >> 12;
        s32 v7 = (s32) func_0200e6a4() * 3 >> 12;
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

void UnkStruct_021087ac::func_ov129_0210cb28() {
    func_ov129_0210ab84();
    func_ov129_02109480();
    mUnk_f12 = 120;
    func_ov130_02122d50();
    mUnk_f04 = data_ov129_0211b600;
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

void UnkStruct_021087ac::func_ov129_0210cc28() {
    mUnk_f04 = data_ov129_0211b5f8;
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

void UnkStruct_021087ac::func_ov129_0210ccf4() {
    mUnk_f10 = 60;
    mUnk_f12 = 0;
    mUnk_f14 = 4;
    mUnk_f16 = 1;
    mUnk_f04 = data_ov129_0211b680;
}

void UnkStruct_021087ac::func_ov129_0210cd34() {
    if (mUnk_f18.func_ov129_02108bf0() != 0) {
        func_ov129_0210ccf4();
    }
}

void UnkStruct_021087ac::func_ov129_0210cd60() {
    if (data_02088804 == 2) {
        mUnk_f18.mUnk_00 = *(Unk021089d0Fn *) &data_020848dc;
        func_ov129_0210ccf4();
        return;
    }
    mUnk_f10 = 60;
    mUnk_f12 = 0;
    mUnk_f14 = 4;
    mUnk_f18.func_ov129_02108dc0(mUnk_f0c);
    mUnk_f04 = data_ov129_0211b5b0;
}

#include "ov128/code_020f9fd8_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "main/code_020046d8.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "code_02067258.h"

void UnkStruct_020f7968::func_ov128_020f9fd8(s32 a) {
    if (func_0200513c() == 0) {
        func_ov127_020a4ff0();
        mUnk_2b24 = func_ov127_020a536c();
    }
    func_ov128_020f9c58(a);
    if (mUnk_2520[a].mUnk_04 >> 12 > 64) {
        return;
    }
    mUnk_2b37++;
    mUnk_2520[a].mUnk_04 = 0x40000;
    mUnk_2520[a].mUnk_b8 = 2;
    mUnk_2520[a].mUnk_08 = -0xc00;
    mUnk_2520[a].mUnk_9e = 1200 - mUnk_2aa8;
    mUnk_2520[a].mUnk_8e = 0;
    func_ov128_020b949c(mUnk_2520[a].mUnk_9e);
    func_ov130_021232a8(188);
    for (s32 v1 = 0; v1 < 2; v1++) {
        if (mUnk_2520[a].mUnk_a3[v1] != 0) {
            mUnk_2520[a].mUnk_a6[v1] = 1;
        }
    }
}

void UnkStruct_020f7968::func_ov128_020fa0d0(s32 a) {
    if (mUnk_2b20 == 1) {
        return;
    }
    mUnk_2520[a].mUnk_b8 = 1;
    mUnk_2520[a].mUnk_bd = 0;
}

// non-matching: order: mvn r3, #0 and str r3, [sp] come before ldrb r4, [r0, #1499], not mvn r3, #0 after ldr r2, [r2,
// r3, lsl #2] and str r3, [sp] after ldrb r6, [r2, r1]; the table index is in r4, not r3; ldr r4, [r0, #1312] comes
// before ldrb r6, [r2, r1], not after ldr r1, [r0, #1532]; 14 words differ (first +0xb4)
void UnkStruct_020f7968::func_ov128_020fa100() {
    s32 v1 = 1;
    if (mUnk_2520[0].mUnk_8e != 0 && (mUnk_2520[0].mUnk_8e & 8) != 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    for (s32 v2 = 0; v2 < 2; v2++) {
        if (mUnk_2520[0].mUnk_a3[v2] != 0) {
            func_ov127_0209a024(data_ov127_020b55ec[mUnk_2520[0].mUnk_a6[v2] + 4], mUnk_2520[0].mUnk_10[v2] >> 12,
                                ((mUnk_2520[0].mUnk_1c[v2] - mUnk_25e0[2].mUnk_04) >> 12) - 224, -1, -1);
        }
    }
    if (mUnk_2520[0].mUnk_ba == 0) {
        return;
    }
    u8 *v3 = data_ov128_02100c14[mUnk_2520[0].mUnk_bb];
    s32 v4 = mUnk_2520[0].mUnk_00;
    func_ov127_0209a024(data_ov127_020b6280[v3[mUnk_2520[0].mUnk_bc]], v4 >> 12,
                        ((mUnk_2520[0].mUnk_04 - mUnk_25e0[2].mUnk_04) >> 12) - 224, -1, -1);
}

void UnkStruct_020f7968::func_ov128_020fa20c() {
    if (mUnk_2520[0].mUnk_b9 == 0) {
        return;
    }
    func_ov128_020f9b78(0);
    (this->*data_ov128_021065ec[mUnk_2520[0].mUnk_b8])(0);
    func_ov128_020f9480(0);
    func_ov128_020f9934(0);
    func_ov128_020f9864(0);
}

void UnkStruct_020f7968::func_ov128_020fa28c() {
    mUnk_2520[0].mUnk_b9 = 1;
    mUnk_2520[0].mUnk_b8 = 0;
    mUnk_2520[0].mUnk_00 = 0x80000;
    mUnk_2520[0].mUnk_04 = 0x3e0000;
    mUnk_2520[0].mUnk_ba = 1;
    mUnk_2520[0].mUnk_bb = 0;
    mUnk_2520[0].mUnk_8c = 0;
    mUnk_2520[0].mUnk_bc = 0;
    mUnk_2520[0].mUnk_8e = 0;
    mUnk_2520[0].mUnk_9e = 0;
    mUnk_2520[0].mUnk_88 = 0;
}

void UnkStruct_020f7968::func_ov128_020fa2d4() {
    mUnk_2520[0].mUnk_00 = 0;
    mUnk_2520[0].mUnk_04 = 0;
    mUnk_2520[0].mUnk_b9 = 0;
    mUnk_2520[0].mUnk_ba = 0;
    for (s32 v1 = 0; v1 < 3; v1++) {
        mUnk_2520[0].mUnk_a0[v1] = 0;
        mUnk_2520[0].mUnk_a3[v1] = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020fa310() {
    if (mUnk_2b38 != 0) {
        return;
    }
    for (s32 v1 = 0; v1 < 3; v1++) {
        s32 v2 = mUnk_2520[0].mUnk_04;
        if (v2 >> 12 >= 928) {
            mUnk_25e0[v1].mUnk_04 = 0x260000;
        } else if (v2 >> 12 <= 320) {
            mUnk_25e0[v1].mUnk_04 = 0;
        } else {
            mUnk_25e0[v1].mUnk_04 = v2 - 0x140000;
        }
        if (mUnk_25e0[v1].mUnk_04 >> 15 != mUnk_25e0[v1].mUnk_08 >> 15) {
            func_ov128_020fa43c(v1);
            mUnk_25e0[v1].mUnk_08 = mUnk_25e0[v1].mUnk_04;
        }
    }
    func_02023bbc(0, mUnk_25e0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_25e0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_25e0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_25e0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_25e0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_25e0[2].mUnk_04 >> 12) + 224);
}

void UnkStruct_020f7968::func_ov128_020fa43c(s32 a) {
    s32 v1 = 27;
    if (mUnk_25e0[a].mUnk_04 < mUnk_25e0[a].mUnk_08) {
        v1 = -3;
    }
    s32 v2 = v1 + (mUnk_25e0[a].mUnk_04 >> 15);
    s32 v3 = (v2 & 32) << 5;
    v3 += (v2 & 31) << 5;
    u16 *v4;
    if (a == 0) {
        v4 = (u16 *) G2_GetBG0ScrPtr() + v3;
    } else if (a == 1) {
        v4 = (u16 *) G2_GetBG2ScrPtr() + v3;
    } else {
        v4 = (u16 *) G2_GetBG3ScrPtr() + v3;
    }
    s32 v5 = data_ov128_020fbd3c[a];
    for (s32 v6 = 0; v6 < 32; v6++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v2 << 6) + v6 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v4, 2);
        v4++;
    }
    s32 v7 = v1 + ((mUnk_25e0[a].mUnk_04 + 0xe0000) >> 15);
    s32 v8 = (v7 & 32) << 5;
    v8 += (v7 & 31) << 5;
    u16 *v9;
    if (a == 0) {
        v9 = (u16 *) G2S_GetBG0ScrPtr() + v8;
    } else if (a == 1) {
        v9 = (u16 *) G2S_GetBG2ScrPtr() + v8;
    } else {
        v9 = (u16 *) G2S_GetBG3ScrPtr() + v8;
    }
    for (s32 v10 = 0; v10 < 32; v10++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v7 << 6) + v10 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v9, 2);
        v9++;
    }
}

void UnkStruct_020f7968::func_ov128_020fa5b0() {
    void *v1 = func_020087f0(0xe304);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe30e);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe304);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe309);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG2ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe30e);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG0ScrPtr());
    func_020087c0(v1);
}

void UnkStruct_020f7968::func_ov128_020fa69c() {
    for (s32 v1 = 0; v1 < 3; v1++) {
        mUnk_25e0[v1].mUnk_00 = 0;
        mUnk_25e0[v1].mUnk_04 = 0x260000;
        mUnk_25e0[v1].mUnk_08 = 0x260000;
    }
    func_02023bbc(0, mUnk_25e0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_25e0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_25e0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_25e0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_25e0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_25e0[2].mUnk_04 >> 12) + 224);
}

BOOL UnkStruct_020f7968::func_ov128_020fa758() {
    if (mUnk_2b2a != 0) {
        mUnk_2b2a--;
        if (mUnk_2b2a == 0) {
            return TRUE;
        }
    }
    if (mUnk_2b37 != 0) {
        mUnk_2b36++;
        return TRUE;
    }
    if (mUnk_2aac == 0 && mUnk_2aa4 == 0) {
        func_ov130_021232a8(185);
        mUnk_2520[0].mUnk_b8 = 4;
        mUnk_2520[0].mUnk_bb = 3;
        mUnk_2520[0].mUnk_08 = -0x1000;
        mUnk_2b38 = 1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020f7968::func_ov128_020fa800() {
    func_ov128_020f8490();
    func_ov128_020fa20c();
    func_ov128_020fa310();
    if (mUnk_2b28 == 0) {
        return;
    }
    mUnk_2b28--;
    if (mUnk_2b28 != 0) {
        return;
    }
    func_ov128_020f7ff0();
    if (mUnk_2b36 != 0) {
        func_ov127_020996ac(27);
        func_ov128_020bc120(4);
        func_ov128_020ba26c(19);
    } else {
        func_ov127_020996ac(27);
        func_ov128_020ba26c(3);
    }
    mUnk_b2 = 0;
}

void UnkStruct_020f7968::func_ov128_020fa890() {
    if (func_ov128_020fa758() != 0) {
        mUnk_2b20 = 3;
        mUnk_2b28 = 48;
    } else {
        func_ov128_020f7e20();
        func_ov128_020f7968();
        func_ov128_020f8490();
        func_ov128_020fa20c();
        func_ov128_020fa310();
    }
}

void UnkStruct_020f7968::func_ov128_020fa8ec() {
    func_ov128_020f8958();
    func_ov128_020f8490();
    func_ov128_020fa20c();
    if (mUnk_2608 != 0) {
        return;
    }
    mUnk_2b28++;
    if (mUnk_2b28 < 32) {
        return;
    }
    func_ov127_020996ac(13);
    mUnk_2b20 = 2;
    func_ov128_020f95e8();
    func_ov128_020f7fa4();
    func_ov128_020f7a80();
}

void UnkStruct_020f7968::func_ov128_020fa964() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020f8a14();
    func_ov128_020f88b8();
    mUnk_2b20 = 1;
}

void UnkStruct_020f7968::func_ov128_020fa9a8() {
    func_ov128_020fa2d4();
    func_ov128_020fa69c();
    func_ov128_020f8a48();
    func_ov128_020f88f8();
    func_ov128_020f8810();
    func_ov128_020f7ff0();
    func_ov128_020f7c94();
    func_ov128_020f7ae4();
    mUnk_2b34 = 0;
    mUnk_2b35 = 0;
    mUnk_2b36 = 0;
    mUnk_2b37 = 0;
    mUnk_2b38 = 0;
    mUnk_2b2a = 0;
}

UnkStruct_020f7968::~UnkStruct_020f7968() {
    func_ov127_020a521c();
    if (func_ov127_020a6c18() != 0) {
        func_ov127_020a6be0();
    }
    if (mUnk_2b2c != 0) {
        func_02044a50(mUnk_2b2c);
        mUnk_2b2c = 0;
    }
    if (mUnk_2b30 != 0) {
        func_02044a50(mUnk_2b30);
        mUnk_2b30 = 0;
    }
}

UnkStruct_020f7968::UnkStruct_020f7968() {}

void UnkStruct_020f7968::func_v3(s32 a) {
    func_ov128_020fa9a8();
    func_ov128_020fa5b0();
    func_ov128_020fa28c();
    func_ov128_020f850c();
    func_ov128_020f7c2c();
    mUnk_2b20 = 0;
}

BOOL UnkStruct_020f7968::func_vd9() {
    func_ov128_020f890c();
    func_ov128_020f7cbc();
    func_ov128_020fa100();
    func_ov128_020f8400();
    func_ov128_020f7afc();
    return TRUE;
}

BOOL UnkStruct_020f7968::func_vd6() {
    (this->*data_ov128_021065cc[mUnk_2b20])();
    func_ov128_020f8838();
    func_ov128_020f7ba4();
    return TRUE;
}

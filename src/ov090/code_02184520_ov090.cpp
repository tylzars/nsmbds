#include "ov090/code_02184520_ov090.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02021108.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021854d4::UnkStruct_021854d4() {}

Unk02184dccFn data_ov090_021855e0 = &UnkStruct_02184dcc::func_ov090_021801f4;
Unk02184dccFn data_ov090_021855e8 = &UnkStruct_02184dcc::func_ov090_0217ff28;

void UnkStruct_02184390::func_ov090_02184520(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v6 = v5->mUnk_04 + mUnk_00.mUnk_04;
        s32 v7 = v5->mUnk_0c + mUnk_00.mUnk_0c;
        s32 v8 = v5->mUnk_08 + mUnk_00.mUnk_08;
        a->mUnk_5c.mUnk_04 = v6;
        a->mUnk_5c.mUnk_08 = v8;
        a->mUnk_5c.mUnk_0c = v7;
        mUnk_14[v3].func_v2();
    }
    a->mUnk_5c.mUnk_04 = v1.mUnk_04;
    a->mUnk_5c.mUnk_08 = v1.mUnk_08;
    a->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_02184390::func_ov090_02184628(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v9 = v5->mUnk_04 + mUnk_00.mUnk_04;
        s32 v10 = v5->mUnk_0c + mUnk_00.mUnk_0c;
        s32 v11 = v5->mUnk_08 + mUnk_00.mUnk_08;
        a->mUnk_5c.mUnk_04 = v9;
        a->mUnk_5c.mUnk_08 = v11;
        a->mUnk_5c.mUnk_0c = v10;
        {
            UnkStruct_020391e8 v6;
            v6.mUnk_04 = v2[v3].mUnk_04;
            v6.mUnk_08 = v2[v3].mUnk_08;
            UnkStruct_020391e8 v7;
            v7.mUnk_04 = v2[v3 + 1].mUnk_04;
            v7.mUnk_08 = v2[v3 + 1].mUnk_08;
            mUnk_14[v3].func_0201b964((Unk0201a834A *) a, &v6, &v7);
        }
        mUnk_14[v3].func_0201c080();
    }
    a->mUnk_5c.mUnk_04 = v1.mUnk_04;
    a->mUnk_5c.mUnk_08 = v1.mUnk_08;
    a->mUnk_5c.mUnk_0c = v1.mUnk_0c;
}

void UnkStruct_02184390::func_ov090_02184788() {
    s32 v1 = (mUnk_10 + 2) << 16;
    mUnk_164[0].mUnk_04 = -v1;
    mUnk_164[0].mUnk_08 = 0xc800;
    mUnk_164[1].mUnk_04 = 0x8000 - v1;
    mUnk_164[1].mUnk_08 = 0x18800;
    mUnk_164[2].mUnk_04 = v1 - 0x8000;
    mUnk_164[2].mUnk_08 = 0x18800;
    mUnk_164[3].mUnk_04 = v1;
    mUnk_164[3].mUnk_08 = 0xc800;
}

// non-matching: regs, order: ldr ip, [pc, #144] and str r8, [ip, #4] vs ldr r3, [pc, #144] and str r8, [r3, #4]; add
// r5, r0, #8 and str r5, [r3] at +0x20 vs add r7, r0, #8 and str r7, [r4] at +0x50; pool word data_0208b494 vs
// data_ov090_02185484 at +0xb0; 9 words differ (first +0x10)
void UnkStruct_021847cc::func_ov090_021847cc(UnkStruct_02039208 *a, u16 b) {
    UnkStruct_02039208 v1(0x100000, 0x100000, 0x100000);
    data_0208b498 = (u32 *) data_ov090_02185484;
    data_0208b4a0 = 0x12;
    data_0208b4b4.mUnk_04 = 0x100000;
    data_0208b4b4.mUnk_08 = 0x100000;
    data_0208b4b4.mUnk_0c = 0x100000;
    data_0208b494 = (u16 *) mUnk_08;
    data_0208b49c = mUnk_50;
    data_0208b4a4 = mUnk_54;
    UnkStruct_02039208 v2 = *a;
    func_02021338((Unk02021338 *) &v2);
}

// non-matching: frame, regs, order: sub sp, sp, #36 vs #76 (add sp, sp, #36 vs #76); str r2, [sp, #4] then str r2, [sp]
// vs str r2, [sp] then str r2, [sp, #4]; v5 in r8 vs r9, v6 in sl vs r8, v7 in r9 vs sl; ldrsh r6, [r2, r4] and ldrsh
// r7, [r2, r5] vs r4 and r5; 97 words differ (first +0x4)
void UnkStruct_021847cc::func_ov090_02184890(UnkStruct_02039208 *a, s32 b) {
    s32 v1 = b / 7;
    s16 v2 = v1;
    s32 v3 = 2;
    s32 v4 = 0x1000;
    mUnk_08[0][0] = -192;
    mUnk_08[0][1] = -800;
    mUnk_08[1][0] = 192;
    mUnk_08[1][1] = -800;
    s32 v5 = 0;
    s32 v6 = -0x32000;
    s32 v7 = 1;
    s16 v8 = 0;
    do {
        s32 v9 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2];
        s32 v10 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2 + 1];
        v5 = v5 + MUL_FIXED12_ROUNDED(v10, 0xc800);
        v6 = v6 + MUL_FIXED12_ROUNDED(v9, 0xc800);
        if (v7 == 7) {
            a->mUnk_04 = v5;
            a->mUnk_08 = v6;
            a->mUnk_0c = v4;
        }
        s32 v11 = data_02080304[((u16) v8 >> 4) * 2];
        s32 v12 = data_02080304[((u16) v8 >> 4) * 2 + 1];
        v7++;
        v8 = v8 + v2;
        s32 v13 = MUL_FIXED12_ROUNDED(v12, 0xc000);
        mUnk_08[v3][0] = (v5 - v13) >> 8;
        s32 v14 = (v5 + v13) >> 8;
        s32 v15 = MUL_FIXED12_ROUNDED(v11, 0xc000);
        mUnk_08[v3][1] = (v6 - v15) >> 8;
        mUnk_08[v3 + 1][0] = v14;
        mUnk_08[v3 + 1][1] = (v6 + v15) >> 8;
        v3 += 2;
    } while (v7 < 9);
}

void UnkStruct_021847cc::func_ov090_02184ab8(s32 a) {
    u32 v1;
    mUnk_00.func_02018b98(&v1, 0);
    v1 = v1 & ~0xf0000;
    mUnk_50 = v1;
    u32 v2;
    mUnk_00.func_02018b68(&v2, 0);
    mUnk_54 = v2;
}

UnkStruct_021854d4 *func_ov090_02184b00(void) {
    return new UnkStruct_021854d4;
}

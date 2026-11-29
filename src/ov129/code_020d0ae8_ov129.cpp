#include "ov129/code_020d0ae8_ov129.h"

UnkStruct_020ccd94 *func_ov129_020d0ae8(void) {
    return new UnkStruct_020ccd94();
}

UnkStruct_020d0b14::~UnkStruct_020d0b14() {}

// non-matching: size, frame: add r0, r0, r2 at +0x14 then add sl, r0, r1, lsl #4, not add r4, r0, r1, lsl #4 at +0x8
// then add r0, r4, #4096; add fp, sl, #4 at +0x48, not add r6, r4, r2 and add fp, r4, r3; size 0x168 vs 0x174
void UnkStruct_020d0b14::func_ov129_020d0b5c(s32 a) {
    Unk020d0b14 *v1 = &mUnk_1790[a];
    u8 v2 = 9 - data_ov129_02115144[v1->mUnk_0d];
    s32 v3 = a & 4;
    s32 v4 = a & 3;
    u16 v5 = 0;
    s32 *v7 = &v1->mUnk_04;
    s32 *v8 = &v1->mUnk_00;
    for (s32 i = 0; i < 9; i++) {
        u16 *v6;
        if (i == v2) {
            v5 = 18;
        }
        if (mUnk_1826[data_020887f0] == 0) {
            if (v3 != 0) {
                v6 = (u16 *) G2_GetBG3ScrPtr() + *v8 + ((i + *v7) << 5);
            } else {
                v6 = (u16 *) G2S_GetBG3ScrPtr() + *v8 + ((i + *v7) << 5);
            }
        } else {
            if (v3 != 0) {
                v6 = (u16 *) G2S_GetBG3ScrPtr() + *v8 + ((i + *v7) << 5);
            } else {
                v6 = (u16 *) G2_GetBG3ScrPtr() + *v8 + ((i + *v7) << 5);
            }
        }
        for (s32 j = 0; j < 6; j++) {
            MIi_CpuClear16(data_ov129_0211939c[v4][v5], v6, 2);
            v5++;
            v6++;
        }
    }
}

void UnkStruct_020d0b14::func_ov129_020d0cd0(s32 a) {
    mUnk_1790[a].mUnk_0c = 0;
    func_ov129_020d0b5c(a);
}

void UnkStruct_020d0b14::func_ov129_020d0cec(s32 a) {
    mUnk_1790[a].mUnk_08++;
    if (mUnk_1790[a].mUnk_08 < data_ov129_02115170[mUnk_1790[a].mUnk_0d]) {
        return;
    }
    mUnk_1790[a].mUnk_08 = 0;
    mUnk_1790[a].mUnk_0d++;
    func_ov129_020d0b5c(a);
    if (mUnk_1790[a].mUnk_0d >= 8) {
        mUnk_1790[a].mUnk_08 = 0;
        mUnk_1790[a].mUnk_0c = 0;
    }
}

void UnkStruct_020d0b14::func_ov129_020d0d88() {}

Unk020d0b14FnB data_ov129_02121ca8[3] = {&UnkStruct_020d0b14::func_ov129_020d2cb0,
                                         &UnkStruct_020d0b14::func_ov129_020d2c88,
                                         &UnkStruct_020d0b14::func_ov129_020d2c70};

Unk020d0b14Fn data_ov129_02121d00[7] = {&UnkStruct_020d0b14::func_ov129_020d25b8,
                                        &UnkStruct_020d0b14::func_ov129_020d2434,
                                        &UnkStruct_020d0b14::func_ov129_020d2344,
                                        &UnkStruct_020d0b14::func_ov129_020d22e8,
                                        (Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d22e4,
                                        &UnkStruct_020d0b14::func_ov129_020d204c,
                                        &UnkStruct_020d0b14::func_ov129_020d2004};

Unk020d0b14Fn data_ov129_02121cc0[4] = {
    &UnkStruct_020d0b14::func_ov129_020d1fdc, &UnkStruct_020d0b14::func_ov129_020d1ebc,
    &UnkStruct_020d0b14::func_ov129_020d1e60, &UnkStruct_020d0b14::func_ov129_020d1e00};

Unk020d0b14Fn data_ov129_02121ce0[4] = {
    &UnkStruct_020d0b14::func_ov129_020d13d0, &UnkStruct_020d0b14::func_ov129_020d12d8,
    (Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d12d4, &UnkStruct_020d0b14::func_ov129_020d1264};

Unk020d0b14Fn data_ov129_02121c90[3] = {(Unk020d0b14Fn) &UnkStruct_020d0b14::func_ov129_020d0d88,
                                        &UnkStruct_020d0b14::func_ov129_020d0cec,
                                        &UnkStruct_020d0b14::func_ov129_020d0cd0};

#include "ov129/code_020bd4d8_ov129.h"

void func_ov129_020bd4d8(s32 a) {
    if (a > 16384) {
        a = 16384;
    }
    s32 v1 = FX_Sqrt(a);
    data_ov129_02118748 = (s32) (((s64) v1 * -9216 + 0x800) >> 12);
    data_ov129_02118758 = (s32) (((s64) data_ov129_0211874c * a + 0x800) >> 12);
    data_ov129_02118750 = (s32) (((s64) v1 * 19456 + 0x800) >> 12);
    data_ov129_02118764 = (s32) (((s64) v1 * 512 + 0x800) >> 12);
    data_ov129_0211875c = (s32) (((s64) v1 * 384 + 0x800) >> 12);
    data_ov129_02118744 = (s32) (((s64) v1 * 20480 + 0x800) >> 12);
}

void func_ov129_020bd60c(void) {
    s32 v1 = 0;
    if (data_ov129_021219e8 > 0) {
        do {
            func_ov129_020be0f4(&data_ov129_021219ec[v1]);
            v1++;
        } while (v1 < data_ov129_021219e8);
    }
}

static inline void func_ov129_020bd664_inline(UnkStruct_02039208 *a, const Unk02039208A &b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, (Vec3 *) &b, (Vec3 *) (Unk02039208A *) a);
}

void func_ov129_020bd664(void) {
    data_ov129_021219e4 += 0x800;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        func_ov129_020be2c4(&data_ov129_021219ec[i]);
    }
    for (s32 i = 0; i < data_ov129_021219e8 - 1; i++) {
        if (data_ov129_021219ec[i].func_v2() != 0) {
            for (s32 j = i + 1; j < data_ov129_021219e8; j++) {
                if (data_ov129_021219ec[i].func_v3() != data_ov129_021219ec[j].func_v3()) {
                    if (data_ov129_021219ec[j].func_v2() != 0) {
                        UnkStruct_02039208 v1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                            &data_ov129_021219ec[i].mUnk_18, (Vec3 *) &data_ov129_021219ec[j].mUnk_18.mUnk_04);
                        s32 v2 = VEC_Mag((Vec3 *) ((u8 *) &v1 + 4));
                        if (v2 < 98304) {
                            UnkStruct_02039208 v3(v1);
                            if (func_020458b0((Unk02039208 *) &v3) != 0) {
                                UnkStruct_02039208 v4 =
                                    ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&v3, 98304 - v2);
                                data_ov129_021219ec[i].mUnk_18.func_ov000_020a0aac_inline(v4);
                                func_ov129_020bd664_inline(&data_ov129_021219ec[j].mUnk_18, v4);
                                data_ov129_021219ec[i].mUnk_28.func_ov000_020a0aac_inline(v3);
                                func_ov129_020bd664_inline(&data_ov129_021219ec[j].mUnk_28, v3);
                                if (v3.mUnk_08 > 2048) {
                                    UnkStruct_02039208 *v9 = &data_ov129_021219ec[j].mUnk_18;
                                    Unk020bd664A *v10 = &data_ov129_021219ec[i];
                                    v10->mUnk_08 = v9->mUnk_04;
                                    v10->mUnk_0c = v9->mUnk_08;
                                    v10->mUnk_10 = v9->mUnk_0c;
                                    data_ov129_021219ec[i].mUnk_14 = 3;
                                    data_ov129_021219ec[j].mUnk_14 = 4;
                                    if (data_ov129_02121a1c != 0) {
                                        data_ov129_02121a1c(&data_ov129_021219ec[i], &data_ov129_021219ec[j]);
                                    }
                                    s32 v5 = data_ov129_021219ec[i].mUnk_28.mUnk_08;
                                    if (v5 < 6144) {
                                        v5 = 6144;
                                    }
                                    data_ov129_021219ec[i].mUnk_28.mUnk_08 = v5;
                                    s32 v6 = data_ov129_021219ec[i].mUnk_28.mUnk_08;
                                    if (v6 > -6144) {
                                        v6 = -6144;
                                    }
                                    data_ov129_021219ec[j].mUnk_28.mUnk_08 = v6;
                                } else if (v3.mUnk_08 < -2048) {
                                    UnkStruct_02039208 *v11 = &data_ov129_021219ec[i].mUnk_18;
                                    Unk020bd664A *v12 = &data_ov129_021219ec[j];
                                    v12->mUnk_08 = v11->mUnk_04;
                                    v12->mUnk_0c = v11->mUnk_08;
                                    v12->mUnk_10 = v11->mUnk_0c;
                                    data_ov129_021219ec[j].mUnk_14 = 3;
                                    data_ov129_021219ec[i].mUnk_14 = 4;
                                    if (data_ov129_02121a1c != 0) {
                                        data_ov129_02121a1c(&data_ov129_021219ec[j], &data_ov129_021219ec[i]);
                                    }
                                    s32 v7 = data_ov129_021219ec[i].mUnk_28.mUnk_08;
                                    if (v7 < 6144) {
                                        v7 = 6144;
                                    }
                                    data_ov129_021219ec[j].mUnk_28.mUnk_08 = v7;
                                    s32 v8 = data_ov129_021219ec[i].mUnk_28.mUnk_08;
                                    if (v8 > -6144) {
                                        v8 = -6144;
                                    }
                                    data_ov129_021219ec[i].mUnk_28.mUnk_08 = v8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void func_ov129_020bda44(void) {
    func_ov129_020bd4d8(4096);
    data_ov129_0211874c = 224;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        func_ov129_020bf3ac(&data_ov129_021219ec[i]);
    }
    data_ov129_02121a08 = 0;
    data_ov129_02118754 = 188;
    data_ov129_021219dc = 0;
    data_ov129_021219f4 = data_ov127_020b3870;
    data_ov129_021219d8 = 0;
}

void func_ov129_020bdb00(void) {
    data_ov129_021219e0 = 0;
}

void func_ov129_020bdb14(void) {
    data_ov129_021219e0 = 1;
}

// non-matching: size, frame: `push {r4, lr}` with no `sub sp, sp, #4`, loop counter in r4, count in r2, pointer in lr
// and `ldr r3, [r0, #4]` before the loop, not `push {r4, r5, lr}`, `sub sp, sp, #4`, counter in r5, count in ip,
// pointer in r4 and `ldr r0, [r3, #4]` inside the loop; each return lacks `add sp, sp, #4`; size 0x78 vs 0x88
BOOL func_ov129_020bdb28(void) {
    s32 v1 = 0;
    if (data_ov129_021219e8 > 0) {
        Unk020bd664A *v2 = data_ov129_021219ec;
        do {
            if (v2->mUnk_4c.mUnk_00 != data_ov129_02118818.mUnk_00) {
                return 0;
            }
            if (v2->mUnk_4c.mUnk_04 != data_ov129_02118818.mUnk_04 && v2->mUnk_4c.mUnk_00 != 0) {
                return 0;
            }
            v1++;
            v2++;
        } while (v1 < data_ov129_021219e8);
    }
    return 1;
}

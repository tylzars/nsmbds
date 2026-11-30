#include "ov129/code_020c4780_ov129.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline void func_ov129_020c4780_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, b, (Vec3 *) (Unk02039208A *) a);
}

// non-matching: size, frame: this in r6, i in r5 and v4 in r4, not r4, r9 and r8; v6, v7 and v15 stored to [sp], [sp, #4],
// [sp, #8], not [sp, #4], [sp, #8], [sp]; add r0, sp, #36 before the func_ov129_020c4520 call and ldr r2, [sp, #36]
// then str r2, [r6] after it, not mov r0, r4 before it; size 0x710 vs 0x728
BOOL UnkStruct_020c3ab0::func_ov129_020c4780() {
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] != 0 && data_ov129_02121bdc[i]->func_v3()) {
            UnkStruct_02039208 v1 = *data_ov129_02121bdc[i]->func_v0();
            UnkStruct_02039208 v2 = *data_ov129_02121bdc[i]->func_v1();
            UnkStruct_02039208 v3 =
                ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v1, (Vec3 *) &v2.mUnk_04);
            func_ov129_020c4780_inline(&v1, &mUnk_0c);
            func_ov129_020c4780_inline(&v2, &mUnk_0c);
            s32 v4 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x28)),
                                    (Vec3 *) (Unk02039208A *) &v1);
            s32 v5 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x18)),
                                    (Vec3 *) (Unk02039208A *) &v1);
            s32 v6 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x28)),
                                    (Vec3 *) (Unk02039208A *) &v2);
            s32 v7 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x18)),
                                    (Vec3 *) (Unk02039208A *) &v2);
            VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x18)),
                           (Vec3 *) (Unk02039208A *) &v3);
            VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x28)),
                           (Vec3 *) (Unk02039208A *) &v3);
            UnkStruct_020391e8 v8(v6, v7);
            UnkStruct_020391e8 v9(v4, v5);
            UnkStruct_020391e8 v10(-mUnk_70, 0);
            UnkStruct_020391e8 v11(mUnk_70, 0);
            UnkStruct_020391e8 v12 =
                ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v10, &v11.mUnk_04);
            UnkStruct_020391e8 v13 =
                ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v10, &v8.mUnk_04);
            UnkStruct_020391e8 v14 =
                ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v10, &v9.mUnk_04);
            s32 v15 = 0;
            s32 v16 = func_02045d74((Unk020391e8 *) &v12, &v13.mUnk_04);
            s32 v17 = func_02045d74((Unk020391e8 *) &v12, &v14.mUnk_04);
            if (v16 < -1) {
                v16 = -1;
            } else if (v16 > 1) {
                v16 = 1;
            }
            if (v17 < -1) {
                v17 = -1;
            } else if (v17 > 1) {
                v17 = 1;
            }
            if (v16 * v17 <= 0 && v16 > v17) {
                v12 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v8, &v9.mUnk_04);
                v13 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v8, &v10.mUnk_04);
                v14 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&v8, &v11.mUnk_04);
                v16 = func_02045d74((Unk020391e8 *) &v12, &v13.mUnk_04);
                v17 = func_02045d74((Unk020391e8 *) &v12, &v14.mUnk_04);
                if (v16 < -1) {
                    v16 = -1;
                } else if (v16 > 1) {
                    v16 = 1;
                }
                if (v17 < -1) {
                    v17 = -1;
                } else if (v17 > 1) {
                    v17 = 1;
                }
                if (v16 * v17 <= 0) {
                    v15 = 1;
                }
            }
            if (v15 != 0) {
                mUnk_48.mUnk_04 = v1.mUnk_04;
                mUnk_48.mUnk_08 = v1.mUnk_08;
                mUnk_48.mUnk_0c = v1.mUnk_0c;
                mUnk_58.mUnk_04 = v3.mUnk_04;
                mUnk_58.mUnk_08 = v3.mUnk_08;
                mUnk_58.mUnk_0c = v3.mUnk_0c;
                s32 v18 = func_01ffc9c0(v4 < 0 ? -v4 : v4, mUnk_70);
                if ((s32) (((s64) (v4 < 0 ? -v4 : v4) * mUnk_70 + 0x800) >> 12) < 0x400000) {
                    data_ov129_02121bdc[i]->mUnk_1c = 2;
                    func_ov129_020b9c28(0x140, mUnk_0c.x,
                                        (data_ov129_021189ac * (4096 - v18) + data_ov129_021189a8 * v18) >> 12);
                } else {
                    data_ov129_02121bdc[i]->mUnk_1c = 1;
                    func_ov129_020b9c28(0x13d, mUnk_0c.x,
                                        (data_ov129_021189bc * (4096 - v18) + data_ov129_021189b0 * v18) >> 12);
                }
                data_ov129_02121bdc[i]->mUnk_04.mUnk_04 = mUnk_1c.x;
                data_ov129_02121bdc[i]->mUnk_04.mUnk_08 = mUnk_1c.y;
                data_ov129_02121bdc[i]->mUnk_04.mUnk_0c = mUnk_1c.z;
                data_ov129_02121bdc[i]->mUnk_14 = v4;
                data_ov129_02121bdc[i]->mUnk_18 = mUnk_70;
                mUnk_33c = 0;
                func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
                mUnk_340--;
                if (mUnk_340 == 0) {
                    mUnk_344 = 3;
                    mUnk_00 = func_ov129_020c4520();
                    return 1;
                }
                mUnk_342++;
            } else if (mUnk_334 != 0) {
                UnkStruct_02039208 v19 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                    &v1, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
                             (UnkStruct_02039208 *) ((u8 *) this + 0x28), mUnk_70)
                             .mUnk_04);
                UnkStruct_02039208 v20 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &v1, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
                             (UnkStruct_02039208 *) ((u8 *) this + 0x28), mUnk_70)
                             .mUnk_04);
                if (v19.mUnk_08 < 0x30000 && v19.mUnk_08 > 0) {
                    if (v19.mUnk_04 > -0x8000 && v19.mUnk_04 < 0) {
                        if (v3.mUnk_04 > 0) {
                            data_ov129_02121bdc[i]->mUnk_1c = 3;
                        }
                    }
                } else if (v20.mUnk_08 < 0x30000 && v20.mUnk_08 > 0 && v20.mUnk_04 > 0 && v20.mUnk_04 < 0x8000) {
                    if (v3.mUnk_04 < 0) {
                        data_ov129_02121bdc[i]->mUnk_1c = 3;
                    }
                }
            } else {
                UnkStruct_02039208 v19 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(
                    &v1, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
                             (UnkStruct_02039208 *) ((u8 *) this + 0x28), mUnk_70)
                             .mUnk_04);
                UnkStruct_02039208 v20 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    &v1, (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
                             (UnkStruct_02039208 *) ((u8 *) this + 0x28), mUnk_70)
                             .mUnk_04);
                if (v19.mUnk_08 < 0 && v19.mUnk_08 > -0x30000) {
                    if (v19.mUnk_04 > -0x8000 && v19.mUnk_04 < 0) {
                        if (v3.mUnk_04 > 0) {
                            data_ov129_02121bdc[i]->mUnk_1c = 3;
                        }
                    }
                } else if (v20.mUnk_08 < 0 && v20.mUnk_08 > -0x30000 && v20.mUnk_04 > 0 && v20.mUnk_04 < 0x8000) {
                    if (v3.mUnk_04 < 0) {
                        data_ov129_02121bdc[i]->mUnk_1c = 3;
                    }
                }
            }
        }
    }
    return 0;
}

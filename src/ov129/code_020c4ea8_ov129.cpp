#include "ov129/code_020c4ea8_ov129.h"

static inline void func_ov129_020c4ea8_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract((Vec3 *) (Unk02039208A *) a, b, (Vec3 *) (Unk02039208A *) a);
}

// non-matching: size, frame: this in r4 and c in r5, not fp and r4; ldrsh r0, [r2] before ldrsh r6, [r1] ahead of the cmp
// and no second ldrsh of [r1] and [r2] in the swap; add r0, sp, #60 before the func_ov129_020c4520 call and
// ldr r1, [sp, #60] then str r1, [r4] after it, not mov r0, fp; size 0x898 vs 0x8a0
void UnkStruct_020c3ab0::func_ov129_020c4ea8(s16 *a, s16 *b, s32 c) {
    mUnk_68.mUnk_0 = a[0];
    mUnk_68.mUnk_2 = a[1];
    mUnk_6c.mUnk_0 = b[0];
    mUnk_6c.mUnk_2 = b[1];
    a[0] = a[0] - 128;
    a[1] = -a[1];
    b[0] = b[0] - 128;
    b[1] = -b[1];
    if (a[0] > b[0]) {
        s16 v1 = a[0];
        s16 v2 = a[1];
        a[0] = b[0];
        a[1] = b[1];
        b[0] = v1;
        b[1] = v2;
    }
    UnkStruct_02039208 v3(a[0] << 12, a[1] << 12, 0);
    UnkStruct_02039208 v4(b[0] << 12, b[1] << 12, 0);
    mUnk_0c =
        *(Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(
             &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&v3, (Vec3 *) &v4.mUnk_04), 0x800)
             .mUnk_04;
    *(Vec3 *) &mUnk_28.mUnk_04 =
        *(Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&v4, (Vec3 *) &v3.mUnk_04)
             .mUnk_04;
    ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_28);
    UnkStruct_02039208 v5(0, 0, 0x1000);
    mUnk_1c =
        *(Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_020459ac)(&mUnk_28, (Vec3 *) &v5.mUnk_04)
             .mUnk_04;
    if ((mUnk_1c.y < 0 && c == 0) || (mUnk_1c.y > 0 && c != 0)) {
        mUnk_1c.x = -mUnk_1c.x;
        mUnk_1c.y = -mUnk_1c.y;
    }
    mUnk_48.mUnk_04 = 0;
    mUnk_48.mUnk_08 = 0;
    mUnk_48.mUnk_0c = 0;
    mUnk_58.mUnk_04 = -mUnk_1c.x;
    mUnk_58.mUnk_08 = -mUnk_1c.y;
    mUnk_58.mUnk_0c = -mUnk_1c.z;
    func_02045abc((Unk02039208 *) &mUnk_58, 0x800);
    func_ov129_020c4ea8_inline(&v3, &mUnk_0c);
    func_ov129_020c4ea8_inline(&v4, &mUnk_0c);
    s32 v6 = 0x1000;
    s32 v7 = func_020459fc((Unk02039208 *) &v3, (Vec3 *) &v4.mUnk_04);
    if (v7 > 0x80000) {
        v6 = func_01ffc9c0(v7, 0x80000);
        s32 v8 = func_01ffc968(v6);
        v3.mUnk_04 = (s32) (((s64) v3.mUnk_04 * v8 + 0x800) >> 12);
        v3.mUnk_08 = (s32) (((s64) v3.mUnk_08 * v8 + 0x800) >> 12);
        v4.mUnk_04 = (s32) (((s64) v4.mUnk_04 * v8 + 0x800) >> 12);
        v4.mUnk_08 = (s32) (((s64) v4.mUnk_08 * v8 + 0x800) >> 12);
        v7 = 0x80000;
    }
    mUnk_70 = v7 >> 1;
    s32 v9 = v7 / 3;
    Vec3 *v10 = mUnk_74;
    Vec3 *v11 = mUnk_134;
    s32 v12 = 0;
    s32 v13 = -384;
    for (s32 i = 0; i < 4; i++) {
        s32 v14 = -384;
        s32 v15 = 0;
        for (s32 j = 0; j < 4; j++) {
            s32 v16 = 4096 - (384 - (v14 < 0 ? -v14 : v14));
            s32 v17 = 4096 - (384 - (v13 < 0 ? -v13 : v13));
            s32 v18 = (s32) (((s64) v16 * v17 + 0x800) >> 12);
            s32 v19 = (s32) (((s64) v15 * v18 + 0x800) >> 12);
            v10->x = (s32) (((s64) v4.mUnk_04 * v19 + 0x800) >> 12);
            s32 v20 = (s32) (((s64) (4096 - v15) * v18 + 0x800) >> 12);
            v10->x += (s32) (((s64) v3.mUnk_04 * v20 + 0x800) >> 12);
            v15 += 0x555;
            v10->y = (s32) (((s64) v4.mUnk_08 * v19 + 0x800) >> 12);
            v10->y += (s32) (((s64) v3.mUnk_08 * v20 + 0x800) >> 12);
            v10->z = v12 - mUnk_70;
            v10->z = (s32) (((s64) v10->z * (s32) (((s64) v18 * v18 + 0x800) >> 12) + 0x800) >> 12);
            *v11 = *v10;
            v10++;
            v11++;
            v14 += 256;
        }
        v12 += v9;
        v13 += 256;
    }
    mUnk_33c = 0;
    mUnk_33e = 0x1400;
    mUnk_345 = 62;
    func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
    func_ov129_020c3bb0();
    mUnk_3c.x = v6;
    mUnk_3c.y = v6;
    mUnk_3c.z = v6;
    UnkStruct_020c3294 *v21 = 0;
    s32 v22 = 0;
    s32 v23 = 0;
    UnkStruct_02039208 v24(0, 0, 0);
    UnkStruct_02039208 v25(0, 0, 0);
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] != 0 && data_ov129_02121bdc[i]->func_v3()) {
            UnkStruct_02039208 v26 = *data_ov129_02121bdc[i]->func_v0();
            UnkStruct_02039208 v27 = *data_ov129_02121bdc[i]->func_v1();
            func_ov129_020c4ea8_inline(&v26, &mUnk_0c);
            s32 v28 = VEC_DotProduct((Vec3 *) (Unk02039208A *) &mUnk_28, (Vec3 *) (Unk02039208A *) &v26);
            s32 v29 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x18)),
                                     (Vec3 *) (Unk02039208A *) &v26);
            s32 v30 = VEC_DotProduct((Vec3 *) (Unk02039208A *) ((UnkStruct_02039208 *) ((u8 *) this + 0x18)),
                                     (Vec3 *) (Unk02039208A *) &v27);
            VEC_DotProduct((Vec3 *) (Unk02039208A *) &mUnk_28, (Vec3 *) (Unk02039208A *) &v27);
            if (v30 < 256 && v29 <= v22 && v29 > -0x24000 && v28 > -mUnk_70 && v28 < mUnk_70) {
                v24 = v26;
                v21 = data_ov129_02121bdc[i];
                v22 = v29;
                v23 = v28;
                v25 = v27;
            }
        }
    }
    if (v21 != 0) {
        mUnk_48.mUnk_04 = v24.mUnk_04;
        mUnk_48.mUnk_08 = v24.mUnk_08;
        mUnk_48.mUnk_0c = v24.mUnk_0c;
        mUnk_58.mUnk_04 = v25.mUnk_04;
        mUnk_58.mUnk_08 = v25.mUnk_08;
        mUnk_58.mUnk_0c = v25.mUnk_0c;
        s32 v31 = func_01ffc9c0(v23 < 0 ? -v23 : v23, mUnk_70);
        if ((s32) (((s64) (v23 < 0 ? -v23 : v23) * mUnk_70 + 0x800) >> 12) < 0x400000) {
            v21->mUnk_1c = 2;
            func_ov129_020b9c28(0x140, mUnk_0c.x,
                                (data_ov129_021189b4 * (4096 - v31) + data_ov129_021189b8 * v31) >> 12);
        } else {
            v21->mUnk_1c = 1;
            func_ov129_020b9c28(0x13d, mUnk_0c.x,
                                (data_ov129_021189a4 * (4096 - v31) + data_ov129_021189c0 * v31) >> 12);
        }
        v21->mUnk_04.mUnk_04 = mUnk_1c.x;
        v21->mUnk_04.mUnk_08 = mUnk_1c.y;
        v21->mUnk_04.mUnk_0c = mUnk_1c.z;
        v21->mUnk_14 = v23;
        v21->mUnk_18 = mUnk_70;
        mUnk_344 = 3;
        func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
        mUnk_00 = func_ov129_020c4520();
    } else {
        mUnk_338 = 600;
        mUnk_344 = 1;
        mUnk_00 = func_ov129_020c4764();
    }
}

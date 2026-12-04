#include "ov129/code_020c4780_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020c4ea8_ov129.h"

static inline void func_ov129_020c4ea8_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c4ea8_inlineB(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov129_020c4ea8_inline2(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov129_020c4ea8_inline3(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void func_ov129_020c4780_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline s32 func_ov129_020c4780_inline4(UnkStruct_02039208 *a, const Vec3 &b) {
    return VEC_DotProduct(a, &b);
}

static inline s32 func_ov129_020c4780_inline2(s32 a) {
    return a < 0 ? -a : a;
}

static inline s32 func_ov129_020c4780_inline3(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 data_ov129_021189bc = 0x118;
s32 data_ov129_021189b8 = -0x136;
s32 data_ov129_021189b4 = 0x118;
s32 data_ov129_021189b0 = -0x136;
s32 data_ov129_021189ac = 0x118;
s32 data_ov129_021189a8 = -0x136;
s32 data_ov129_021189a4 = 0x118;
s32 data_ov129_021189c0 = -0x136;

void UnkStruct_020c3ab0::func_ov129_020c4ea8(s16 *a, s16 *b, s32 c) {
    mUnk_68.mUnk_00 = a[0];
    mUnk_68.mUnk_02 = a[1];
    mUnk_6c.mUnk_00 = b[0];
    mUnk_6c.mUnk_02 = b[1];
    a[0] = a[0] - 128;
    a[1] = -a[1];
    b[0] = b[0] - 128;
    b[1] = -b[1];
    if (((const s16 *) a)[0] > ((const s16 *) b)[0]) {
        Unk02044280 v1;
        v1.mUnk_00 = a[0];
        v1.mUnk_02 = a[1];
        a[0] = b[0];
        a[1] = b[1];
        b[0] = v1.mUnk_00;
        b[1] = v1.mUnk_02;
    }
    UnkStruct_02039208 v3(a[0] << 12, a[1] << 12, 0);
    UnkStruct_02039208 v4(b[0] << 12, b[1] << 12, 0);
    mUnk_08 = (func_02045bdc(&v3, &v4)).func_02045b24(0x800);
    mUnk_28 = func_02045b90(&v4, &v3);
    mUnk_28.func_02045908();
    UnkStruct_02039208 v5(0, 0, 0x1000);
    mUnk_18 = mUnk_28.func_020459ac(&v5);
    if ((mUnk_18.y < 0 && c == 0) || (mUnk_18.y > 0 && c != 0)) {
        mUnk_18.x = -mUnk_18.x;
        mUnk_18.y = -mUnk_18.y;
    }
    mUnk_48.x = 0;
    mUnk_48.y = 0;
    mUnk_48.z = 0;
    mUnk_58.x = -mUnk_18.x;
    mUnk_58.y = -mUnk_18.y;
    mUnk_58.z = -mUnk_18.z;
    mUnk_58.func_02045abc(0x800);
    func_ov129_020c4ea8_inline(&v3, mUnk_08);
    func_ov129_020c4ea8_inline(&v4, mUnk_08);
    s32 v7 = v3.func_020459fc(&v4);
    s32 v6 = 0x1000;
    if (v7 > 0x80000) {
        v6 = func_01ffc9c0(v7, 0x80000);
        s32 v8 = func_01ffc968(v6);
        v7 = 0x80000;
        v3.x = (s32) (((s64) v3.x * v8 + 0x800) >> 12);
        v3.y = (s32) (((s64) v3.y * v8 + 0x800) >> 12);
        v4.x = (s32) (((s64) v4.x * v8 + 0x800) >> 12);
        v4.y = (s32) (((s64) v4.y * v8 + 0x800) >> 12);
    }
    mUnk_70 = v7 >> 1;
    s32 v9 = v7 / 3;
    Vec3 *v10 = mUnk_74;
    Vec3 *v11 = mUnk_134;
    for (s32 i = 0; i < 4; i++) {
        s32 v13 = i * 256 - 384;
        for (s32 j = 0; j < 4; j++) {
            s32 v15 = j * 0x555;
            s32 v14 = j * 256 - 384;
            s32 v20 = 4096 - v15;
            s32 v16 = 4096 - (384 - func_ov129_020c4ea8_inline2(v14));
            s32 v17 = 4096 - (384 - func_ov129_020c4ea8_inline2(v13));
            s32 v18 = (s32) (((s64) v16 * v17 + 0x800) >> 12);
            s32 v19 = (s32) (((s64) v15 * v18 + 0x800) >> 12);
            v10->x = (s32) (((s64) v4.x * v19 + 0x800) >> 12);
            v10->x += (s32) (((s64) v3.x * (s32) (((s64) v20 * v18 + 0x800) >> 12) + 0x800) >> 12);
            v10->y = (s32) (((s64) v4.y * v19 + 0x800) >> 12);
            v10->y += (s32) (((s64) v3.y * (s32) (((s64) v20 * v18 + 0x800) >> 12) + 0x800) >> 12);
            v10->z = i * v9 - mUnk_70;
            v10->z = (s32) (((s64) v10->z * (s32) (((s64) v18 * v18 + 0x800) >> 12) + 0x800) >> 12);
            *v11 = *v10;
            v10++;
            v11++;
        }
    }
    mUnk_33c = 0;
    mUnk_33e = 0x1400;
    mUnk_345 = 62;
    func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
    func_ov129_020c3bb0();
    mUnk_38 = UnkStruct_02039208(v6, v6, v6);
    UnkStruct_020c3294 *v21 = 0;
    s32 v22 = 0;
    s32 v23 = 0;
    UnkStruct_02039208 v24(0, 0, 0);
    UnkStruct_02039208 v25(0, 0, 0);
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] == NULL) {
            continue;
        }
        if (data_ov129_02121bdc[i]->func_v3() == 0) {
            continue;
        }
        UnkStruct_02039208 v26(*data_ov129_02121bdc[i]->func_v0());
        UnkStruct_02039208 v27(*data_ov129_02121bdc[i]->func_v2());
        func_ov129_020c4ea8_inline(&v26, mUnk_08);
        s32 v28 = func_ov129_020c4ea8_inlineB(&mUnk_28, v26);
        s32 v29 = func_ov129_020c4ea8_inlineB(&mUnk_18, v26);
        s32 v30 = func_ov129_020c4ea8_inlineB(&mUnk_18, v27);
        func_ov129_020c4ea8_inlineB(&mUnk_28, v27);
        if (v30 < 256 && v29 <= v22 && v29 > -0x24000 && v28 > -mUnk_70 && v28 < mUnk_70) {
            v24.x = v26.x;
            v24.y = v26.y;
            v24.z = v26.z;
            v21 = data_ov129_02121bdc[i];
            v25.x = v27.x;
            v25.y = v27.y;
            v25.z = v27.z;
            v22 = v29;
            v23 = v28;
        }
    }
    if (v21 != 0) {
        mUnk_48.x = v24.x;
        mUnk_48.y = v24.y;
        mUnk_48.z = v24.z;
        mUnk_58.x = v25.x;
        mUnk_58.y = v25.y;
        mUnk_58.z = v25.z;
        s32 v31 = func_01ffc9c0(func_ov129_020c4ea8_inline2(v23), mUnk_70);
        if (func_ov129_020c4ea8_inline3(func_ov129_020c4ea8_inline2(v23), mUnk_70) < 0x400000) {
            v21->mUnk_1c = 2;
            func_ov129_020b9c28(0x140, mUnk_08.x,
                                (data_ov129_021189b8 * v31 + data_ov129_021189b4 * (4096 - v31)) >> 12);
        } else {
            v21->mUnk_1c = 1;
            func_ov129_020b9c28(0x13d, mUnk_08.x,
                                (data_ov129_021189c0 * v31 + data_ov129_021189a4 * (4096 - v31)) >> 12);
        }
        v21->mUnk_04.x = mUnk_18.x;
        v21->mUnk_04.y = mUnk_18.y;
        v21->mUnk_04.z = mUnk_18.z;
        v21->mUnk_14 = v23;
        v21->mUnk_18 = mUnk_70;
        mUnk_344 = 3;
        func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
        func_ov129_020c4520();
        return;
    } else {
        mUnk_338 = 600;
        mUnk_344 = 1;
        func_ov129_020c4764();
    }
}

BOOL UnkStruct_020c3ab0::func_ov129_020c4780() {
    s32 v16;
    s32 v21;
    for (s32 i = 0; i < 5; i++) {
        if (data_ov129_02121bdc[i] != 0 && data_ov129_02121bdc[i]->func_v3()) {
            UnkStruct_02039208 v1 = *data_ov129_02121bdc[i]->func_v0();
            UnkStruct_02039208 v2 = *data_ov129_02121bdc[i]->func_v1();
            UnkStruct_02039208 v3 = func_02045b90(&v1, &v2);
            func_ov129_020c4780_inline(&v1, mUnk_08);
            func_ov129_020c4780_inline(&v2, mUnk_08);
            s32 v15;
            s32 v4 = func_ov129_020c4780_inline4(&mUnk_28, v1);
            s32 v5 = func_ov129_020c4780_inline4(&mUnk_18, v1);
            s32 v6 = func_ov129_020c4780_inline4(&mUnk_28, v2);
            s32 v7 = func_ov129_020c4780_inline4(&mUnk_18, v2);
            func_ov129_020c4780_inline4(&mUnk_18, v3);
            func_ov129_020c4780_inline4(&mUnk_28, v3);
            UnkStruct_020391e8 v8(v6, v7);
            UnkStruct_020391e8 v9(v4, v5);
            UnkStruct_020391e8 v10(-mUnk_70, 0);
            UnkStruct_020391e8 v11(mUnk_70, 0);
            UnkStruct_020391e8 v12 = func_02045fb8(&v10, &v11.mUnk_04);
            UnkStruct_020391e8 v13 = func_02045fb8(&v10, &v8.mUnk_04);
            UnkStruct_020391e8 v14 = func_02045fb8(&v10, &v9.mUnk_04);
            v15 = 0;
            v16 = v12.func_02045d74(&v13.mUnk_04);
            s32 v17 = v12.func_02045d74(&v14.mUnk_04);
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
                v12 = func_02045fb8(&v8, &v9.mUnk_04);
                v13 = func_02045fb8(&v8, &v10.mUnk_04);
                v14 = func_02045fb8(&v8, &v11.mUnk_04);
                v21 = v12.func_02045d74(&v13.mUnk_04);
                v17 = v12.func_02045d74(&v14.mUnk_04);
                if (v21 < -1) {
                    v21 = -1;
                } else if (v21 > 1) {
                    v21 = 1;
                }
                if (v17 < -1) {
                    v17 = -1;
                } else if (v17 > 1) {
                    v17 = 1;
                }
                if (v21 * v17 <= 0) {
                    v15 = 1;
                }
            }
            if (v15 != 0) {
                mUnk_48.x = v1.x;
                mUnk_48.y = v1.y;
                mUnk_48.z = v1.z;
                mUnk_58.x = v3.x;
                mUnk_58.y = v3.y;
                mUnk_58.z = v3.z;
                s32 v18 = func_01ffc9c0(func_ov129_020c4780_inline2(v4), mUnk_70);
                if (func_ov129_020c4780_inline3(func_ov129_020c4780_inline2(v4), mUnk_70) < 0x400000) {
                    data_ov129_02121bdc[i]->mUnk_1c = 2;
                    func_ov129_020b9c28(0x140, mUnk_08.x,
                                        (data_ov129_021189a8 * v18 + data_ov129_021189ac * (4096 - v18)) >> 12);
                } else {
                    data_ov129_02121bdc[i]->mUnk_1c = 1;
                    func_ov129_020b9c28(0x13d, mUnk_08.x,
                                        (data_ov129_021189b0 * v18 + data_ov129_021189bc * (4096 - v18)) >> 12);
                }
                UnkStruct_02039208 *q = &data_ov129_02121bdc[i]->mUnk_04;
                q->x = mUnk_18.x;
                q->y = mUnk_18.y;
                q->z = mUnk_18.z;
                data_ov129_02121bdc[i]->mUnk_14 = v4;
                data_ov129_02121bdc[i]->mUnk_18 = mUnk_70;
                mUnk_33c = 0;
                func_ov129_020c3ab0(&mUnk_48, &mUnk_58);
                mUnk_340--;
                if (mUnk_340 == 0) {
                    mUnk_344 = 3;
                    func_ov129_020c4520();
                    return 1;
                }
                mUnk_342++;
                continue;
            } else if (mUnk_334 != 0) {
                UnkStruct_02039208 v19 = func_02045bdc(&v1, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
                UnkStruct_02039208 v20 = func_02045b90(&v1, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
                if (v19.y < 0x30000 && v19.y > 0) {
                    if (v19.x > -0x8000 && v19.x < 0) {
                        if (v3.x > 0) {
                            data_ov129_02121bdc[i]->mUnk_1c = 3;
                        }
                    }
                } else if (v20.y < 0x30000 && v20.y > 0 && v20.x > 0 && v20.x < 0x8000) {
                    if (v3.x < 0) {
                        data_ov129_02121bdc[i]->mUnk_1c = 3;
                    }
                }
            } else {
                UnkStruct_02039208 v19 = func_02045bdc(&v1, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
                UnkStruct_02039208 v20 = func_02045b90(&v1, (Vec3 *) &mUnk_28.func_02045b24(mUnk_70).x);
                if (v19.y < 0 && v19.y > -0x30000) {
                    if (v19.x > -0x8000 && v19.x < 0) {
                        if (v3.x > 0) {
                            data_ov129_02121bdc[i]->mUnk_1c = 3;
                        }
                    }
                } else if (v20.y < 0 && v20.y > -0x30000 && v20.x > 0 && v20.x < 0x8000) {
                    if (v3.x < 0) {
                        data_ov129_02121bdc[i]->mUnk_1c = 3;
                    }
                }
            }
        }
    }
    return 0;
}

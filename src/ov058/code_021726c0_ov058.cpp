#include "ov058/code_021726c0_ov058.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02173694::UnkStruct_02173694() {}

UnkStruct_02173694::~UnkStruct_02173694() {}

BOOL UnkStruct_02173694::func_v3() {
    if ((mUnk_08 & 0x10) != 0) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_4ac);
        if (v1 != 0) {
            v1->mUnk_2cc = 0xff;
        }
    }
    return TRUE;
}

void UnkStruct_02173694::func_v12() {}

BOOL UnkStruct_02173694::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_02173694::func_v20() {
    func_ov058_0217309c();
    func_ov058_02172908();
    if (mUnk_2ca != 0) {
        func_ov000_0209adb0(0);
    } else {
        func_ov000_0209adb0(2);
    }
    return TRUE;
}

// non-matching: regs, order: ldr r3, [r1, r2, lsl #2] and ldr r1, [r5, #116] vs ldr ip, [r0, r2, lsl #2] and ldr r3,
// [r5, #116], with cmp r1, r3 vs cmp r3, ip; ldr ip, [r5, #104] and ldr r3, [r5, #96] before the str r2, [sp] vs after
// the str r1, [sp]; 15 words differ (first +0x14)
void UnkStruct_02173694::func_ov058_02172908() {
    s32 v1 = data_ov000_020cadac[data_02085a7c];
    s32 v2 = data_ov000_020cae0c[data_02085a7c];
    if ((mUnk_6c.mUnk_08 <= v1 && v2 < mUnk_5c.mUnk_08) || (mUnk_5c.mUnk_08 < v2 && v1 <= mUnk_6c.mUnk_08)) {
        func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
        UnkStruct_02039208 v3(mUnk_5c.mUnk_04, v2, mUnk_5c.mUnk_0c);
        func_02022b64(0x10e, &v3);
        func_02022b64(0x10f, &v3);
        func_02022b64(0x113, &v3);
        func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
    }
}

BOOL UnkStruct_02173694::func_ov058_021729e8() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x2000;
    mUnk_f4 = 0x2000;
    mUnk_f8 = 0x2000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov058_02173638, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_4b6 = 0;
    mUnk_4b5 = 0;
    mUnk_d0 = data_ov058_02173630[mUnk_2bd];
    mUnk_e0 = mUnk_d0;
    func_ov058_021730d8(data_ov058_02173668);
    return TRUE;
}

BOOL UnkStruct_02173694::func_v15() {
    void *v1 = func_02009cb4(0x5e9);
    void *v2 = func_02009cb4(0x5e8);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL func_ov058_02172b18(void) {
    func_02009c64(0x5e9, 0);
    func_02009c64(0x5e8, 0);
    return TRUE;
}

BOOL UnkStruct_02173694::func_ov058_02172b4c() {
    func_ov000_020a069c(0, 0);
    s8 v1 = mUnk_4b7;
    if (v1 == 0) {
        mUnk_d4 = 0x4e00;
        mUnk_c0 = -0x4e00;
        mUnk_4b0 = mUnk_d0;
        mUnk_d0 = data_ov000_020c4ec4[mUnk_2bd] << 13;
        mUnk_bc = -0x300;
        mUnk_4b7 = mUnk_4b7 + 1;
    } else if (v1 == -1) {
        mUnk_d0 = mUnk_4b0;
        mUnk_c0 = 0;
        mUnk_bc = 0;
    } else {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        func_020433f8((s16 *) &mUnk_9c.mUnk_04, func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]),
                      0x200);
        if (mUnk_d4 < 0 && mUnk_5c.mUnk_08 + 0x10000 < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_d4 = -0x1800;
            mUnk_4b5 = 1;
            func_ov058_021730d8(data_ov058_02173678);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173694::func_ov058_02172c9c() {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_ov000_020a069c(0, 0);
    s8 v2 = mUnk_4b7;
    if (v2 == 0) {
        mUnk_bc = -0x400;
        mUnk_c0 = -0x2000;
        mUnk_4b7 = mUnk_4b7 + 1;
    } else if (v2 != -1) {
        s8 v3 = v1->mUnk_11e;
        func_ov000_020a0a70();
        func_ov000_020a085c();
        UnkStruct_02039208 *v4 = &data_ov000_020caed8[v3];
        mUnk_5c.mUnk_04 += v4->mUnk_04;
        if (mUnk_5c.mUnk_08 + 0x10000 > data_ov000_020cae0c[data_02085a7c]) {
            func_ov058_021730d8(data_ov058_02173660);
            return TRUE;
        }
        if (mUnk_d4 == mUnk_c0) {
            mUnk_c0 = 0x4e00;
        }
        func_020433f8((s16 *) &mUnk_9c.mUnk_04, func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]),
                      0x400);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173694::func_ov058_02172dd8() {
    s8 v1 = mUnk_4b7;
    if (v1 == 0) {
        if (mUnk_4b5 != 0) {
            mUnk_c4 = 0x140;
        } else {
            mUnk_c4 = 0x100;
        }
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_4b7 = mUnk_4b7 + 1;
    } else if (v1 != -1) {
        s8 v2 = ((UnkStruct_020986e0 *) func_ov000_020a069c(0, 0))->mUnk_11e;
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        UnkStruct_02039208 *v6 = &data_ov000_020caed8[v2];
        mUnk_5c.mUnk_04 += v6->mUnk_04;
        if (mUnk_5c.mUnk_08 + 0x10000 < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_d4 += 0x200;
            if (mUnk_d4 > 0x400) {
                mUnk_d4 = 0x400;
            }
        } else {
            mUnk_5c.mUnk_08 = data_ov000_020cae0c[data_02085a7c] - 0x10000;
            mUnk_d4 = 0;
            mUnk_4b5 = 0;
            mUnk_c4 = 0x100;
        }
        if (mUnk_2ca == 0) {
            s32 v3 = mUnk_d0;
            if (mUnk_e0 == v3) {
                if ((v3 > 0 && data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] - 0x40000 < mUnk_5c.mUnk_04) ||
                    (v3 < 0 && data_ov000_020cae1c[v2] + 0x40000 > mUnk_5c.mUnk_04)) {
                    mUnk_e0 = -mUnk_e0;
                    mUnk_4b6 = mUnk_4b6 + 1;
                    if ((mUnk_4b6 & 1) == 0) {
                        mUnk_4b4 = 0x42;
                    }
                }
            }
        }
        mUnk_2bd = ((u32) mUnk_d0 & 0x80000000) >> 31;
        s32 v4 = mUnk_e0;
        if (v4 > 0 && mUnk_d0 > -0x200) {
            mUnk_9c.mUnk_06 += 0x400;
            s16 v5 = data_ov000_020c4ec8[0];
            if (mUnk_9c.mUnk_06 > v5) {
                mUnk_9c.mUnk_06 = v5;
            }
        } else if (v4 < 0 && mUnk_d0 < 0x200) {
            mUnk_9c.mUnk_06 -= 0x400;
            s16 v5 = data_ov000_020c4ec8[1];
            if (mUnk_9c.mUnk_06 < v5) {
                mUnk_9c.mUnk_06 = v5;
            }
        }
        func_020433f8((s16 *) &mUnk_9c.mUnk_04, func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]),
                      0x180);
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_4b4 != 0) {
            mUnk_4b4 = mUnk_4b4 - 1;
            if (mUnk_4b4 == 0) {
                func_ov058_021730d8(data_ov058_02173670);
                return TRUE;
            }
        }
    }
    return TRUE;
}

void UnkStruct_02173694::func_ov058_0217309c() {
    (this->*mUnk_49c)();
}

BOOL UnkStruct_02173694::func_ov058_021730d8(Unk02173694Fn a) {
    if (mUnk_49c != 0) {
        mUnk_4b7 = -1;
        (this->*mUnk_49c)();
    }
    mUnk_4a4 = mUnk_49c;
    mUnk_49c = a;
    mUnk_4b7 = 0;
    (this->*mUnk_49c)();
    return TRUE;
}

UnkStruct_02173694 *func_ov058_02173184(void) {
    return new UnkStruct_02173694;
}

Unk02173694Fn data_ov058_02173660 = &UnkStruct_02173694::func_ov058_02172b4c;
Unk02173694Fn data_ov058_02173668 = &UnkStruct_02173694::func_ov058_02172dd8;
Unk02173694Fn data_ov058_02173670 = &UnkStruct_02173694::func_ov058_02172c9c;
Unk02173694Fn data_ov058_02173678 = &UnkStruct_02173694::func_ov058_02172dd8;

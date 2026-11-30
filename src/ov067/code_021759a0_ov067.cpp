#include "ov067/code_021759a0_ov067.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "code_0205a340.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021759a0::UnkStruct_021759a0() {}

UnkStruct_021759a0::~UnkStruct_021759a0() {}

BOOL UnkStruct_021759a0::func_v3() {
    return TRUE;
}

void UnkStruct_021759a0::func_v12() {
    func_ov000_020988ac(mUnk_4c8);
}

void UnkStruct_021759a0::func_ov067_02175a00() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov067_02176698[mUnk_4cc];
    v1->mTexPlttBase = v2 + data_ov067_021768a0;
}

BOOL UnkStruct_021759a0::func_v20() {
    func_ov067_0217651c();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2--;
    }
    return TRUE;
}

BOOL UnkStruct_021759a0::func_ov067_02175a74() {
    u32 v1 = mUnk_08;
    mUnk_4c0 = v1 & 0xf;
    mUnk_4c4 = (v1 >> 12) & 0xf;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x6000;
    mUnk_8c.mUnk_04.z = 0;
    if (mUnk_4c0 == 0) {
        if (func_ov000_0209acd4(this, &mUnk_5c) == 0) {
            return FALSE;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x4330;
    mUnk_f4 = 0x4330;
    mUnk_f8 = 0x4330;
    mUnk_1ca = 1;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov067_021766d8, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_4c8 = (-((mUnk_5c.mUnk_08 + 0x10000) >> 12)) >> 4;
    func_ov000_020988d0(mUnk_4c8);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov067_0217669c[mUnk_2bd];
    if (mUnk_4c4 != 0) {
        mUnk_d0 = data_ov067_021766c0[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else {
        mUnk_d0 = data_ov067_021766c8[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    }
    mUnk_4cf = 0;
    mUnk_4ce = 0;
    mUnk_4cc = 0;
    if (mUnk_4c0 == 0) {
        func_ov067_02176564(&data_ov067_021768a4);
    } else if (mUnk_4c0 == 1) {
        mUnk_4cc = 1;
        mUnk_4c4 = 0;
        mUnk_d0 = data_ov067_021766c8[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov067_02176564(&data_ov067_021768ac);
    } else {
        func_ov067_02176564(&data_ov067_021768a4);
    }
    return TRUE;
}

BOOL UnkStruct_021759a0::func_v15() {
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4bf), func_02009cb4(0x4be), 0, 0, 0) != 0;
}

BOOL UnkStruct_021759a0::func_ov067_02175cfc() {
    s8 v1 = mUnk_4d1;
    if (v1 == 0) {
        mUnk_4d1 = v1 + 1;
        mUnk_4d0 = 0;
    } else if (v1 != -1) {
        Unk02020608 *v2 = func_ov000_020a069c(0, 0);
        u8 v3 = mUnk_4ce;
        if (v3 == 0 || v3 == 2) {
            if (mUnk_4d0 != 0) {
                mUnk_4d0--;
            }
            if (mUnk_4ce == 2) {
                UnkStruct_02039208 a;
                a.mUnk_04 = mUnk_d0;
                a.mUnk_08 = mUnk_d4;
                a.mUnk_0c = mUnk_d8;
                a.mUnk_0c = 0;
                a = func_ov000_02098814(a);
                s16 v4;
                if (mUnk_2bd != 0) {
                    v4 = func_02043b6c(a.mUnk_04, -a.mUnk_08) + 0x4000;
                } else {
                    v4 = func_02043b6c(a.mUnk_04, a.mUnk_08) - 0x4000;
                }
                if (func_020433f8((s16 *) &mUnk_9c.mUnk_04, v4, 0x100) != 0) {
                    mUnk_4ce = 0;
                }
            }
            UnkStruct_02039208 c(0, mUnk_5c.mUnk_08 - 0x60000, 0);
            UnkStruct_02039208 *v5 = &v2->mUnk_5c;
            UnkStruct_02039208 d(0, mUnk_5c.mUnk_08 + 0x60000, 0);
            if (mUnk_2bd == 0) {
                c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov067_021766a0[mUnk_2bd];
                d.mUnk_04 = mUnk_5c.mUnk_04;
            } else {
                d.mUnk_04 = mUnk_5c.mUnk_04 + data_ov067_021766a0[mUnk_2bd];
                c.mUnk_04 = mUnk_5c.mUnk_04;
            }
            if (c.mUnk_04 >= v5->mUnk_04 && d.mUnk_04 <= v5->mUnk_04 && c.mUnk_08 <= v5->mUnk_08 &&
                d.mUnk_08 >= v5->mUnk_08 && mUnk_4d0 == 0) {
                mUnk_4ce = 1;
                mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
            }
            func_ov067_02176150();
            func_ov067_021764e8();
        } else {
            UnkStruct_02039208 *v7 = &v2->mUnk_5c;
            UnkStruct_02039208 e = *v7;
            s32 v8 = e.mUnk_04 - mUnk_5c.mUnk_04;
            s32 v9 = e.mUnk_08 - mUnk_5c.mUnk_08;
            s16 v4;
            if (mUnk_2bd != 0) {
                v4 = func_02043b6c(v8, -v9) + 0x4000;
            } else {
                v4 = func_02043b6c(v8, v9) - 0x4000;
            }
            func_020433f8((s16 *) &mUnk_9c.mUnk_04, v4, 0x100);
            UnkStruct_02039208 f =
                ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&e, (Vec3 *) &mUnk_5c.mUnk_04);
            f.mUnk_0c = 0;
            f = func_ov000_02098814(f);
            func_02045abc((Unk02039208 *) &f, 0xc00);
            s32 v10 = f.mUnk_04;
            s32 v11 = f.mUnk_08;
            mUnk_d0 = v10;
            mUnk_d4 = v11;
            mUnk_d8 = 0;
            func_ov000_020a0a70();
            UnkStruct_020391e8 h(0);
            s32 v5 = e.mUnk_04 - mUnk_5c.mUnk_04;
            if (v5 < 0) {
                v5 = -v5;
            }
            h.mUnk_04 = v5;
            s32 v6 = e.mUnk_08 - mUnk_5c.mUnk_08;
            if (v6 < 0) {
                v6 = -v6;
            }
            h.mUnk_08 = v6;
            if (h.mUnk_04 < 0x2000 && h.mUnk_08 < 0x2000) {
                mUnk_4d0 = 8;
                mUnk_4ce = 2;
            }
            func_ov067_021764e8();
            if (mUnk_2bd == 0) {
                if (mUnk_5c.mUnk_04 >= e.mUnk_04) {
                    mUnk_4ce = 2;
                }
                if (mUnk_5c.mUnk_04 + 0x60000 < e.mUnk_04) {
                    mUnk_4ce = 2;
                }
            } else {
                if (mUnk_5c.mUnk_04 < e.mUnk_04) {
                    mUnk_4ce = 2;
                }
                if (mUnk_5c.mUnk_04 - 0x60000 >= e.mUnk_04) {
                    mUnk_4ce = 2;
                }
            }
            if (mUnk_4ce == 2) {
                mUnk_d0 = data_ov067_021766c8[mUnk_2bd];
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                mUnk_4cf = 0;
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021759a0::func_ov067_02176150() {
    s8 v1 = mUnk_4d1;
    if (v1 == 0) {
        mUnk_4d1 = v1 + 1;
    } else if (v1 != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v2 = mUnk_4cf & 1;
            if (mUnk_4c4 != 0) {
                mUnk_d4 = mUnk_d4 + data_ov067_021766b8[v2];
                if (mUnk_d4 == data_ov067_021766d0[v2]) {
                    mUnk_4cf++;
                }
            } else {
                mUnk_d4 = mUnk_d4 + data_ov067_021766b0[v2];
                if (mUnk_d4 == data_ov067_021766a8[v2]) {
                    mUnk_4cf++;
                }
            }
        }
        if (mUnk_4ce == 0) {
            UnkStruct_02039208 a;
            a.mUnk_04 = mUnk_d0;
            a.mUnk_08 = mUnk_d4;
            a.mUnk_0c = mUnk_d8;
            a.mUnk_0c = 0;
            a = func_ov000_02098814(a);
            s16 v3;
            if (mUnk_2bd != 0) {
                v3 = func_02043b6c(a.mUnk_04, -a.mUnk_08) + 0x4000;
            } else {
                v3 = func_02043b6c(a.mUnk_04, a.mUnk_08) - 0x4000;
            }
            func_020433f8((s16 *) &mUnk_9c.mUnk_04, v3, 0x40);
        }
        func_ov000_020a0a70();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_021759a0::func_ov000_0209d84c() {
    func_ov000_020a4658(&mUnk_120);
    func_ov000_0209d694();
    func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_e4 = -0x1000;
    func_ov000_0209c9d0(data_ov067_021766c8[mUnk_2bd], 0x1800, -0x100, 0);
}

void UnkStruct_021759a0::func_ov000_0209d920() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_e4 = -0x1000;
    func_ov000_0209c9d0(data_ov067_021766c8[mUnk_2bd], 0x1800, -0x100, 0);
}

void UnkStruct_021759a0::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_e4 = -0x1000;
    mUnk_d4 = 0x1800;
    mUnk_bc = -0x100;
}

void UnkStruct_021759a0::func_ov000_0209d988() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_e4 = -0x1000;
    func_ov000_0209c9d0(data_ov067_021766c8[mUnk_3e2], 0x1800, -0x100, 0);
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_021759a0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = ((Unk02020608 *) b)->mUnk_79c != 0 || ((Unk02020608 *) b)->mUnk_7c1 != 0;
    if (v1 != 0) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

BOOL UnkStruct_021759a0::func_ov067_021764e8() {
    s32 v1 = data_ov000_020cae0c[data_02085a7c];
    v1 = v1 - 0x30000;
    if (mUnk_5c.mUnk_08 >= v1) {
        mUnk_5c.mUnk_08 = v1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_021759a0::func_ov067_0217651c() {
    if (mUnk_4bc == 0) {
        func_ov067_02176564(&data_ov067_021768a4);
    }
    (this->*(*mUnk_4bc))();
}

BOOL UnkStruct_021759a0::func_ov067_02176564(Unk021759a0Fn *a) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_4d1 = -1;
            (this->*(*mUnk_4bc))();
        }
        mUnk_4bc = a;
        mUnk_4d1 = 0;
        (this->*(*mUnk_4bc))();
    }
    return TRUE;
}

BOOL func_ov067_021765f0(void) {
    NNSG3dResMdlSet *v1;
    NNSG3dResMdl *v2;
    Unk020207f4A *v3;
    Unk020207f4B *v4;

    Unk02022cb4 *v5 = func_02009c64(0x4bf, 0);
    if (v5 != 0) {
        v1 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v5);
        v2 = OFFSET_PTR(NNSG3dResMdl, v1, *(u32 *) ((u8 *) v1 + v1->mDict.mOfsEntry + 12));
        v3 = OFFSET_PTR(Unk020207f4A, v2, v2->mOfsMat);
        v4 = OFFSET_PTR(Unk020207f4B, v3, *(u32 *) ((u8 *) v3 + v3->mUnk_04.mOfsEntry + 8));
        data_ov067_021768a0 = v4->mUnk_1c;
    }
    func_02009c64(0x4be, 0);
    return TRUE;
}

UnkStruct_021759a0 *func_ov067_02176668(void) {
    return new UnkStruct_021759a0;
}

Unk021759a0Fn data_ov067_021768a4 = &UnkStruct_021759a0::func_ov067_02176150;
Unk021759a0Fn data_ov067_021768ac = &UnkStruct_021759a0::func_ov067_02175cfc;

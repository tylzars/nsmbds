#include "ov049/code_02146c60_ov049.h"
#include "ov049/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_02021d78.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov049_02147f5c = {0, 0, 0, 0x8000, 4, 0, 1, 0, 0, func_ov049_02147d38};

Unk0204c9a4W data_ov049_02147ff0 = {{func_ov049_02147edc, 0xc0, 0xee}, func_ov049_02147ec4};

static inline void func_ov049_02146c60_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov049_02146c60_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov049_02146c60_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void UnkStruct_ov049_02146c60::func_ov049_02146c60(UnkStruct_02039208 *a) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v4 = mUnk_14;
    s16 v5 = mUnk_10;
    s16 v6 = mUnk_12;
    s16 v8 = v4 + 0x400;
    func_ov049_02146c60_inline1(0, 0);
    func_ov049_02146c60_inline2(v4, v5, 0);
    func_ov049_02146c60_inline1(0, 0x180);
    func_ov049_02146c60_inline3(v4, v6);
    func_ov049_02146c60_inline1(0x100, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    func_ov049_02146c60_inline1(0x100, 0);
    func_ov049_02146c60_inline3(v8, v5);
    s16 v10 = mUnk_16;
    while (v8 < v10) {
        func_ov049_02146c60_inline1(0x100, 0);
        func_ov049_02146c60_inline3(v8, v5);
        func_ov049_02146c60_inline1(0x100, 0x180);
        func_ov049_02146c60_inline3(v8, v6);
        v8 += 0x400;
        func_ov049_02146c60_inline1(0x200, 0x180);
        func_ov049_02146c60_inline3(v8, v6);
        func_ov049_02146c60_inline1(0x200, 0);
        func_ov049_02146c60_inline3(v8, v5);
    }
    func_ov049_02146c60_inline1(0x700, 0);
    func_ov049_02146c60_inline3(v8, v5);
    func_ov049_02146c60_inline1(0x700, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    v8 += 0x400;
    func_ov049_02146c60_inline1(0x800, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    func_ov049_02146c60_inline1(0x800, 0);
    func_ov049_02146c60_inline3(v8, v5);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov049_02146c60::func_ov049_02146e04(s32 a, s32 b) {
    func_ov049_02146e58(a);
    s32 v1 = ((u32) (-b << 15) >> 6) - 0x400;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x400 + (b << 10);
    WriteTexParams(&mUnk_00, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_ov049_02146c60::func_ov049_02146e58(s32 a) {
    mUnk_10 = (a + 0x11000) >> 6;
    mUnk_12 = (a - 0x7000) >> 6;
}

BOOL UnkStruct_ov049_02146c60::func_ov049_02146e74() {
    return mUnk_00.func_02018bc8(func_02009cb4(0x533)) != 0;
}

void func_ov049_02146ea4(void) {
    func_02009c64(0x533, 0);
}

void UnkStruct_02146ebc::func_ov049_02146ebc(UnkStruct_02039208 *a, s32 b, s32 c) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    u32 v1 = (u16) (b << 8 >> 16) << 16;
    s32 v2 = c << 10 >> 16;
    u32 v3 = (u16) v2 << 16;
    reg_G3_TEXPLTT_BASE = mUnk_10;
    s32 v4 = (u16) ((s16) (v2 + 0x400)) << 16;
    reg_G3_TEXIMAGE_PARAM = mUnk_0c;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v1;
    reg_G3_VTX_16 = 0xfe00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v1 | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v3 | 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v3 | 0xfe00;
    reg_G3_END_VTXS = 0;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v3 | 0xfe00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v3 | 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v4 | (u32) 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v4 | 0xfe00u;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_02146ebc::func_ov049_02146ff8() {
    u32 v1 = mUnk_00.GetTexImageParam(0);
    mUnk_08 = v1;
    mUnk_0c = ((v1 & -0x3900000) | (((v1 & 0xffff) + 0x20) & 0xffff)) | 0x820000;
    mUnk_10 = mUnk_00.GetPlttBase(0);
}

BOOL UnkStruct_02146ebc::func_ov049_0214704c() {
    return mUnk_00.func_02018bc8(func_02009cb4(0x541)) != 0;
}

void func_ov049_0214707c(void) {
    func_02009c64(0x541, 0);
}

void UnkStruct_ov049_02146c60::func_ov049_02147094(s32 a) {
    func_ov049_02146e58((a >> 1) + 0x10000);
    mUnk_30 = a;
}

void UnkStruct_ov049_02146c60::func_ov049_021470bc(UnkStruct_02039208 *a) {
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v1;
        v1.x = a->x;
        v1.y = a->y;
        v1.z = a->z;
        v1.y = v1.y + (mUnk_30 >> 1);
        func_ov049_02146c60(&v1);
    }
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v2;
    v2.x = a->x;
    v2.y = a->y;
    v2.z = a->z;
    v2.z = v2.z - 0x400;
    mUnk_18.func_ov049_02146ebc(&v2, mUnk_2c, mUnk_30);
}

void UnkStruct_ov049_02146c60::func_ov049_02147174(s32 a, s32 b, s32 c) {
    mUnk_2c = a;
    mUnk_30 = b;
    func_ov049_02146e04((b >> 1) + 0x10000, c);
    mUnk_18.func_ov049_02146ff8();
}

BOOL UnkStruct_ov049_02146c60::func_ov049_021471a0() {
    if (func_ov049_02146e74() == 0) {
        return 0;
    }
    return mUnk_18.func_ov049_0214704c();
}

void func_ov049_021471c4(void) {
    func_ov049_02146ea4();
    func_ov049_0214707c();
}

s32 UnkStruct_02148004::func_v3() {
    func_ov049_02147ce4();
    return 1;
}

s32 UnkStruct_02148004::func_v9() {
    (this->*mUnk_578)();
    return 1;
}

BOOL UnkStruct_02148004::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    mUnk_544.func_ov049_02147094(mUnk_588);
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_v2();
    v1[1].func_v2();
    v1[2].func_v2();
    return 1;
}

s32 UnkStruct_02148004::func_v0() {
    s32 v6;
    UnkStruct_020030e8 *v12;
    u32 v1;
    s32 v8;
    s32 v3;
    s32 v5;
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (UnkStruct_021256bc::func_v0() == 0) {
        return 0;
    }
    v1 = mUnk_08;
    v12 = mUnk_3f4;
    s32 v2 = ((v1 & 0xf0) >> 4) + 1;
    v3 = v2 << 16;
    mUnk_58c = v3;
    mUnk_588 = v3;
    s32 v4 = ((v1 & 0xf00) >> 8) + 1;
    mUnk_5c.y -= v3;
    v5 = (v4 << 16) - 0x1000;
    v6 = v3 >> 1;
    s32 v7 = v1 & 0xf;
    v8 = v7 << 15;
    mUnk_590 = v5;
    mUnk_594 = v8;
    v12[0].func_0201bd60(this, 0, v6, v6 + 0x21000, v8, -v8, 0, 0, 0);
    v12[0].mUnk_55 = 0xb;
    v12[0].mUnk_4e = 0x180;
    v12[0].mUnk_51 = 1;
    v12[0].mUnk_4e = v12[0].mUnk_4e | 0x4c00;
    v12[1].func_0201bd60(this, 0, 0, 0, 0x17f47, 0, -0x12e4, 0, 0);
    v12[1].mUnk_55 = 0xb;
    v12[1].mUnk_4e = 0x100;
    v12[1].mUnk_51 = 1;
    v12[1].mUnk_4e = v12[1].mUnk_4e | 0x4800;
    v12[2].func_0201bd60(this, 0, 0, 0, 0, -0x17f47, 0x12e4, 0, 0);
    v12[2].mUnk_55 = 0xb;
    v12[2].mUnk_4e = 0x80;
    v12[2].mUnk_51 = 1;
    v12[2].mUnk_4e = v12[2].mUnk_4e | 0x4400;
    {
        UnkStruct_020391e8 v9(0, v6);
        func_ov049_02147c94(&v9, v6 + 0x21000);
    }
    s32 v10 = v5 > v3 ? v5 : v3;
    mUnk_544.func_ov049_02147174(v10, (u32) v2 << 16, v7);
    mUnk_598 = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov049_02147f5c, 0);
    if (v5 > (s32) ((u32) v2 << 16)) {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x9000;
    } else {
        mUnk_120.mUnk_14.mUnk_08 = v8 + 0x11000;
    }
    mUnk_120.mUnk_14.mUnk_04 = v3 + 0x1d000;
    mUnk_59d = 0;
    mUnk_59c = ((v1 & 0x1000) >> 12);
    mUnk_578 = data_ov049_02147f90;
    mCurrentFunc = 0;
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        mUnk_59b = 1;
        SetCurrentFunc(data_ov049_02147fa8, 0);
    } else {
        mUnk_59b = 0;
        if (((v1 & 0x1000) >> 12) != 0) {
            SetCurrentFunc(data_ov049_02147f98, 0);
        } else {
            SetCurrentFunc(data_ov049_02147f88, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147718() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov049_02147d08();
        mUnk_578 = data_ov049_02147f80;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                SetCurrentFunc(data_ov049_02147fa0, 0);
            } else {
                func_ov049_02147bac(mUnk_58c);
            }
        }
        mUnk_59d = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021477d0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a46bc();
        func_ov049_02147d08();
        mUnk_578 = data_ov049_02147fb8;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                func_ov049_02147bac(mUnk_590);
            } else if (mUnk_59d != 0) {
                mUnk_598 = 0;
            } else {
                SetCurrentFunc(data_ov049_02147fb0, 0);
            }
        }
        mUnk_59d = 0;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_588 + 0x1d000;
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478a0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            func_ov049_02147bac(mUnk_590);
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_021478ec() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_588 = mUnk_58c;
        mUnk_598 = 0;
        func_ov049_02147d08();
        if (mUnk_59b != 0) {
            func_ov049_02147aec();
        }
        mUnk_578 = data_ov049_02147fc8;
    } else if (v1 != -1) {
        if (func_ov049_02147a7c() == 0) {
            if (func_ov049_02147b54() != 0) {
                SetCurrentFunc(data_ov049_02147fc0, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147998() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_120.func_ov000_020a4658();
        func_ov049_02147ce4();
        mUnk_578 = data_ov049_02147fe0;
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            if (mUnk_59c != 0) {
                mUnk_588 = mUnk_58c;
                mUnk_598 = 0;
                mUnk_120.func_ov000_020a46bc();
                func_ov049_02147aec();
                SetCurrentFunc(data_ov049_02147fd8, 0);
            } else {
                SetCurrentFunc(data_ov049_02147fd0, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02148004::func_ov049_02147a7c() {
    if (mUnk_59b != 0) {
        if ((data_0208af3c & mUnk_334) == 0) {
            func_ov049_02147aec();
            SetCurrentFunc(data_ov049_02147fe8, 0);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_02148004::func_ov049_02147aec() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.y = v1.y + mUnk_588;
    v1.y = v1.y + 0x18000;
    func_02022134(0x10, v1);
    func_02022134(0x11, v1);
}

s32 UnkStruct_02148004::func_ov049_02147b54() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020030e8 *v4 = v1 + 3;
    do {
        Unk0201b0e8B *v2 = v1->mUnk_10;
        while (v2 != 0) {
            UnkStruct_020986e0 *v3 = v2->mUnk_04;
            if (v3->mUnk_11c == 1) {
                if ((v3->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                    return 1;
                }
                return 2;
            }
            v2 = v2->mUnk_0c;
        }
        v1++;
    } while (v1 < v4);
    return 0;
}

void UnkStruct_02148004::func_ov049_02147bac(s32 a) {
    s32 v1 = a - mUnk_588;
    s32 v2 = v1 >> 2;
    s32 v3 = mUnk_598;
    if (v1 < 0) {
        if (v2 < v3) {
            v2 = v3 - 0x400;
            if (v2 < -0x2000) {
                v2 = -0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 > -0x400) {
            mUnk_588 = a;
            mUnk_598 = 0;
            return;
        } else {
            mUnk_598 = v2;
        }
    } else {
        if (v2 > v3) {
            v2 = v3 + 0x400;
            if (v2 > 0x2000) {
                v2 = 0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 < 0x400) {
            mUnk_588 = a;
            v2 = 0;
            mUnk_598 = 0;
        } else {
            mUnk_598 = v2;
        }
    }
    s32 v4 = mUnk_588 + v2;
    s32 v5 = v4 >> 1;
    mUnk_588 = v4;
    UnkStruct_020391e8 v6;
    v6.mUnk_04 = 0;
    v6.mUnk_08 = v5;
    func_ov049_02147c94(&v6, v5 + 0x21000);
}

void UnkStruct_02148004::func_ov049_02147c94(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020391e8 v2;
    v1[0].mUnk_64 = b;
    v1[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v1[0].mUnk_58.mUnk_08 = a->mUnk_08;
    v2.mUnk_04 = mUnk_594 + a->mUnk_04;
    v2.mUnk_08 = b + a->mUnk_08;
    v1[1].mUnk_58.mUnk_04 = v2.mUnk_04;
    v1[1].mUnk_58.mUnk_08 = v2.mUnk_08;
    v1[2].mUnk_58.mUnk_04 = -v2.mUnk_04;
    v1[2].mUnk_58.mUnk_08 = v2.mUnk_08;
}

void UnkStruct_02148004::func_ov049_02147ce4() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
}

void UnkStruct_02148004::func_ov049_02147d08() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c080();
    v1[1].func_0201c080();
    v1[2].func_0201c080();
}

void UnkStruct_02148004::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    mUnk_59d = 1;
}

void func_ov049_02147d38(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        v2->func_v61(a, v1);
    }
}

void UnkStruct_02148004::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02148004::SetCurrentFunc(Unk02148004Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02148004::func_ov049_02147e78() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov049_021470bc(&mUnk_5c);
}

void UnkStruct_02148004::func_ov049_02147ea8() {}

s32 UnkStruct_02148004::func_v15() {
    return mUnk_544.func_ov049_021471a0();
}

BOOL func_ov049_02147ec4(void) {
    func_ov049_021471c4();
    return ResetNextZIndex();
}

UnkStruct_0201325c *func_ov049_02147edc(void) {
    return new UnkStruct_02148004();
}

#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"

static inline Vec3 *func_ov010_020ce46c_inline(UnkStruct_02039208 *p) {
    return p;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02123c80 data_ov010_02123c80 = {func_ov010_020ce658, 0x13c};
s32 data_ov010_02129320;
s32 data_ov010_02129324;
Unk02123c88 data_ov010_02123c88[4] = {{0x25555, 0x15000, -0xf00, 0x38},
                                      {0x25555, 0x15000, -0xf00, 0x38},
                                      {0x2e555, 0x1c000, -0xf00, 0x2e},
                                      {0x2e555, 0x1c000, -0xf00, 0x2e}};
void (UnkStruct_02123cc0::*data_ov010_02129328[2])() = {&UnkStruct_02123cc0::func_ov010_020ce428,
                                                        &UnkStruct_02123cc0::func_ov010_020ce238};
void (UnkStruct_02123cc0::*data_ov010_02129338[2])() = {&UnkStruct_02123cc0::func_ov010_020ce304,
                                                        &UnkStruct_02123cc0::func_ov010_020ce018};

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

inline UnkStruct_02123d10::~UnkStruct_02123d10() {}

UnkStruct_02123cc0 *func_ov010_020ce658(void) {
    return new UnkStruct_02123cc0();
}

void func_ov010_020ce624(u32 a) {
    if (a != data_02085a7c) {
        return;
    }
    func_ov010_020ce60c(func_02020608(a)->mUnk_2be);
}

void func_ov010_020ce60c(u32 a) {
    func_ov000_020a3b24(func_0201f0d8(a));
}

s32 UnkStruct_02123cc0::func_v0() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mUnk_ec.x = 0;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    data_ov010_02129320 = 0;
    data_ov010_02129324 = 0;
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    func_ov010_020cdfec(0);
    data_02085a74 = 1;
    data_02085a78 = 0;
    func_v6();
    return 1;
}

s32 UnkStruct_02123cc0::func_v9() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov010_020ce46c_inline(&mUnk_dc), func_ov010_020ce46c_inline(&mUnk_ec),
                func_ov010_020ce46c_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov010_020ce46c_inline(&mUnk_cc);
    Vec3 *b = func_ov010_020ce46c_inline(&mUnk_ec);
    Vec3 *a = func_ov010_020ce46c_inline(&mUnk_dc);
    data_027e00c8.mCamPos = *a;
    data_027e00c8.mCamUp = *b;
    data_027e00c8.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0xe8;
    return UnkStruct_020a3a5c::func_v9();
}

s32 UnkStruct_02123cc0::func_v6() {
    NNS_G3dGeFlushBuffer();
    data_02085ab4 = data_ov000_020cae1c[data_02085a7c];
    func_ov010_020cdf78();
    return 1;
}

void UnkStruct_02123cc0::func_ov010_020ce428() {}

void UnkStruct_02123cc0::func_ov010_020ce304() {
    s32 k = data_02085a7c;
    s32 b = data_ov000_020cada4[k];
    s32 c = data_ov000_020cad8c[k];
    s32 d = data_ov000_020cad94[k];
    d = (d + 0xfff) & -0x1000;
    s32 e = data_ov000_020cae1c[k];
    s32 g = (e + 0xfff) & -0x1000;
    d = -(c + d);
    UnkStruct_02039208 v = func_ov010_020cdeb0(g, d, 0);
    mUnk_cc.func_ov010_02105640_inline(v.x, v.y, v.z);
    UnkStruct_02039208 w;
    w.x = 0;
    w.y = 0;
    w.z = 0x400000;
    w.x = w.x + v.x;
    w.y = w.y + v.y;
    w.z = w.z + v.z;
    mUnk_dc.func_ov010_02105640_inline(w.x, w.y, w.z);
    func_ov010_020cddf4(c, 0, 0, b, data_ov000_020cadb4[k]);
}

void UnkStruct_02123cc0::func_ov010_020ce238() {
    UnkStruct_021284e8 *p = func_020205ec();
    s32 i = p->func_ov011_0212b1d4();
    mUnk_128 = data_ov000_020cada4[data_02085a7c] >> 1;
    mUnk_12c = data_ov010_02123c88[i].mUnk_00;
    mUnk_110.x = data_ov000_020cae1c[data_02085a7c];
    mUnk_110.y = data_ov000_020cad94[data_02085a7c];
    mUnk_110.x = mUnk_110.x + mUnk_128;
    mUnk_110.y = mUnk_110.y + (mUnk_128 * 3) / 4;
    mUnk_110.y = -mUnk_110.y;
    mUnk_110.z = p->mUnk_5c.z;
    mUnk_130 = 0;
}

void UnkStruct_02123cc0::func_ov010_020ce018() {
    UnkStruct_021284e8 *p = func_020205ec();
    s32 i = p->func_ov011_0212b1d4();
    if ((data_ov000_020ca8c0 & 0x2000) == 0) {
        UnkStruct_02039208 v;
        UnkStruct_02039208 *q = &p->mUnk_5c;
        v.x = q->x;
        v.y = q->y;
        v.z = q->z;
        s16 t = data_ov010_02123c88[i].mUnk_08;
        v.y = v.y + (data_ov010_02123c88[i].mUnk_04 - 0x1000);
        mUnk_110.func_02044120(&v, 0x110, 0x1000000, 0x100);
        func_020437f4(&mUnk_128, mUnk_12c, 0x110, 0x1000000, 0x100);
        if ((data_ov000_020ca8c0 & 0x200) != 0) {
            func_020433f8((s16 *) &mUnk_130, t, 0x100);
        }
    }
    UnkStruct_02039208 x = func_ov010_020cdeb0(mUnk_110.x, mUnk_110.y, mUnk_110.z);
    mUnk_cc.func_ov010_02105640_inline(x.x, x.y, x.z);
    UnkStruct_02039208 w;
    w.x = 0;
    w.y = 0;
    w.z = 0x400000;
    mUnk_fc.mUnk_04 = (s16) mUnk_130;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    func_02044774(&data_0208b6e8, mUnk_fc.mUnk_04, mUnk_fc.mUnk_06, mUnk_fc.mUnk_08);
    MTX_MultVec43(&w, &data_0208b6e8, &w);
    data_ov000_020caa54 = data_0208b6e8;
    w.x = w.x + x.x;
    w.y = w.y + x.y;
    w.z = w.z + x.z;
    mUnk_dc.func_ov010_02105640_inline(w.x, w.y, w.z);
    s32 h;
    s32 q = mUnk_128;
    h = (q * 3) / 4;
    func_ov010_020cddf4(h, -h, -q, q, FX_Div(q, 0x80000));
}

void UnkStruct_02123cc0::func_ov010_020cdfec(s32 a) {
    mUnk_120 = a;
    mUnk_108 = data_ov010_02129338[a];
    mUnk_124 = 1;
}

void UnkStruct_02123cc0::func_ov010_020cdf78() {
    if (mUnk_124 != 0) {
        (this->*data_ov010_02129328[mUnk_120])();
        mUnk_124 = 0;
    }
    (this->*mUnk_108)();
}

UnkStruct_02039208 UnkStruct_02123cc0::func_ov010_020cdeb0(s32 a, s32 b, s32 c) {
    UnkStruct_02039208 r;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        r.x = a & data_02085aa4;
        if (data_02085a98 == 2) {
            s32 k = data_ov000_020cae60[data_02085a7c][1];
            if (r.x < k / 2) {
                r.x = r.x + k;
            }
        }
        r.y = b;
        r.z = 0;
        data_02085ab0 = r.x - data_ov000_020cae60[data_02085a7c][1] / 2;
    } else {
        r.x = a;
        r.y = b;
        r.z = c;
    }
    return r;
}

void UnkStruct_02123cc0::func_ov010_020cddf4(s32 a, s32 b, s32 c, s32 d, s32 e) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0x50;
    data_ov000_020caa3c = e;
}

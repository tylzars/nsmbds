#include "ov127/code_0209f188_ov127.h"
#include "autoload_3/data_0208b6e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0209f188::UnkStruct_0209f188() {}

UnkStruct_0209f540::UnkStruct_0209f540()
    : mUnk_14a4(0xcf03), mUnk_14ac(0xcf00), mUnk_14b4(0xcf05), mUnk_14bc(0xcf04), mUnk_14c4(0xcf02), mUnk_14cc(0xcf01) {
}

UnkStruct_0209f540::~UnkStruct_0209f540() {
    func_0204430c(&mUnk_14a4);
    func_0204430c(&mUnk_14ac);
    func_0204430c(&mUnk_14b4);
    func_0204430c(&mUnk_14bc);
    func_0204430c(&mUnk_14c4);
    func_0204430c(&mUnk_14cc);
}

UnkStruct_0209f188::~UnkStruct_0209f188() {}

BOOL UnkStruct_0209f540::func_ov127_0209f9f0() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&mUnk_14a4);
    Unk0205a70c *b = func_ov130_021249cc(&mUnk_14b4);
    func_ov130_021249cc(&mUnk_14bc);
    func_ov130_021249cc(&mUnk_14c4);
    func_ov130_021249cc(&mUnk_14cc);
    mUnk_13f8.func_ov130_021252a4(a, b, 0, 0, 0);
    func_ov127_0209f77c();
    NNSG3dResFileHeader *c = func_ov130_02124a00(&mUnk_14ac);
    s32 i;
    for (i = 0; i < 22; i++) {
        mUnk_08[i].func_ov127_0209f518(c);
        mUnk_08[i].mUnk_50 = 0;
    }
    return 1;
}

void UnkStruct_0209f540::func_ov127_0209f984() {
    s32 i;
    (this->*mUnk_00)();
    mUnk_13f8.mUnk_90.func_0201feb8();
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            mUnk_08[i].func_ov127_0209f240();
        }
    }
}

void UnkStruct_0209f540::func_ov127_0209f854() {
    s32 i;
    UnkStruct_02039208 v(0, 0, -0xff8);
    v.func_02045808(0);
    v.func_02045760(0x600);
    NNS_G3dGlbLightVector(0, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dMdlSetMdlDiffAll(mUnk_13f8.mUnk_58, 0x2bff);
    NNS_G3dMdlSetMdlAmbAll(mUnk_13f8.mUnk_58, 0x1211);
    mUnk_13f8.mUnk_60 = data_ov127_020a6ddc;
    mUnk_13f8.func_v3(0);
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            mUnk_08[i].func_ov127_0209f204();
        }
    }
}

void UnkStruct_0209f540::func_ov127_0209f828() {
    s32 i;
    for (i = 0; i < 22; i++) {
        mUnk_08[i].mUnk_50 = 0;
    }
    func_ov127_0209f77c();
}

void UnkStruct_0209ce28::func_ov127_0209f7d4() {
    mUnk_a0.x = 0x1b000;
    mUnk_a0.y = 0x17600;
    mUnk_a0.z = -0x22f00;
    mUnk_ac.x = 0x38000;
    mUnk_ac.y = 0x22500;
    mUnk_ac.z = -0x51200;
    mUnk_c4 = 0xb30;
    func_ov127_0209d094();
}

void UnkStruct_0209f540::func_ov127_0209f77c() {
    mUnk_13f8.func_ov130_021251b0(mUnk_14b4.mUnk_04, 0, 0, 0x800, 0);
    mUnk_00 = &UnkStruct_0209f540::func_ov127_0209f778;
}

void UnkStruct_0209f540::func_ov127_0209f778() {}

void UnkStruct_0209f540::func_ov127_0209f620() {
    s32 i;
    mUnk_13f8.func_ov130_021251b0(mUnk_14bc.mUnk_04, 0, 0x40000000, 0x800, 0);
    mUnk_13f8.mUnk_90.mUnk_04 = 0;
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            continue;
        }
        UnkStruct_02039208 v1(0x2000, 0xa000, 0x1000);
        UnkStruct_02039208 v2(0x600, 0xa00, 0xa00);
        v2.x = v2.x + (func_0200e6a4() >> 2);
        v2.y = v2.y + (func_0200e6a4() >> 2);
        v2.z = v2.z + (func_0200e6a4() >> 2);
        mUnk_08[i].func_ov127_0209f3e8(v1, v2);
        break;
    }
    mUnk_00 = &UnkStruct_0209f540::func_ov127_0209f5f4;
}

void UnkStruct_0209f540::func_ov127_0209f5f4() {
    if (mUnk_13f8.mUnk_90.func_0201fe34()) {
        func_ov127_0209f77c();
    }
}

const MtxFx43 data_ov127_020a6ddc = {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}, {0, 0, 0}}}};

void UnkStruct_0209f540::func_ov127_0209f59c() {
    mUnk_13f8.func_ov130_021251b0(mUnk_14c4.mUnk_04, 0, 0x40000000, 0x800, 0);
    mUnk_00 = &UnkStruct_0209f540::func_ov127_0209f598;
}

void UnkStruct_0209f540::func_ov127_0209f598() {}

void UnkStruct_0209f540::func_ov127_0209f540() {
    mUnk_13f8.func_ov130_021251b0(mUnk_14cc.mUnk_04, 0, 0x40000000, 0x800, 0);
    mUnk_00 = &UnkStruct_0209f540::func_ov127_0209f53c;
}

void UnkStruct_0209f540::func_ov127_0209f53c() {}

const Vec3 data_ov127_020a6dd0 = {0, 0x1000, 0};

void UnkStruct_0209f188::func_ov127_0209f518(NNSG3dResFileHeader *a) {
    mUnk_54.func_ov130_021255a4(a, 0, 0);
    mUnk_50 = 0;
}

void UnkStruct_0209f188::func_ov127_0209f3e8(UnkStruct_02039208 a, UnkStruct_02039208 b) {
    static UnkStruct_02039208 v(0, 0x1000, 0);
    mUnk_00.x = a.x;
    mUnk_00.y = a.y;
    mUnk_00.z = a.z;
    mUnk_10.x = b.x;
    mUnk_10.y = b.y;
    mUnk_10.z = b.z;
    mUnk_20.x = 0;
    mUnk_20.y = -0x40;
    mUnk_20.z = 0;
    mUnk_e4 = 0xb4;
    mUnk_30.x = v.x;
    mUnk_30.y = v.y;
    mUnk_30.z = v.z;
    mUnk_30.func_02045808((s16) func_0200e6f4());
    mUnk_40 = data_ov130_021395d0;
    func_ov130_02137528(&mUnk_40, &v, &mUnk_30);
    mUnk_50 = 1;
}

static inline void func_ov127_0209f240_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_0209f240_inlineB(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

static inline s32 func_ov127_0209f240_inlineC(UnkStruct_02039208 *a, Vec3 *b) {
    return VEC_DotProduct(a, b);
}

void UnkStruct_0209f188::func_ov127_0209f240() {
    s32 a;
    s32 d;
    if (func_0204354c(&mUnk_e4, 0, 1)) {
        mUnk_50 = 0;
        return;
    }
    func_ov127_0209f240_inline(&mUnk_00, &mUnk_10);
    mUnk_20.y = -0x40;
    func_ov127_0209f240_inline(&mUnk_10, &mUnk_20);
    a = data_02080304[(((u16) (mUnk_00.y >> 1)) >> 4) * 2];
    UnkStruct_02039208 t1(a, 0, a);
    t1.func_02045abc(0x400);
    UnkStruct_02039208 t2 = func_02045bdc(&mUnk_10, &t1);
    d = func_ov127_0209f240_inlineC(&mUnk_30, &t2);
    UnkStruct_02039208 t3 = mUnk_30.func_02045b24(d);
    t3.func_02045abc(0x300);
    func_ov127_0209f240_inlineB(&mUnk_10, &t3);
    UnkStruct_02039208 t4(t2.x, t2.y, t2.z);
    if (t4.func_020458b0()) {
        Unk021395d0 q2;
        Unk021395d0 q = data_ov130_021395d0;
        func_ov130_02137528(&q2, &mUnk_30, &t4);
        q.func_ov130_021376f8(&q2, 0x200, &q);
        q.func_ov130_02137b44();
        mUnk_40.func_ov130_021377e8(&q, &mUnk_40);
    }
}

void UnkStruct_0209f188::func_ov127_0209f204() {
    Vec3 v;
    func_ov127_0209f188();
    v.z = 0x1000;
    v.y = 0x1000;
    v.x = 0x1000;
    mUnk_54.func_v3(&v);
}

void UnkStruct_0209f188::func_ov127_0209f188() {
    MtxFx43 m;
    func_ov130_021379bc(&mUnk_40, &m);
    MTX_MultVec33(&data_ov127_020a6dd0, (MtxFx33 *) &m, &mUnk_30);
    func_02044814(&data_0208b6e8, mUnk_00.x, mUnk_00.y, mUnk_00.z);
    MTX_Concat43(&m, &data_0208b6e8, &data_0208b6e8);
    mUnk_54.mUnk_60 = data_0208b6e8;
}

#include "ov127/code_0209f188_ov127.h"

inline UnkStruct_02003080::UnkStruct_02003080() {
    mUnk_04 = 0;
    mUnk_08 = 0x1000;
    mUnk_0c = 0;
}

inline UnkStruct_02003080::~UnkStruct_02003080() {}

void UnkStruct_0209f188::func_ov127_0209f188() {
    MtxFx43 m;
    func_ov130_021379bc(&mUnk_40, &m);
    MTX_MultVec33(&data_ov127_020a6dd0, (MtxFx33 *) &m, (Vec3 *) &mUnk_30.mUnk_04);
    func_02044814(&data_0208b6e8, mUnk_00.mUnk_04, mUnk_00.mUnk_08, mUnk_00.mUnk_0c);
    MTX_Concat43(&m, &data_0208b6e8, &data_0208b6e8);
    mUnk_54.mUnk_60 = data_0208b6e8;
}

void UnkStruct_0209f188::func_ov127_0209f204() {
    Vec3 v;
    func_ov127_0209f188();
    v.z = 0x1000;
    v.y = 0x1000;
    v.x = 0x1000;
    mUnk_54.func_v3(&v);
}

static inline void func_ov127_0209f240_inline(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_0209f240_inlineB(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

static inline s32 func_ov127_0209f240_inlineC(UnkStruct_02039208D *a, Vec3 *b) {
    return VEC_DotProduct(a, b);
}

void UnkStruct_0209f188::func_ov127_0209f240() {
    s32 a;
    s32 d;
    if (func_0204354c(&mUnk_e4, 0, 1)) {
        mUnk_50 = 0;
        return;
    }
    func_ov127_0209f240_inline((UnkStruct_02039208D *) &mUnk_00, (Vec3 *) &mUnk_10.mUnk_04);
    mUnk_20.mUnk_08 = -0x40;
    func_ov127_0209f240_inline((UnkStruct_02039208D *) &mUnk_10, (Vec3 *) &mUnk_20.mUnk_04);
    a = data_02080304[(((u16) (mUnk_00.mUnk_08 >> 1)) >> 4) * 2];
    UnkStruct_02039208 t1(a, 0, a);
    func_02045abc((Unk02039208 *) &t1, 0x400);
    UnkStruct_02039208 t2 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_10, (Vec3 *) &t1.mUnk_04);
    d = func_ov127_0209f240_inlineC((UnkStruct_02039208D *) &mUnk_30, (Vec3 *) &t2.mUnk_04);
    UnkStruct_02039208 t3 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_30, d);
    func_02045abc((Unk02039208 *) &t3, 0x300);
    func_ov127_0209f240_inlineB((UnkStruct_02039208D *) &mUnk_10, (Vec3 *) &t3.mUnk_04);
    UnkStruct_02039208 t4(t2.mUnk_04, t2.mUnk_08, t2.mUnk_0c);
    if (func_020458b0((Unk02039208 *) &t4)) {
        Unk021395d0 q2;
        Unk021395d0 q = data_ov130_021395d0;
        func_ov130_02137528(&q2, &mUnk_30, &t4);
        func_ov130_021376f8(&q, &q2, 0x200, &q);
        func_ov130_02137b44(&q);
        func_ov130_021377e8(&mUnk_40, &q, &mUnk_40);
    }
}

void UnkStruct_0209f188::func_ov127_0209f3e8(UnkStruct_02039208 a, UnkStruct_02039208 b) {
    static UnkStruct_02003080 v;
    mUnk_00.mUnk_04 = a.mUnk_04;
    mUnk_00.mUnk_08 = a.mUnk_08;
    mUnk_00.mUnk_0c = a.mUnk_0c;
    mUnk_10.mUnk_04 = b.mUnk_04;
    mUnk_10.mUnk_08 = b.mUnk_08;
    mUnk_10.mUnk_0c = b.mUnk_0c;
    mUnk_20.mUnk_04 = 0;
    mUnk_20.mUnk_08 = -0x40;
    mUnk_20.mUnk_0c = 0;
    mUnk_e4 = 0xb4;
    mUnk_30.mUnk_04 = v.mUnk_04;
    mUnk_30.mUnk_08 = v.mUnk_08;
    mUnk_30.mUnk_0c = v.mUnk_0c;
    func_02045808((Unk02039208 *) &mUnk_30, (s16) func_0200e6f4());
    mUnk_40 = data_ov130_021395d0;
    func_ov130_02137528(&mUnk_40, (UnkStruct_02039208 *) &v, &mUnk_30);
    mUnk_50 = 1;
}

void UnkStruct_0209f188::func_ov127_0209f518(NNSG3dResFileHeader *a) {
    mUnk_54.func_ov130_021255a4(a, 0, 0);
    mUnk_50 = 0;
}

void UnkStruct_0209f540::func_ov127_0209f53c() {}

void UnkStruct_0209f540::func_ov127_0209f540() {
    mUnk_13f8.func_ov130_021251b0((Unk0205a70c *) mUnk_14cc.mUnk_4, 0, 0x40000000, 0x800, 0);
    mUnk_00 = data_ov127_020b1b24;
}

void UnkStruct_0209f540::func_ov127_0209f598() {}

void UnkStruct_0209f540::func_ov127_0209f59c() {
    mUnk_13f8.func_ov130_021251b0((Unk0205a70c *) mUnk_14c4.mUnk_4, 0, 0x40000000, 0x800, 0);
    mUnk_00 = data_ov127_020b1b2c;
}

void UnkStruct_0209f540::func_ov127_0209f5f4() {
    if (mUnk_13f8.mUnk_90.func_0201fe34()) {
        func_ov127_0209f77c();
    }
}

void UnkStruct_0209f540::func_ov127_0209f620() {
    s32 i;
    mUnk_13f8.func_ov130_021251b0((Unk0205a70c *) mUnk_14bc.mUnk_4, 0, 0x40000000, 0x800, 0);
    mUnk_13f8.mUnk_90.mUnk_04 = 0;
    for (i = 0; i < 22; i++) {
        if (mUnk_08[i].mUnk_50 != 0) {
            continue;
        }
        UnkStruct_02039208 v1(0x2000, 0xa000, 0x1000);
        UnkStruct_02039208 v2(0x600, 0xa00, 0xa00);
        v2.mUnk_04 = v2.mUnk_04 + ((s32) func_0200e6a4() >> 2);
        v2.mUnk_08 = v2.mUnk_08 + ((s32) func_0200e6a4() >> 2);
        v2.mUnk_0c = v2.mUnk_0c + ((s32) func_0200e6a4() >> 2);
        mUnk_08[i].func_ov127_0209f3e8(v1, v2);
        break;
    }
    mUnk_00 = data_ov127_020b1b1c;
}

void UnkStruct_0209f540::func_ov127_0209f778() {}

void UnkStruct_0209f540::func_ov127_0209f77c() {
    mUnk_13f8.func_ov130_021251b0((Unk0205a70c *) mUnk_14b4.mUnk_4, 0, 0, 0x800, 0);
    mUnk_00 = data_ov127_020b1b14;
}

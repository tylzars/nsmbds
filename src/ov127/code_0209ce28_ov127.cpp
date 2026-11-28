#include "ov127/code_0209ce28_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0209ce28::func_ov127_0209ce28(Vec3 *a, s16 *b) {
    Vec3 v;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    MTX_MultVec43(a, &mUnk_00, &v);
    c = func_01ffc9c0(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1]);
    d = MUL_FIXED12_ROUNDED(c, -v.z);
    e = func_01ffc9c0(v.y, d);
    b[1] = -((MUL_FIXED12_ROUNDED(e, 0x5f800) - 0x5f800) >> 12);
    f = func_01ffc9c0(v.x, MUL_FIXED12_ROUNDED(d, 0x1555));
    b[0] = (MUL_FIXED12_ROUNDED(f, 0x7f800) + 0x7f800) >> 12;
}

void UnkStruct_0209ce28::func_ov127_0209cf5c(Vec3 *a, s32 *b, s32 *c) {
    Vec3 v;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    MTX_MultVec43(a, &mUnk_00, &v);
    d = func_01ffc9c0(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1]);
    e = MUL_FIXED12_ROUNDED(d, -v.z);
    f = func_01ffc9c0(v.y, e);
    *c = -((MUL_FIXED12_ROUNDED(f, 0x5f800) - 0x5f800) >> 12);
    g = func_01ffc9c0(v.x, MUL_FIXED12_ROUNDED(e, 0x1555));
    *b = (MUL_FIXED12_ROUNDED(g, 0x7f800) + 0x7f800) >> 12;
}

// non-matching: `ldr r1, [pc, #504]` feeds the stores to [sp, #16], [sp, #32] and [sp, #48] and is repeated at +0x68
// and +0xa8, not `ldr r5, [pc, #504]` held in r5 with `mov r1, r5` at +0x68 and `mov r0, r5` at +0xa8; 15 words differ
// (first +0x8)
void UnkStruct_0209ce28::func_ov127_0209d094() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 v3;
    Unk02039208 t1;
    Unk02039208 t2;
    v1.mUnk_04 = mUnk_b8.x;
    v1.mUnk_08 = mUnk_b8.y;
    v1.mUnk_0c = mUnk_b8.z;
    VEC_Subtract(&mUnk_a0, &mUnk_ac, (Vec3 *) &v2.mUnk_04);
    if (func_020458b0((Unk02039208 *) &v2)) {
        func_02045958(&t1, (Unk02039208 *) &v3, (Vec3 *) &v2.mUnk_04, (Vec3 *) &v1.mUnk_04);
        ((UnkStruct_02039208 *) &t1)->UnkStruct_02039208::~UnkStruct_02039208();
        if (func_020458b0((Unk02039208 *) &v3) != 0) {
            func_02045958(&t2, (Unk02039208 *) &v1, (Vec3 *) &v3.mUnk_04, (Vec3 *) &v2.mUnk_04);
            ((UnkStruct_02039208 *) &t2)->UnkStruct_02039208::~UnkStruct_02039208();
        } else {
            v1.mUnk_04 = 0;
            v1.mUnk_08 = 0;
            v1.mUnk_0c = 0x1000;
        }
    }
    func_01ff9010();
    func_02062f5c(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1], 0x1555, 0x1000, 0x1388000,
                  0x1000, 1, &mUnk_60);
    G3i_LookAt_(&mUnk_ac, (Vec3 *) &v1.mUnk_04, &mUnk_a0, 1, &mUnk_00);
    func_02062f5c(data_02080304[(mUnk_c4 >> 4) * 2], data_02080304[(mUnk_c4 >> 4) * 2 + 1], 0x1555, 0x1000, 0x1388000,
                  0x1000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = mUnk_ac;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *(Vec3 *) &v1.mUnk_04;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = mUnk_a0;
    G3i_LookAt_(&mUnk_ac, (Vec3 *) &v1.mUnk_04, &mUnk_a0, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    func_02007238(&mUnk_00);
}

void UnkStruct_0209ce28::func_ov127_0209d2b8() {
    mUnk_b8.x = 0;
    mUnk_b8.y = 0x1000;
    mUnk_b8.z = 0;
}

void UnkStruct_0209dba8::func_ov127_0209d2d0() {
    if (!func_0204354c(&mUnk_14c, 0, 1)) {
        return;
    }
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_18.mUnk_4, 0, 0, 0, 0x800, 0);
    mUnk_14c = ((s32) func_0200e6a4() * 600 >> 12) + 600;
    mUnk_150 = 0;
    mUnk_fc = data_ov127_020b1a1c;
}

void UnkStruct_0209dba8::func_ov127_0209d360() {
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_10.mUnk_4, 0, 8, 0, 0x800, 0);
    mUnk_14c = 120;
    mUnk_150 = 1;
    mUnk_fc = data_ov127_020b19f4;
}

void UnkStruct_0209dba8::func_ov127_0209d3c4() {
    s32 a;
    s32 b;
    BOOL c;
    BOOL d;
    func_02043604(&mUnk_13c.mUnk_06, mUnk_148, 8, 0x100);
    a = mUnk_124.mUnk_04;
    if (a < 0) {
        a = -a;
    }
    a = MUL_FIXED12_ROUNDED(a, 0x1a9);
    b = mUnk_124.mUnk_0c;
    if (b < 0) {
        b = -b;
    }
    c = func_02043464(&mUnk_114.mUnk_04, mUnk_f8->mUnk_04[mUnk_134].mUnk_00, a);
    d = func_02043464(&mUnk_114.mUnk_0c, mUnk_f8->mUnk_04[mUnk_134].mUnk_08, MUL_FIXED12_ROUNDED(b, 0x1a9));
    if (c != 0 && d != 0) {
        if (mUnk_134 < mUnk_f8->mUnk_00 - 1) {
            mUnk_134 = mUnk_134 + 1;
            Unk02039208 t;
            func_02045b90(&t, (Unk02039208 *) &mUnk_114, (Vec3 *) &mUnk_f8->mUnk_04[mUnk_134]);
            mUnk_124.mUnk_04 = t.mUnk_04.x;
            mUnk_124.mUnk_08 = t.mUnk_04.y;
            mUnk_124.mUnk_0c = t.mUnk_04.z;
            ((UnkStruct_02039208 *) &t)->UnkStruct_02039208::~UnkStruct_02039208();
            if (func_020458b0((Unk02039208 *) &mUnk_124) == 0) {
                mUnk_124.mUnk_04 = 0xb50;
                mUnk_124.mUnk_08 = 0xb50;
                mUnk_124.mUnk_0c = 0;
            }
            Unk020b1a3cB *e = &mUnk_f8->mUnk_04[mUnk_134];
            UnkStruct_02039208 w;
            w.mUnk_04 = e->mUnk_00;
            w.mUnk_08 = e->mUnk_04;
            w.mUnk_0c = e->mUnk_08;
            mUnk_148 = func_02043d30((Unk02039208 *) &mUnk_114, (Unk02039208 *) &w);
        } else {
            func_ov127_0209d5ec();
        }
    } else if (func_0204354c(&mUnk_14c, 0, 1)) {
        if (mUnk_20.mUnk_90.func_0201fd1c(0)) {
            func_ov127_0209d360();
        }
    }
}

void UnkStruct_0209dba8::func_ov127_0209d5ec() {
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_18.mUnk_4, 0, 0, 0, 0x800, 0);
    if (mUnk_138 < 3) {
        mUnk_138 = mUnk_138 + 1;
    } else {
        mUnk_138 = 0;
    }
    mUnk_f8 = &data_ov127_020b1a3c[mUnk_138];
    mUnk_134 = 0;
    Unk020b1a3cB *p = &mUnk_f8->mUnk_04[mUnk_134];
    mUnk_114.mUnk_04 = p->mUnk_00;
    mUnk_114.mUnk_08 = p->mUnk_04;
    mUnk_114.mUnk_0c = p->mUnk_08;
    mUnk_134 = mUnk_134 + 1;
    Unk02039208 t;
    func_02045b90(&t, (Unk02039208 *) &mUnk_114, (Vec3 *) &mUnk_f8->mUnk_04[mUnk_134]);
    mUnk_124.mUnk_04 = t.mUnk_04.x;
    mUnk_124.mUnk_08 = t.mUnk_04.y;
    mUnk_124.mUnk_0c = t.mUnk_04.z;
    ((UnkStruct_02039208 *) &t)->UnkStruct_02039208::~UnkStruct_02039208();
    if (func_020458b0((Unk02039208 *) &mUnk_124) == 0) {
        mUnk_124.mUnk_04 = 0xb50;
        mUnk_124.mUnk_08 = 0xb50;
        mUnk_124.mUnk_0c = 0;
    }
    {
        Unk020b1a3cB *e = &mUnk_f8->mUnk_04[mUnk_134];
        UnkStruct_02039208 w;
        w.mUnk_04 = e->mUnk_00;
        w.mUnk_08 = e->mUnk_04;
        w.mUnk_0c = e->mUnk_08;
        mUnk_148 = func_02043d30((Unk02039208 *) &mUnk_114, (Unk02039208 *) &w);
    }
    mUnk_fc = data_ov127_020b1a0c;
}

void UnkStruct_0209dba8::func_ov127_0209d760() {
    mUnk_20.func_v2();
    func_02044814(&data_0208b6e8, mUnk_114.mUnk_04, mUnk_114.mUnk_08, mUnk_114.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_13c.mUnk_06);
    mUnk_20.mUnk_60 = data_0208b6e8;
}

void UnkStruct_0209dba8::func_ov127_0209d7c4() {
    mUnk_ec.func_ov130_02124a70(&mUnk_20.mUnk_60, 0x3c000, 0x14000, 0x3c000, 12);
}

void UnkStruct_0209dba8::func_ov127_0209d7f8() {
    func_ov127_0209d760();
    mUnk_20.func_v3(0);
}

// non-matching: the (s16) (a - b) argument is in r1 (`sub r1, r4, r5`, `lsl r1, r1, #16`, `asr r1, r1, #16`) with the
// `ldr r0, [pc, #76]` after the sub, not in r0 (`sub r0, r4, r5`, `lsl r0, r0, #16`, `asr r1, r0, #16`) with
// `ldr r2, [pc, #72]` after the lsl; 5 words differ (first +0x100)
void UnkStruct_0209dba8::func_ov127_0209d81c() {
    s16 a;
    s16 b;
    (this->*mUnk_fc)();
    mUnk_20.func_ov130_02124e34();
    if (mUnk_150 != 0) {
        {
            UnkStruct_02039208 w(data_ov127_020a6d0c.mUnk_00, data_ov127_020a6d0c.mUnk_04, data_ov127_020a6d0c.mUnk_08);
            a = func_02043d30((Unk02039208 *) &mUnk_114, (Unk02039208 *) &w);
        }
        b = (s16) (a - mUnk_13c.mUnk_06);
        if (b < -0x3000) {
            b = -0x3000;
        } else if (b > 0x3000) {
            b = 0x3000;
        }
        func_02043604((s16 *) &mUnk_14a, b, 8, 0x200);
        if (mUnk_fc != data_ov127_020b19fc) {
            func_02043604(&mUnk_13c.mUnk_06, (s16) (a - b), 8, 0x200);
        }
    } else {
        func_02043604((s16 *) &mUnk_14a, 0, 8, 0x200);
    }
}

void UnkStruct_0209dba8::func_ov127_0209d978() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&mUnk_00);
    NNSG3dResFileHeader *b = func_ov130_02124a00(&mUnk_08);
    void *c = func_ov130_021249cc(&mUnk_10);
    func_ov130_021249cc(&mUnk_18);
    mUnk_20.func_ov130_02124fb8(a, c, 0, 0, 0);
    mUnk_20.func_ov130_02124ca8((Unk0205a70c *) mUnk_10.mUnk_4, 0, 0, 0, 0x800, 0);
    mUnk_20.mUnk_30 = this;
    func_ov130_02125470(&mUnk_20, func_ov127_0209db08, 0, 6, 2);
    func_02059f10(mUnk_20.mUnk_58, 1);
    mUnk_ec.func_ov130_02124bf8(b, 0, 0);
    mUnk_104.mUnk_04 = 0x1000;
    mUnk_104.mUnk_08 = 0x1000;
    mUnk_104.mUnk_0c = 0x1000;
    mUnk_114.mUnk_04 = data_0208b748.mUnk_04;
    mUnk_114.mUnk_08 = (s32) data_0208b748.mUnk_08;
    mUnk_114.mUnk_0c = (s32) data_0208b748.mUnk_0c;
    mUnk_13c.mUnk_04 = data_0208b77c.mUnk_04;
    mUnk_13c.mUnk_06 = data_0208b77c.mUnk_06;
    mUnk_13c.mUnk_08 = data_0208b77c.mUnk_08;
    func_ov127_0209d5ec();
}

void UnkStruct_0209dba8::func_ov127_0209da94(NNSG3dRS *a) {
    s32 v;
    MtxFx33 m;
    NNSG3dJntAnmResult *r;
    if ((a->mFlag & 0x10) != 0) {
        v = a->mCurrentNodeDesc;
    } else {
        v = -1;
    }
    if (v != 6) {
        return;
    }
    r = a->mJntAnmResult;
    func_01ffb74c(&m, data_02080304[(mUnk_14a >> 4) * 2], data_02080304[(mUnk_14a >> 4) * 2 + 1]);
    MTX_Concat33(&m, &r->mRot, &r->mRot);
}

void func_ov127_0209db08(NNSG3dRS *a) {
    ((UnkStruct_0209dba8 *) a->mRenderObj->mPtrUser)->func_ov127_0209da94(a);
}

UnkStruct_0209dba8::~UnkStruct_0209dba8() {
    func_0204430c(&mUnk_00);
    func_0204430c(&mUnk_08);
    func_0204430c(&mUnk_18);
    func_0204430c(&mUnk_10);
}

UnkStruct_0209dba8::UnkStruct_0209dba8()
    : mUnk_00(0xd200), mUnk_08(0xcb00), mUnk_10(0xd201), mUnk_18(0xd202), mUnk_138(0) {
    mUnk_14a = 0;
    mUnk_150 = 0;
}

void UnkStruct_0209ce28::func_ov127_0209dc5c() {
    mUnk_a0.x = 0x200;
    mUnk_a0.y = 0x9600;
    mUnk_a0.z = -0x22f00;
    mUnk_ac.x = -0x100;
    mUnk_ac.y = 0x10500;
    mUnk_ac.z = 0x1ee00;
    mUnk_c4 = 0xbb0;
    func_ov127_0209d094();
}

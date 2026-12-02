#include "ov129/code_020c3ab0_ov129.h"

void UnkStruct_020c3ab0::func_ov129_020c4520() {
    mUnk_00 = data_ov129_021189cc;
}

void UnkStruct_020c3ab0::func_ov129_020c42c8() {
    func_02043464(&mUnk_3c.x, 4096, 256);
    func_02043464(&mUnk_3c.y, 4096, 256);
    func_02043464(&mUnk_3c.z, 4096, 256);
    if (func_020435a8(&mUnk_345, 1, 1)) {
        if (mUnk_334 != 0) {
            data_ov129_02121bd8--;
        } else {
            data_ov129_02121bcc--;
        }
        mUnk_344 = 0;
    }
    mUnk_33c = mUnk_33c + mUnk_33e;
    s32 v1 = -data_02080304[(mUnk_33c >> 4) * 2];
    s32 v2 = (s32) (((s64) mUnk_1c.x * v1 + 0x800) >> 12);
    s32 v3 = (s32) (((s64) mUnk_1c.y * v1 + 0x800) >> 12);
    Vec3 *v4 = mUnk_134;
    Vec3 *v5 = mUnk_74;
    s32 *v6 = mUnk_2b4;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *v5 = *v4;
            v5->x += (s32) (((s64) *v6 * v2 + 0x800) >> 12);
            v5->y += (s32) (((s64) *v6 * v3 + 0x800) >> 12);
            func_02043464(v6, 0, 256);
            v4++;
            v5++;
            v6++;
        }
    }
    func_ov129_020c3bb0();
}

void UnkStruct_020c3ab0::func_ov129_020c42ac() {
    mUnk_00 = data_ov129_021189d4;
}

void UnkStruct_020c3ab0::func_ov129_020c4218() {
    if (func_020435a8(&mUnk_345, 1, 2)) {
        if (mUnk_334 != 0) {
            data_ov129_02121bd8--;
        } else {
            data_ov129_02121bcc--;
        }
        mUnk_344 = 0;
        return;
    }
    mUnk_3c.x += 128;
    mUnk_3c.y += 128;
    mUnk_3c.z += 128;
    func_ov129_020c3bb0();
}

void UnkStruct_020c3ab0::func_ov129_020c41e4() {
    (this->*mUnk_00)();
}

// non-matching: order: sub sp, sp, #140 and this+116, this+756 stored to [sp, #20], [sp, #24] before the first loop,
// not sub sp, sp, #124 and add r6, r2, #116 inside each outer iteration; size 0x4b8 vs 0x460
void UnkStruct_020c3ab0::func_ov129_020c3d84() {
    MtxFx43 v1;
    MtxFx43 v2;
    func_02044814(&data_0208b6e8, mUnk_0c.x, mUnk_0c.y, mUnk_0c.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v1);
    func_020449f8(&data_0208b6e8, mUnk_3c.x, mUnk_3c.y, mUnk_3c.z);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v2);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&v1);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&v2);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | data_ov129_02121bd0 >> 3;
    reg_G3_TEXPLTT_BASE = data_ov129_02121bd4 >> 4;
    reg_G3_POLYGON_ATTR = (mUnk_33a + 1) << 24 | 130 | (mUnk_345 >> 1 & 255) << 16;
    reg_G3_DIF_AMB = data_ov129_02114fe8[mUnk_342] | data_ov129_02114ff0[mUnk_342] << 16;
    reg_G3_SPE_EMI = 0x8000;
    s32 i = 0;
    s32 v3 = 0;
    for (i = 0; i < 3; i++) {
        s32 v4 = (i + 1) * 4;
        Vec3 *v5 = &mUnk_74[v3];
        Vec3 *v6 = &mUnk_74[v4];
        u32 *v7 = &mUnk_2f4[v3];
        u32 *v8 = &mUnk_2f4[v4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = data_ov129_02114ff8[v3 + j];
            reg_G3_NORMAL = -*v7++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) (v5->x << 8 >> 16) | (u16) (v5->y << 8 >> 16) << 16;
            reg_G3_VTX_16 = (u16) (v5->z << 8 >> 16);
            v5++;
            reg_G3_TEXCOORD = data_ov129_02114ff8[v4++];
            reg_G3_NORMAL = -*v8++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) (v6->x << 8 >> 16) | (u16) (v6->y << 8 >> 16) << 16;
            reg_G3_VTX_16 = (u16) (v6->z << 8 >> 16);
            v6++;
        }
        reg_G3_END_VTXS = 0;
        v3 += 4;
    }
    s32 v9 = 0;
    for (s32 i = 0; i < 3; i++) {
        s32 v4 = (i + 1) * 4;
        Vec3 *v5 = &mUnk_74[v9];
        Vec3 *v6 = &mUnk_74[v4];
        u32 *v7 = &mUnk_2f4[v9];
        u32 *v8 = &mUnk_2f4[v4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = data_ov129_02114ff8[v4++];
            reg_G3_NORMAL = *v8++;
            reg_G3_VTX_16 = (u16) (v6->x << 8 >> 16) | (u16) (v6->y << 8 >> 16) << 16;
            reg_G3_VTX_16 = (u16) (v6->z << 8 >> 16);
            v6++;
            reg_G3_TEXCOORD = data_ov129_02114ff8[v9 + j];
            reg_G3_NORMAL = *v7++;
            reg_G3_VTX_16 = (u16) (v5->x << 8 >> 16) | (u16) (v5->y << 8 >> 16) << 16;
            reg_G3_VTX_16 = (u16) (v5->z << 8 >> 16);
            v5++;
        }
        reg_G3_END_VTXS = 0;
        v9 += 4;
    }
}

void UnkStruct_020c3ab0::func_ov129_020c3bb0() {
    Vec3 *a = mUnk_74;
    Vec3 *b = mUnk_1f4;
    u32 *c = mUnk_2f4;
    for (s32 d = 0; d < 4; d++) {
        for (s32 e = 0; e < 4; e++) {
            Vec3 f = {0, 0, 0};
            Vec3 g = {0, 0, 0};
            if (e == 0) {
                VEC_Subtract(a, a + 1, &f);
            } else if (e == 3) {
                VEC_Subtract(a - 1, a, &f);
            } else {
                VEC_Subtract(a - 1, a + 1, &f);
            }
            if (d == 0) {
                VEC_Subtract(a, a + 4, &g);
            } else if (d == 3) {
                VEC_Subtract(a - 4, a, &g);
            } else {
                VEC_Subtract(a - 4, a + 4, &g);
            }
            VEC_CrossProduct(&f, &g, b);
            VEC_Normalize(b, b);
            b->x = (s32) (((s64) b->x * 4088 + 0x800) >> 12);
            b->y = (s32) (((s64) b->y * 4088 + 0x800) >> 12);
            b->z = (s32) (((s64) b->z * 4088 + 0x800) >> 12);
            *c = ((b->x >> 3) & 0x3ff) | (((b->y >> 3) & 0x3ff) << 10) | (((b->z >> 3) & 0x3ff) << 20);
            a++;
            b++;
            c++;
        }
    }
}

void UnkStruct_020c3ab0::func_ov129_020c3ab0(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    s64 v1 = -VEC_DotProduct(b, &mUnk_1c);
    s32 *v8 = mUnk_2b4;
    Vec3 *v7 = mUnk_134;
    s32 *v6 = data_ov129_02115038;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            Vec3 v2;
            VEC_Subtract(v7, a, &v2);
            s32 v3 = mUnk_70;
            s32 v4 = func_01ffc9c0(v3, v3 + VEC_Mag(&v2));
            s32 v5 = (s32) (((s64) v1 * *v6 + 0x800) >> 12);
            *v8 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
            v7++;
            v6++;
            v8++;
        }
    }
}

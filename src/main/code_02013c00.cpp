#include "main/code_02013c00.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "code_01ffbcac.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u32 gModelIndices[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 8};
u8 data_0203bd88[4] = {3, 4, 0, 0};

static inline void func_02013c00_inline(UnkStruct_02039208 *a, UnkStruct_020a0edc *b) {
    VEC_Add(a, &b->mUnk_cc, a);
}

UnkStruct_020076ac::UnkStruct_020076ac() {}

UnkStruct_020076ac::~UnkStruct_020076ac() {}

BOOL UnkStruct_020076ac::TryInitModelRenderObjectSlots() {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (mUnk_04[i].InitModelRenderObject(FindSlotFileData(0xc5300614), gModelIndices[i], 14) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

void UnkStruct_020076ac::func_02013c00(s32 a, s32 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    s16 h;
    s32 s = data_ov000_020caa3c;
    UnkStruct_020a0edc *p = data_ov000_020caa38;
    s32 k;

    v2.x = (s32) (((s64) b[0] * s + 0x800) >> 12);
    v2.y = (s32) (((s64) b[1] * s + 0x800) >> 12);
    v2.z = 0x1000;
    k = gCurrentSlot;
    h = 0;
    if (e == 1) {
        v1.x = 0;
        v1.y = 0;
        v1.z = 0x3f0000;
        if (a == 8) {
            v1.y = ((0x1000 - b[2]) << 8) + 0x60000;
        } else if (a == 9) {
            v1.y = (0x1000 - b[2]) * -0x100 - 0x60000;
            h = -0x8000;
        }
        data_0208b6e8 = data_ov000_020caa54;
        MTX_MultVec43(&v1, &data_0208b6e8, &v1);
        func_02013c00_inline(&v1, p);
    } else if (e == 0) {
        UnkStruct_021284e8 *o = GetObjectBySlot(h);
        UnkStruct_02039208 *q = &o->mUnk_5c;
        UnkStruct_02039208 t = *q;

        v1.x = h;
        if (o->mPower == 0) {
            v1.y = t.y + 0x190000;
        } else {
            v1.y = t.y + 0x198000;
        }
        data_0208b6e8 = data_ov000_020caa54;
        v1.z = 0x3f0000;
        MTX_MultVec43(&v1, &data_0208b6e8, &v1);
        func_02013c00_inline(&v1, p);
    } else if (e == 3 || e == 4) {
        UnkStruct_021284e8 *o = GetObjectBySlot(h);
        UnkStruct_02039208 *q = &o->mUnk_5c;
        UnkStruct_02039208 t = *q;
        s32 x = ((t.x - data_ov000_020cae1c[0] + 1) & -0x1000) + 0x8000;
        s32 y = -(t.y + data_ov000_020cad94[0]);

        v1.x = x;
        v1.y = y;
        if (e == 3) {
            if (o->mPower == 4) {
                v1.x = x - 0x4000;
                v1.y = 0x9c000 - y;
            } else if (o->mPower == 0) {
                v1.y = 0xa0000 - y;
            } else {
                v1.y = 0xa8000 - y;
            }
        } else {
            if (o->mPower == 0) {
                v1.y = 0xd0000 - y;
            } else {
                v1.y = 0xd8000 - y;
            }
        }
        data_0208b6e8 = data_ov000_020caa54;
        v1.z = 0x3f0000;
        MTX_MultVec43(&v1, &data_0208b6e8, &v1);
        func_02013c00_inline(&v1, p);
    } else {
        UnkStruct_02039208 t = *func_ov008_020e0528();

        v1.x = t.x - 0x90000;
        v1.y = t.y + 0x78000;
        v1.z = 0x3f0000;
        data_0208b6e8 = data_ov000_020caa54;
        MTX_MultVec43(&v1, &data_0208b6e8, &v1);
        func_02013c00_inline(&v1, p);
    }
    if (e != 3 && e != 4) {
        v1.x += data_ov000_020cada4[k] / 2;
        v1.y += data_ov000_020cad8c[k] / 2;
    }
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    MTX_Concat43(&data_ov000_020caa54, &data_0208b6e8, &data_0208b6e8);
    func_0204485c(&data_0208b6e8, h);
    mUnk_04[a].mUnk_60 = data_0208b6e8;
    NNS_G3dMdlSetMdlDiffAll(mUnk_04[a].mUnk_58, c);
    NNS_G3dMdlSetMdlAlphaAll(mUnk_04[a].mUnk_58, d);
    mUnk_04[a].DrawWithScale(&v2);
}

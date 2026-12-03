#include "code_02052a8c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"

extern void func_020535f8(s32 a, s32 b, s32 c, s32 d);
extern const s16 data_02080304[];

// non-matching: push {r4-r9, sl, lr}, sub sp, sp, #64 and a in r7, b in r6, not push {r4-r9, sl, fp, lr}, sub sp, sp, #60 and a in r9, b in r8; smull and umull temporaries (smull r4, r3, r5, r3 vs smull r7, r2, r6, r7) and stack slots (str r3, [sp, #36] vs str ip, [sp, #48]) differ throughout; size 0x4ac vs 0x498
void func_02052f04(Unk02052a8c *a, ParticleInstance *b) {
    MtxFx43 e;
    Vec3 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    u32 m;
    u32 n;

    g = (b->mBaseAlpha * (b->mAnimAlpha + 1)) >> 5;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mPolygonId << 24) | (g << 16);
    if (g == 0) {
        return;
    }
    h = b->mSize;
    i = MUL_FIXED12_ROUNDED(h, a->mUnk_40->mUnk_20[0]->mUnk_34);
    switch (a->mUnk_40->mUnk_20[0]->mUnk_4c_28) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        break;
    case 2:
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        h = MUL_FIXED12_ROUNDED(h, 0x7fff - b->mScale);
        break;
    }
    if (a->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = b->mOffset.x + b->mEmitterPosition.x;
        f.y = b->mOffset.y + b->mEmitterPosition.y;
        f.z = b->mOffset.z + b->mEmitterPosition.z;
        MTX_MultVec43(&f, a->mUnk_44, &f);
        j = data_02080304[(b->mAngle >> 4) * 2];
        k = data_02080304[(b->mAngle >> 4) * 2 + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = b->mOffset.x + b->mEmitterPosition.x - a->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = b->mOffset.y + b->mEmitterPosition.y - a->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = b->mOffset.z + b->mEmitterPosition.z - a->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, a->mUnk_44, &f);
        j = data_02080304[(b->mAngle >> 4) * 2];
        k = data_02080304[(b->mAngle >> 4) * 2 + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_04;
        reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_08;
        reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_0c;
        G3_MultMtx43(&e);
    }
    m = b->mColor;
    n = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) | ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    func_020535f8(a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, a->mUnk_40->mUnk_20[0]->mUnk_54, a->mUnk_40->mUnk_20[0]->mUnk_56);
}

// non-matching: ldrh r2, [r6, #46] and ldr r1, [r7, #60] before mul r4, r3, r0, not ldrh r1, [r6, #46] and ldr r4, [r7, #64] before mul r3, r2, r0; smull temporaries (smull r8, r9, r5, r8 vs smull r3, r5, r4, r0) and later values in other registers throughout; size 0x484 vs 0x478
void func_02052a8c(Unk02052a8c *a, ParticleInstance *b) {
    MtxFx43 e;
    Vec3 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    u32 m;
    u32 n;

    g = (b->mBaseAlpha * (b->mAnimAlpha + 1)) >> 5;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mPolygonId << 24) | (g << 16);
    if (g == 0) {
        return;
    }
    h = b->mSize;
    i = MUL_FIXED12_ROUNDED(h, a->mUnk_40->mUnk_20[0]->mUnk_34);
    switch (a->mUnk_40->mUnk_20[0]->mUnk_4c_28) {
    case 0:
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        break;
    case 2:
        h = MUL_FIXED12_ROUNDED(h, b->mScale);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, b->mScale);
        h = 0x7fff - i;
        break;
    }
    if (a->mUnk_40->mUnk_20[0]->mUnk_00_23 == 0) {
        f.x = b->mOffset.x + b->mEmitterPosition.x;
        f.y = b->mOffset.y + b->mEmitterPosition.y;
        f.z = b->mOffset.z + b->mEmitterPosition.z;
        MTX_MultVec43(&f, a->mUnk_44, &f);
        j = data_02080304[(b->mAngle >> 4) * 2];
        k = data_02080304[(b->mAngle >> 4) * 2 + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = b->mOffset.x + b->mEmitterPosition.x - a->mUnk_40->mUnk_20[0]->mUnk_04;
        f.y = b->mOffset.y + b->mEmitterPosition.y - a->mUnk_40->mUnk_20[0]->mUnk_08;
        f.z = b->mOffset.z + b->mEmitterPosition.z - a->mUnk_40->mUnk_20[0]->mUnk_0c;
        MTX_MultVec43(&f, a->mUnk_44, &f);
        j = data_02080304[(b->mAngle >> 4) * 2];
        k = data_02080304[(b->mAngle >> 4) * 2 + 1];
        e.mRows[0].x = MUL_FIXED12_ROUNDED(k, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(j, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-j, h);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(k, h);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_04;
        reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_08;
        reg_G3_MTX_TRANS = a->mUnk_40->mUnk_20[0]->mUnk_0c;
        G3_MultMtx43(&e);
    }
    m = b->mColor;
    n = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((m & 31) * (n & 31)) >> 5) | ((((m & 0x3e0) * (n & 0x3e0)) >> 15) << 5) | ((((m & 0x7c00) * (n & 0x7c00)) >> 25) << 10));
    func_020535f8(a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}

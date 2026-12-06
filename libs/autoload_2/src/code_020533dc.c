#include "code_020533dc.h"
#include "code_01ffc9dc.h"
#include "code_02054a64.h"

#include "registers.h"
#include "autoload_3/data_0208fe88.h"
#include "code_01ffbcac.h"

extern void MTX_RotAxis43(MtxFx43 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);

void SPLEmitter_EmitChildren(ParticleInstance *ptcl, Unk020536b0Owner *emtr, ParticleList *list) {
    ParticleInstance *e;
    Unk020536b0Info *d;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 scaled;

    d = emtr->mUnk_20->mUnk_14;
    g = d->mUnk_08 << 12;
    h = d->mUnk_0c;
    i = 0;
    f = (((s64) g << 4) + 0x800) >> 12;
    if (h <= 0) {
        return;
    }
    do {
        e = SPLList_PopFront(list);
        if (e == 0) {
            return;
        }
        SPLList_PushFront(&emtr->mUnk_14, e);
        e->mOffset = ptcl->mOffset;
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.x, f);
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.x = scaled + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, f);
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.y = scaled + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        scaled = MUL_FIXED12_ROUNDED(ptcl->mVelocity.z, f);
        data_0208fe88 = data_0208fe88 * 0x5eedf715 + 0x1b0cb173;
        e->mVelocity.z = scaled + ((d->mUnk_02 * ((s32) ((u32) data_0208fe88 >> 23)) - (d->mUnk_02 << 8)) >> 8);
        e->mEmitterPosition = ptcl->mEmitterPosition;
        scaled = (ptcl->mSize * ptcl->mScale) >> 12;
        e->mSize = (scaled * (d->mUnk_09 + 1)) >> 6;
        e->mScale = 0x1000;
        if (d->mUnk_00_6 != 0) {
            e->mColor = d->mUnk_0a;
        } else {
            e->mColor = ptcl->mColor;
        }
        e->mBaseAlpha = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
        e->mAnimAlpha = 31;
        switch (d->mUnk_00_3) {
            case 0:
                e->mAngle = 0;
                e->mAngleSpeed = 0;
                break;
            case 1:
                e->mAngle = ptcl->mAngle;
                e->mAngleSpeed = 0;
                break;
            case 2:
                e->mAngle = ptcl->mAngle;
                e->mAngleSpeed = ptcl->mAngleSpeed;
                break;
        }
        e->mLife = d->mUnk_06;
        e->mAge = 0;
        e->mTextureIndex = d->mUnk_0f;
        e->mSecondTimeScale = 0xffff / (ptcl->mLife / 2);
        e->mFirstTimeScale = 0xffff / ptcl->mLife;
        e->mSecondTimeOffset = 0;
        i++;
    } while (i < d->mUnk_0c);
}

static inline void func_020535f8_inline2(s16 x, s16 y) {
    *((vu32 *) 0x04000490) = x >> 6 & 0x3ff | (y >> 6 & 0x3ff) << 10;
}

static inline void func_020535f8_inline(s32 s, s32 t) {
    *((vu32 *) 0x04000488) = (u16) (s >> 8) | (u16) (t >> 8) << 16;
}

void SPLUtil_DrawXYPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerY) {
    *((vu32 *) 0x04000500) = 1;
    func_020535f8_inline(0, 0);
    func_020535f8_inline2(centerX - 0x1000, centerY + 0x1000);
    func_020535f8_inline(texCoordU, 0);
    func_020535f8_inline2(centerX + 0x1000, centerY + 0x1000);
    func_020535f8_inline(texCoordU, texCoordV);
    func_020535f8_inline2(centerX + 0x1000, centerY - 0x1000);
    func_020535f8_inline(0, texCoordV);
    func_020535f8_inline2(centerX - 0x1000, centerY - 0x1000);
    *((vu32 *) 0x04000504) = 0;
}

static inline s32 func_02053540_inline(s32 c) {
    return c - 0x1000;
}

void SPLUtil_DrawXZPlane(s32 texCoordU, s32 texCoordV, s32 centerX, s32 centerZ) {
    u32 f;
    *((vu32 *) 0x04000500) = 1;
    *((vu32 *) 0x04000488) = 0;
    f = texCoordV << 8;
    f >>= 16;
    *((vu32 *) 0x04000490) = (s16) func_02053540_inline(centerX) >> 6 & 0x3ff | ((s16) (centerZ + 0x1000) >> 6 & 0x3ff)
                                                                                    << 20;
    *((vu32 *) 0x04000488) = (u32) (texCoordU << 8) >> 16;
    f = (s32) f;
    *((vu32 *) 0x04000490) = (s16) (centerX + 0x1000) >> 6 & 0x3ff | ((s16) (centerZ + 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000488) = (u32) (texCoordU << 8) >> 16 | f << 16;
    *((vu32 *) 0x04000490) = (s16) (centerX + 0x1000) >> 6 & 0x3ff | ((s16) (centerZ - 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000488) = f << 16;
    *((vu32 *) 0x04000490) = (s16) (centerX - 0x1000) >> 6 & 0x3ff | ((s16) (centerZ - 0x1000) >> 6 & 0x3ff) << 20;
    *((vu32 *) 0x04000504) = 0;
}

void func_02053484(s32 a, s32 b, Unk02053484 *c) {
    Vec3 d;
    u32 e;

    e = c->mUnk_00;
    if (e & 1) {
        d.x = 0x93d;
        d.y = 0x93d;
        d.z = 0x93d;
    } else if (e & 0x10) {
        d.x = -0x93d;
        d.y = 0x93d;
        d.z = 0x93d;
    } else if (e & 0x100) {
        d.x = 0x93d;
        d.y = -0x93d;
        d.z = 0x93d;
    } else if (e & 0x1000) {
        d.x = 0x93d;
        d.y = 0x93d;
        d.z = -0x93d;
    } else {
        d.x = -0x93d;
        d.y = 0x93d;
        d.z = -0x93d;
    }
    MTX_RotAxis43(&c->mUnk_00_m, &d, a, b);
}

void SPLUtil_RotateXYZ(s32 sinValue, s32 cosValue, MtxFx43 *mtx) {
    s32 d;
    s32 e;
    s32 g;
    d = (s64) (0x1000 - cosValue) * 0x555 + 0x800 >> 12;
    e = (s64) sinValue * 0x93d + 0x800 >> 12;
    g = d + e;
    mtx->mRows[0].x = d + cosValue;
    mtx->mRows[1].x = g;
    mtx->mRows[2].x = d - e;
    mtx->mRows[3].x = 0;
    mtx->mRows[0].y = d - e;
    mtx->mRows[1].y = d + cosValue;
    mtx->mRows[2].y = g;
    mtx->mRows[3].y = 0;
    mtx->mRows[0].z = g;
    mtx->mRows[1].z = d - e;
    mtx->mRows[2].z = d + cosValue;
    mtx->mRows[3].z = 0;
}

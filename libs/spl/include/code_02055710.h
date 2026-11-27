#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

// A particle, linked through mNext and mPrev, with its offset, velocity, angle, life and age.
typedef struct ParticleInstance {
    /* 00 */ struct ParticleInstance *mNext;
    /* 04 */ struct ParticleInstance *mPrev;
    /* 08 */ Vec3 mOffset;
    /* 14 */ Vec3 mVelocity;
    /* 20 */ u16 mAngle;
    /* 22 */ s16 mAngleSpeed;
    /* 24 */ u16 mLife;
    /* 26 */ u16 mAge;
    /* 28 */ u16 mSecondTimeScale;
    /* 2a */ u16 mFirstTimeScale;
    /* 2c */ u8 mTextureIndex;
    /* 2d */ u8 mSecondTimeOffset;
    /* 2e */ u16 mBaseAlpha : 5;
    /* 2e */ u16 mAnimAlpha : 5;
    /* 2e */ u16 mPolygonId : 6;
    /* 30 */ s32 mSize;
    /* 34 */ s16 mScale;
    /* 36 */ u16 mColor;
    /* 38 */ Vec3 mEmitterPosition;
} ParticleInstance;

// Used by SPLList_PushFront, SPLList_Erase and SPLList_PopFront.
typedef struct ParticleList {
    /* 00 */ ParticleInstance *mFront;
    /* 04 */ s32 mCount;
    /* 08 */ ParticleInstance *mBack;
} ParticleList;

ParticleInstance *SPLList_Erase(ParticleList *list, ParticleInstance *node);
ParticleInstance *SPLList_PopFront(ParticleList *list);
void SPLList_PushFront(ParticleList *list, ParticleInstance *node);

#ifdef __cplusplus
}
#endif

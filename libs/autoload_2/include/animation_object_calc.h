#pragma once

#include "types.h"
#include "render_object_resources_2.h"
#include "animation_lookup.h"
#include "particle_system_2.h"
#include "model_set_and_texture_getters.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a70cB {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ NNSG3dResDict mUnk_08;
} Unk0205a70cB;

typedef struct NNSG3dResJntAnm {
    /* 00 */ u8 mAnmHeader[4];
    /* 04 */ u16 mNumFrame;
    /* 06 */ u8 mNumNode[2];
    /* 08 */ s32 mFlag;
    /* 0c */ s32 mOfsRot3;
    /* 10 */ s32 mOfsRot5;
    /* 14 */ u16 mUnk_14[1];
} NNSG3dResJntAnm;

typedef struct Unk0205aa80W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205aa80W;

typedef struct Unk0205aa80H {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk0205aa80H;

void *GetFileEntryByIndex(NNSG3dResFileHeader *a, u32 b);
void getRotDataEx_(MtxFx33 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getScaleData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);

#ifdef __cplusplus
}
#endif

typedef struct NNSG3dJntAnmResult NNSG3dJntAnmResult;
typedef struct NNSG3dResJntAnm NNSG3dResJntAnm;

#ifdef __cplusplus
extern "C" {
#endif

typedef union TranslationKeyArray {
    /* 00 */ s32 mUnk_00[1];
    /* 00 */ s16 mUnk_00_s16[2];
} TranslationKeyArray;

extern const u32 matColorMask_[];
extern const u8 pivotUtil_[][4];

void getTransDataEx_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getTransData_(s32 *out, s32 frame, const u32 *desc, const NNSG3dResJntAnm *jntAnm);
void getMdlRot_(NNSG3dJntAnmResult *out);
void getMdlScale_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif

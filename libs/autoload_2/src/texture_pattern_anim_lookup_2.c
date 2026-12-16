#include "texture_pattern_anim_lookup_2.h"
#include "texture_pattern_anim_lookup.h"

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame) {
    NNSG3dResDictTexPatAnmData *d = NNSi_G3dGetTexPatAnmDataByIdx(pPatAnm, idx);
    NNSG3dResTexPatAnmFV *e = pPatAnm + d->mOffset;
    u32 i = (d->mRatioDataFrame * frame) >> 12;

    while (i != 0 && e[i].mIdxFrame >= frame) {
        i--;
    }
    while (i + 1 < d->mNumFV && (e + i)[1].mIdxFrame <= frame) {
        i++;
    }
    return &e[i];
}

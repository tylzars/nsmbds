#include "code_0205a670.h"
#include "code_0205a654.h"

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame) {
    Unk0205a670D *d = (Unk0205a670D *) NNSi_G3dGetTexPatAnmDataByIdx(pPatAnm, idx);
    NNSG3dResTexPatAnmFV *e = (NNSG3dResTexPatAnmFV *) ((u8 *) pPatAnm + d->mUnk_06);
    u32 i = (d->mUnk_04 * frame) >> 12;

    while (i != 0 && e[i].mIdxFrame >= frame) {
        i--;
    }
    while (i + 1 < d->mUnk_00 && (e + i)[1].mIdxFrame <= frame) {
        i++;
    }
    return &e[i];
}

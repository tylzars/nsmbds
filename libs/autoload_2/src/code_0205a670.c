#include "code_0205a670.h"
#include "code_0205a654.h"


Unk0205a670E *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame) {
    Unk0205a670D *d = (Unk0205a670D *)NNSi_G3dGetTexPatAnmDataByIdx((const NNSG3dResTexPatAnm *)pPatAnm, idx);
    Unk0205a670E *e = (Unk0205a670E *)((u8 *)pPatAnm + d->mUnk_06);
    u32 i = (d->mUnk_04 * frame) >> 12;

    while (i != 0 && e[i].mUnk_00 >= frame) {
        i--;
    }
    while (i + 1 < d->mUnk_00 && (e + i)[1].mUnk_00 <= frame) {
        i++;
    }
    return &e[i];
}

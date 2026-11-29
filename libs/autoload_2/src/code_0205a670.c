#include "code_0205a670.h"
#include "code_0205a654.h"


Unk0205a670E *func_0205a670(void *a, u32 b, u32 c) {
    Unk0205a670D *d = (Unk0205a670D *)NNSi_G3dGetTexPatAnmDataByIdx((const NNSG3dResTexPatAnm *)a, b);
    Unk0205a670E *e = (Unk0205a670E *)((u8 *)a + d->mUnk_06);
    u32 i = (d->mUnk_04 * c) >> 12;

    while (i != 0 && e[i].mUnk_00 >= c) {
        i--;
    }
    while (i + 1 < d->mUnk_00 && (e + i)[1].mUnk_00 <= c) {
        i++;
    }
    return &e[i];
}

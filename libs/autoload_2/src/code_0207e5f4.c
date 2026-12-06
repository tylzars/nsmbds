#include "code_0207e5f4.h"
#include "code_0207e614.h"

extern Unk0207e614E data_02025924[];
extern Unk0207e614E __sinit_02025a44[];

s32 __FindExceptionTable(Unk0207e614F *a, u32 b) {
    a->mUnk_0c = data_02025924;
    a->mUnk_10 = __sinit_02025a44;
    return 1;
}

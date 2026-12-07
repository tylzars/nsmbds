#include "code_0207cddc.h"
#include "code_0206b768.h"
#include "code_0206b410.h"
#include "code_02066e98.h"
#include "code_02065cb0.h"
#include "code_0206b208.h"

s32 IsScanGameInfoMatch(Unk0207ce20 *a) {
    u16 t[4];
    if (a == 0) {
        return 0;
    }
    if (a->mUnk_3c == 0) {
        return 0;
    }
    MI_CpuCopy8(a->mUnk_50, t, 8);
    DC_StoreRange(t, 8);
    if (a->mUnk_44 == 0 && (*(volatile u16 *) t == 0x2348 || t[0] == 0xbd8a)) {
        if (t[3] == 4) {
            return 1;
        }
    }
    return 0;
}

void ComputeHashDigest(void *digest, const void *source, u32 size) {
    DGTHash2Context context;

    DGT_Hash2Reset(&context);
    DGT_Hash2SetSource(&context, source, size);
    DGT_Hash2GetDigest(&context, digest);
}

#include "ov098/unk_types.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0218972c::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_3f4.mUnk_20.mUnk_04;
    v1.mUnk_08 = mUnk_3f4.mUnk_20.mUnk_08 - 0x5000;
    v1.mUnk_0c = mUnk_5c.mUnk_0c + 0x10000;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    mUnk_60c.mUnk_60 = data_0208b6e8;
    mUnk_60c.func_v3((Vec3 *) &mUnk_f0);
    v1.mUnk_04 = mUnk_3f4.mUnk_14.mUnk_04;
    v1.mUnk_08 = mUnk_3f4.mUnk_14.mUnk_08 - 0x5000;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    mUnk_60c.mUnk_60 = data_0208b6e8;
    mUnk_60c.func_v3((Vec3 *) &mUnk_f0);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_08 -= 0x2000;
    ((UnkStruct_0215fed0D *) &mUnk_494)->func_ov054_0215fed0(&v1);
    return TRUE;
}

void UnkStruct_0218972c::func_v12() {}

BOOL UnkStruct_0218972c::func_v3() {
    mUnk_3f4.func_0201c01c();
    mUnk_69c[0].func_0201c01c();
    mUnk_69c[1].func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0218972c::func_v15() {
    if (mUnk_60c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5c3), 0, 0) == 0) {
        return FALSE;
    }
    return ((UnkStruct_0215fed0D *) &mUnk_494)->func_ov054_02160624();
}

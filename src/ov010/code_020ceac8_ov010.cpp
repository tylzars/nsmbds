#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov010/code_020cd7e0.h"
#include "code_0204430c.h"
#include "code_02059220.h"

static inline BOOL func_ov010_020cf040_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_020cf290_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020cee34::UnkStruct_020cee34() {}

UnkStruct_020cee34::~UnkStruct_020cee34() {}

void UnkStruct_020cee34::func_v67() {}

void UnkStruct_020cee34::RefreshNodePositionsAfterDraw() {}

s32 UnkStruct_020cee34::DrawObject() {
    UnkStruct_02039208 a(mUnk_5c);
    UnkStruct_020391f8 b = mUnk_9c;
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_49e;
    }
    func_v67();
    if (mUnk_4b9 != 0xff) {
        NNS_G3dMdlSetMdlAlphaAll(mUnk_3f4.mUnk_58, mUnk_4b9);
    }
    a.x = a.x + mUnk_4ac.mUnk_04;
    a.y = a.y + mUnk_4ac.mUnk_08;
    this->func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    if (mUnk_4a0.mUnk_08 == 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
    } else {
        ConcatTranslationMatrix(&data_0208b6e8, 0, mUnk_4a0.mUnk_08, 0);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        ConcatTranslationMatrix(&data_0208b6e8, 0, -mUnk_4a0.mUnk_08, 0);
    }
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_4b8 != 0) {
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 1);
        mUnk_3f4.DrawWithScale(&mUnk_35c);
        NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 0);
    } else {
        mUnk_3f4.DrawWithScale(&mUnk_35c);
    }
    RefreshNodePositionsAfterDraw();
    return 1;
}

void UnkStruct_020cee34::AdvanceVisualsAfterMove() {
    mUnk_3f4.mUnk_90.func_0201feb8();
}

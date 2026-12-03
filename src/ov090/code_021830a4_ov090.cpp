#include "ov090/code_021830a4_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

static inline s32 func_ov090_021830a4_inline(const s32 &a) {
    return (a >> 1) + 0xe000;
}

void UnkStruct_02185244::func_ov090_021830a4() {
    UnkStruct_020030e8 *v2 = mUnk_3f4;
    s32 v1 = mUnk_6f4;
    s32 v3 = (v1 >> 1) + 0xe000;
    s32 v4 = -v3;
    v2->func_0201bbe4(v4, v3);
    s32 v6 = mUnk_704;
    v2[1].mUnk_58 = UnkStruct_020391e8(func_ov090_021830a4_inline(v1), v6);
    v2[2].mUnk_58.func_ov000_020a8de8_inline(v4, v6);
}

s32 UnkStruct_02185244::func_ov090_021830f4(u16 a) {
    s16 v1 = data_02080304[(a >> 4) * 2 + 1];
    s32 v3 = mUnk_700;
    s32 v2;
    s32 v4;
    u32 b;
    v2 = mUnk_6f0;
    v4 = v2;
    b = (s64) v2 * -v1 + 0x800 >> 12;
    v4 = (vu32) b + v4;
    mUnk_544.func_ov090_0217e734((s32) ((s64) v3 * v1 + 0x800 >> 12) + 0x18000);
    return v4;
}

void UnkStruct_02185244::func_ov090_0218316c(s32 a) {
    (this->*(BOOL(UnkStruct_02185244::*)(s32)) mUnk_6e8)(a);
}

BOOL UnkStruct_02185244::func_ov090_021831a8(Unk02185244Fn a, s32 b) {
    if (mUnk_6e8 != a) {
        if (mUnk_6e8 != 0) {
            mUnk_70c = -1;
            (this->*(BOOL(UnkStruct_02185244::*)(s32)) mUnk_6e8)(b);
        }
        mUnk_6e8 = a;
        mUnk_70c = 0;
        (this->*(BOOL(UnkStruct_02185244::*)(s32)) mUnk_6e8)(b);
    }
    return TRUE;
}

s32 UnkStruct_02185244::func_v15() {
    return mUnk_544.func_ov090_0217e854();
}

BOOL func_ov090_021832a4(void) {
    func_ov090_0217e878();
    return func_ov010_020daecc();
}

UnkStruct_02185244 *func_ov090_021832bc(void) {
    return new UnkStruct_02185244;
}

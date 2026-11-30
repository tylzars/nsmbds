#include "ov090/code_021830a4_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_02185244::UnkStruct_02185244() {}

// non-matching: frame, regs, order: sub sp, sp, #4 vs #12 (add sp, sp, #4 vs #12); v1 in r0 vs r5, v3 in r4 vs r2, v4
// in r5 vs r4; mov r2, r4 before the call vs none; no asr r0, r5, #1 and add r0, r0, #57344 after the call vs both
// there; ldr r0, [r7, #1796] twice vs ldr r1, [r7, #1796] once; 14 words differ (first +0x4)
void UnkStruct_02185244::func_ov090_021830a4() {
    s32 v1 = mUnk_6f4;
    UnkStruct_020030e8 *v2 = mUnk_3f4;
    s32 v3 = (v1 >> 1) + 0xe000;
    s32 v4 = -v3;
    v2->func_0201bbe4(v4, v3);
    v2[1].mUnk_58.mUnk_04 = (v1 >> 1) + 0xe000;
    v2[1].mUnk_58.mUnk_08 = mUnk_704;
    v2[2].mUnk_58.mUnk_04 = v4;
    v2[2].mUnk_58.mUnk_08 = mUnk_704;
}

// non-matching: size, frame: push {r4, r5, lr} and sub sp, sp, #4 vs push {r4, r5, r6, lr} with no sub; mov r2, r0 vs
// none; bl before the second smull and rsb r0, r5, #0 vs after both smull and adds sequences; size 0x84 vs 0x78
s32 UnkStruct_02185244::func_ov090_021830f4(u16 a) {
    s16 v1 = data_02080304[(a >> 4) * 2 + 1];
    s32 v3 = mUnk_700;
    s32 v2 = mUnk_6f0;
    s32 v4 = v2 + MUL_FIXED12_ROUNDED(v2, -v1);
    mUnk_544.func_ov090_0217e734(MUL_FIXED12_ROUNDED(v3, v1) + 0x18000);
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

BOOL UnkStruct_02185244::func_v15() {
    return mUnk_544.func_ov090_0217e854();
}

BOOL func_ov090_021832a4(void) {
    func_ov090_0217e878();
    return func_ov010_020daecc();
}

UnkStruct_02185244 *func_ov090_021832bc(void) {
    return new UnkStruct_02185244;
}

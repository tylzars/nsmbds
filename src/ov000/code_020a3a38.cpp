#include "ov000/code_020a3a38.h"

void func_ov000_020a3a38(void) {
    func_0207ff4c(data_ov000_020ca928, 2, 16, (void (*)(void *)) func_02003080);
}

UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

BOOL UnkStruct_020a0edc::func_ov000_020a3abc() {
    func_02007238((const MtxFx43 *) &mUnk_9c);
    return TRUE;
}

void func_ov000_020a3ad8(void) {
    NNS_G3dGlbMaterialColorDiffAmb(data_ov000_020caa30, data_ov000_020caa2c, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, data_ov000_020caa34, 0);
}

void func_ov000_020a3b24(u32 a) {
    if (a >= 6) {
        a = 0;
    }
    Unk020c2544 *b = &data_ov000_020c2544[a];
    UnkStruct_02039208 v1(b->mUnk_00, b->mUnk_02, b->mUnk_04);
    ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&v1);
    func_020580c4(0, (s16) v1.mUnk_04, (s16) v1.mUnk_08, (s16) v1.mUnk_0c);
    NNS_G3dGlbLightColor(0, b->mUnk_06);
    func_ov000_020a3c40(0, &UnkStruct_02039208(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c));
    data_ov000_020caa40[0] = b->mUnk_06;
    data_ov000_020caa30 = b->mUnk_08;
    data_ov000_020caa2c = b->mUnk_0a;
    data_ov000_020caa34 = b->mUnk_0c;
    func_ov000_020a3ad8();
}

void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b) {
    ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(b);
    data_ov000_020caa84[a].mUnk_04 = b->mUnk_04;
    data_ov000_020caa84[a].mUnk_08 = b->mUnk_08;
    data_ov000_020caa84[a].mUnk_0c = b->mUnk_0c;
}

void func_ov000_020a3c9c(void) {
    func_0207ff4c(data_ov000_020caa84, 4, 16, (void (*)(void *)) func_02003080);
}

#include "ov000/code_020a3a38.h"
#include "main/code_020018ec.h"
#include "main/code_02013c00.h"

extern "C" const Unk020c2544 data_ov000_020c2544[6] = {
    {0, -0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x300, 0xa00, -0x1000, 0x7ffb, 0x7fff, 0x18c6, 0x212a},
    {0, 0x1000, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {-0x1000, -0x5e00, -0x3000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
    {0x1000, 0x7000, -0x4000, 0x7fff, 0x7fff, 0x18cf, 0x213},
    {-0x600, -0x300, -0x1000, 0x7fff, 0x7fff, 0x18c6, 0x212a},
};

void func_ov000_020a3c9c(void) {
    func_0207ff4c(data_ov000_020caa84, 4, 16, (void (*)(void *)) func_02003080);
}

void func_ov000_020a3c40(s32 a, UnkStruct_02039208 *b) {
    b->func_02045908();
    data_ov000_020caa84[a].x = b->x;
    data_ov000_020caa84[a].y = b->y;
    data_ov000_020caa84[a].z = b->z;
}

void func_ov000_020a3b24(u32 a) {
    if (a >= 6) {
        a = 0;
    }
    const Unk020c2544 *b = &data_ov000_020c2544[a];
    UnkStruct_02039208 v1(b->mUnk_00, b->mUnk_02, b->mUnk_04);
    v1.func_02045908();
    NNS_G3dGlbLightVector(0, v1.x, v1.y, v1.z);
    NNS_G3dGlbLightColor(0, b->mUnk_06);
    func_ov000_020a3c40(0, &UnkStruct_02039208(v1.x, v1.y, v1.z));
    data_ov000_020caa40[0] = b->mUnk_06;
    data_ov000_020caa30 = b->mUnk_08;
    data_ov000_020caa2c = b->mUnk_0a;
    data_ov000_020caa34 = b->mUnk_0c;
    func_ov000_020a3ad8();
}

void func_ov000_020a3ad8(void) {
    NNS_G3dGlbMaterialColorDiffAmb(data_ov000_020caa30, data_ov000_020caa2c, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, data_ov000_020caa34, 0);
}

s32 UnkStruct_020a3a5c::func_v9() {
    func_02007238(&mUnk_9c);
    return TRUE;
}

UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

void func_ov000_020a3a38(void) {
    func_0207ff4c(data_ov000_020ca928, 2, 16, (void (*)(void *)) func_02003080);
}

UnkStruct_02003080 data_ov000_020caa84[4];
u16 data_ov000_020caa34;
u16 data_ov000_020caa30;
u16 data_ov000_020caa2c;
s32 data_ov000_020caa3c;
UnkStruct_020a0edc *data_ov000_020caa38;
u16 data_ov000_020caa40[4];
MtxFx43 data_ov000_020caa54;

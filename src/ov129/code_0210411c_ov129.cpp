#include "ov129/code_0210378c_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_02105e3c::func_ov129_0210411c() {
    mUnk_1034 = 0x2fc0;
    mUnk_1038 = 400;
    mUnk_103c = 768;
    reg_GX_POWCNT &= ~0x8000;
    mUnk_f2c = 1;
    func_ov127_02099af0(80);
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            mUnk_1014[i]->func_ov129_021076ec();
            mUnk_f24[i] = 0;
            mUnk_f0c[i] = 0;
            s32 a = mUnk_1014[i]->mUnk_10.mUnk_08;
            mUnk_f3c[i].mUnk_04 = 0;
            mUnk_f3c[i].mUnk_08 = a - 0x190000;
            mUnk_1024[i] = 0;
        }
    }
    mUnk_f08 = 3600;
    if (data_ov127_020b6f48 == 0) {
        func_02023b94(256, (mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272);
        func_02023b80(0, (mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272);
        reg_G2_BG2OFS = (((mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000) | 0x100;
        reg_G2_BG3OFS = ((mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    } else {
        func_02023b94(0, mUnk_f3c[data_020887f0].mUnk_08 >> 12);
        func_02023b80(0, mUnk_f3c[data_020887f0].mUnk_08 >> 12);
        reg_G2_BG2OFS = (mUnk_f3c[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
        reg_G2_BG3OFS = (mUnk_f3c[data_020887f0].mUnk_08 >> 12) << 16 & 0x1ff0000;
    }
    func_ov129_0210302c();
    mUnk_f1c = 3600;
    mUnk_f28 = 0;
    func_ov129_02108610();
    mUnk_f30 = 241;
    mUnk_f34 = 0;
    mUnk_f04 = 0;
    mUnk_f6c = 0;
    mUnk_f38 = 0;
    mUnk_f20 = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_1004[i] = i;
    }
}

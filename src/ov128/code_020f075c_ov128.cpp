#include "ov128/code_020f075c_ov128.h"

// non-matching: order: the pool word at +0x31c holds the address of _ZN18UnkStruct_02039208D1Ev, not
// _ZN18UnkStruct_02003080D1Ev; 1 words differ (first +0x31c)
void UnkStruct_020ee5b0::func_ov128_020f075c() {
    mUnk_6f1c = 5824;
    mUnk_6f20 = 400;
    mUnk_6f24 = 368;
    mUnk_6ef4 = 1200;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    mUnk_6f14 = 1;
    func_ov127_02099af0(80);
    s32 v4 = mUnk_6f1c << 12;
    mUnk_5bdc.mUnk_04 = 0x80000;
    mUnk_5bdc.mUnk_08 = v4;
    mUnk_5c00.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5c00.mUnk_08 = mUnk_5bdc.mUnk_08;
    s32 v5 = mUnk_5bdc.mUnk_08 - 0x190000;
    mUnk_5c20.mUnk_04 = 0;
    mUnk_5c20.mUnk_08 = v5;
    func_02023b94(256, mUnk_5c20.mUnk_08 >> 12);
    func_02023b80(0, mUnk_5c20.mUnk_08 >> 12);
    func_02023b44(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
    func_02023b30(0, (mUnk_5c20.mUnk_08 >> 12) + 272);
    reg_G2_BG2OFS = ((mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000) | 256;
    reg_G2_BG3OFS = (mUnk_5c20.mUnk_08 >> 12) << 16 & 0x1ff0000;
    reg_G2S_DB_BG2OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    reg_G2S_DB_BG3OFS = ((mUnk_5c20.mUnk_08 >> 12) + 272) << 16 & 0x1ff0000;
    mUnk_5be8.mUnk_04 = mUnk_5bdc.mUnk_04;
    mUnk_5be8.mUnk_08 = mUnk_5bdc.mUnk_08;
    UnkStruct_020391e8 *v3 = &mUnk_5be8;
    mUnk_5bf4.mUnk_04 = v3->mUnk_04;
    mUnk_5bf4.mUnk_08 = v3->mUnk_08;
    mUnk_5c14.mUnk_04 = 0;
    mUnk_5c14.mUnk_08 = 0;
    mUnk_5c70 = 16384;
    mUnk_5c38.mUnk_04 = 0;
    mUnk_5c38.mUnk_06 = 0;
    mUnk_5c38.mUnk_08 = 0;
    mUnk_5c44.mUnk_04 = 0;
    mUnk_5c44.mUnk_06 = 0;
    mUnk_5c44.mUnk_08 = 0;
    static UnkStruct_02039208 v1(0, 0x1000, 0);
    mUnk_5c50.mUnk_04 = v1.mUnk_04;
    mUnk_5c50.mUnk_08 = v1.mUnk_08;
    mUnk_5c50.mUnk_0c = v1.mUnk_0c;
    { UnkStruct_02039208 v2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *)) func_02045908)(&mUnk_5c50); }
    mUnk_5c60 = data_ov130_021395d0;
    func_ov130_02137528(&mUnk_5c60, &v1, &mUnk_5c50);
    func_ov130_02137b44(&mUnk_5c60);
    func_ov128_020ef914();
    for (s32 i = 0; i < 32; i++) {
        mUnk_5d10[i] = 0;
        mUnk_5d30[i] = 0;
        mUnk_5d50[i] = 0;
    }
    mUnk_6ef8 = 0;
    mUnk_6efc = 0;
    mUnk_6efd = 0;
    mUnk_6f10 = 0;
    mUnk_5c0c = 0;
    mUnk_6f0c = 0;
    func_ov128_020f3050();
    func_ov128_020ee95c();
    mUnk_6f18 = 241;
    mUnk_6f28 = 0;
    mUnk_6ef0 = 0;
    mUnk_6efe = 0;
    mUnk_6f2c = 0;
}

#include "ov079/code_021799c0_ov079.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"

BOOL UnkStruct_0217bac8::func_v21() {
    if (mUnk_e1c == 2) {
        mUnk_e10 = 0;
        Unk0200ace4 v1;
        v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
        v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
        v1.mUnk_08 = mUnk_36c.mUnk_04 << 11;
        v1.mUnk_0c = mUnk_36c.mUnk_08 << 11;
        if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1, (s8) data_02085a7c) != 0) {
            mUnk_e10 = 1;
        }
        return FALSE;
    }
    return ((UnkStruct_0209a0f4 *) this)->UnkStruct_0209a0f4::func_ov000_0209ad1c();
}

BOOL UnkStruct_0217bac8::func_v3() {
    if (mUnk_e1c == 2) {
        func_ov000_020a4658(mUnk_4cc.mUnk_00);
        func_ov000_020a4658(mUnk_57c.mUnk_00);
        func_ov000_020a4658(mUnk_62c.mUnk_00);
        func_ov000_020a4658(mUnk_6dc.mUnk_00);
        func_ov000_020a4658(mUnk_78c.mUnk_00);
        func_ov000_020a4658(mUnk_83c.mUnk_00);
        func_ov000_020a4658(mUnk_8ec.mUnk_00);
        func_ov000_020a4658(mUnk_99c.mUnk_00);
        func_ov000_020a4658(mUnk_a4c.mUnk_00);
        func_ov000_020a4658(mUnk_afc.mUnk_00);
        func_ov000_020a4658(mUnk_bac.mUnk_00);
    }
    return TRUE;
}

void UnkStruct_0217bac8::func_v12() {}

void UnkStruct_0217bac8::func_ov010_020cecc8() {
    if (mUnk_e1c == 2) {
        mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_d98);
        mUnk_3f4.func_020196dc(3, (Unk020196dc *) &mUnk_da8);
        mUnk_3f4.func_020196dc(4, (Unk020196dc *) &mUnk_db8);
        mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_dc8);
        mUnk_3f4.func_020196dc(6, (Unk020196dc *) &mUnk_dd8);
        mUnk_3f4.func_020196dc(7, (Unk020196dc *) &mUnk_de8);
        mUnk_3f4.func_020196dc(8, (Unk020196dc *) &mUnk_d28);
        mUnk_3f4.func_020196dc(10, (Unk020196dc *) &mUnk_d38);
        mUnk_3f4.func_020196dc(9, (Unk020196dc *) &mUnk_d48);
        mUnk_3f4.func_020196dc(11, (Unk020196dc *) &mUnk_d68);
        mUnk_3f4.func_020196dc(13, (Unk020196dc *) &mUnk_d78);
        mUnk_3f4.func_020196dc(12, (Unk020196dc *) &mUnk_d88);
    } else {
        mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_d58);
    }
}

void UnkStruct_0217bac8::func_ov010_020ceccc() {
    if (mUnk_e1c != 2) {
        return;
    }
    if ((mUnk_e10 & 1) != 0) {
        mUnk_3f4.mUnk_04.mFlag |= 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag &= ~4;
    }
}

BOOL UnkStruct_0217bac8::func_v20() {
    func_ov079_0217b968();
    if (mUnk_e1c == 2) {
        if (mUnk_e24 == 0) {
            func_ov000_0209adb0(0);
        } else {
            s32 v1;
            s32 v2;
            func_ov000_020a069c(&v1, &v2);
            s32 v3 = v2;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0x100) {
                func_ov000_0209adb0(0);
            }
        }
        func_ov000_020a4714(mUnk_4cc.mUnk_00);
        func_ov000_020a4714(mUnk_57c.mUnk_00);
        func_ov000_020a4714(mUnk_62c.mUnk_00);
        func_ov000_020a4714(mUnk_6dc.mUnk_00);
        func_ov000_020a4714(mUnk_78c.mUnk_00);
        func_ov000_020a4714(mUnk_83c.mUnk_00);
        func_ov000_020a4714(mUnk_8ec.mUnk_00);
        func_ov000_020a4714(mUnk_99c.mUnk_00);
        func_ov000_020a4714(mUnk_a4c.mUnk_00);
        func_ov000_020a4714(mUnk_afc.mUnk_00);
        func_ov000_020a4714(mUnk_bac.mUnk_00);
    } else {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

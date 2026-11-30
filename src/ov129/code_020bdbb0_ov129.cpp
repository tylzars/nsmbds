#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bd4d8_ov129.h"

void func_ov129_020bdbb0(u8 *a) {
    data_ov129_02118758 = 256;
    data_ov129_02118748 = -18432;
    data_ov129_021219d8 = 1;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        if (a[data_ov129_021219ec[i].func_v3()] != 0) {
            data_ov129_021219ec[i].func_ov129_020bef1c();
        } else {
            data_ov129_021219ec[i].func_ov129_020bedac();
        }
        data_ov129_021219ec[i].func_ov129_020be0a4();
    }
}

void func_ov129_020bdc6c(void) {
    s32 *v1;
    if (data_ov129_021219e8 == 6) {
        v1 = data_ov129_02118834;
    } else {
        v1 = data_ov129_02118864[data_ov129_021219e8 - 2];
    }
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        data_ov129_021219ec[i].func_ov129_020bf380(0);
        data_ov129_021219ec[i].mUnk_18.mUnk_04 = v1[i];
        data_ov129_021219ec[i].mUnk_28.mUnk_04 = 0;
        data_ov129_021219ec[i].func_ov129_020be0a4();
    }
}

BOOL UnkStruct_020bf710::func_ov129_020bdd0c(s32 b) {
    if (b == 2) {
        data_ov129_021219f8 = data_ov129_02114f5c;
        b = 4;
    } else {
        data_ov129_021219f8 = data_ov129_02114f4c;
    }
    data_ov129_021219ec = this;
    data_ov129_021219e8 = b;
    data_ov129_02121a20 = b;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        if (!data_ov129_021219ec[i].func_ov129_020bf568(data_ov129_021219f8[i])) {
            return 0;
        }
        data_ov129_021219ec[i].func_ov129_020bf3ac();
        data_ov129_021219ec[i].func_ov129_020be0a4();
        UnkStruct_020bf710 *v1 = &data_ov129_021219ec[i];
        s32 v2 = data_ov127_020b8630;
        if (i < 4) {
            data_ov127_020b8714[i] = v1;
        }
        data_ov127_020b8630 = v2 + 1;
    }
    data_ov129_02118748 = -7680;
    data_ov129_02118760 = 0x100000;
    data_ov129_02121a1c = 0;
    data_ov129_021219fc = 0;
    return 1;
}

BOOL UnkStruct_020bf710::func_v2() {
    return mUnk_4c != data_ov129_021187c8 && mUnk_4c != data_ov129_021187e0 && mUnk_4c != data_ov129_021187f8 &&
           mUnk_4c != data_ov129_02118810 && mUnk_4c != data_ov129_02118778 && mUnk_4c != data_ov129_02118790 &&
           mUnk_4c != data_ov129_021187a8;
}

UnkStruct_02039208 *UnkStruct_020bf710::func_v1() {
    return &mUnk_28;
}

UnkStruct_02039208 *UnkStruct_020bf710::func_v0() {
    return &mUnk_18;
}

s32 UnkStruct_020bf710::func_v3() {
    return mUnk_58;
}

UnkStruct_020391e8 UnkStruct_020bf710::func_ov129_020be07c() {
    return UnkStruct_020391e8(mUnk_48 << 12, mUnk_4a << 12);
}

void UnkStruct_020bf710::func_ov129_020be0a4() {
    func_02044814(&data_0208b6e8, mUnk_18.mUnk_04, mUnk_18.mUnk_08, mUnk_18.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_38.mUnk_06);
    mUnk_64.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020bf710::func_ov129_020be0f4() {
    if (mUnk_47 == 0) {
        return;
    }
    if (data_ov127_020b6f48 == 1) {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, data_ov129_02118740);
    } else {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, data_ov129_0211873c);
    }
    if (data_ov129_021219e0 != 0 && mUnk_58 == data_020887f0) {
        s16 v1[2];
        ((UnkStruct_ov129_0209ce28D *) data_ov129_021214c8)->func_ov127_0209ce28((Vec3 *) &mUnk_18.mUnk_04, v1);
        v1[1] = v1[1] - (((data_02080304[(data_ov129_021219e4 >> 4) * 2] << 2) + 0x30000) >> 12);
        if (data_ov127_020b6f48 == 1) {
            v1[1] = v1[1] - (func_ov127_02099ae0() + 192);
        }
        s32 v2 = func_01ffc968((data_02080304[(data_ov129_021219e4 >> 4) * 2] >> 2) + 4096);
        s32 v3 = func_01ffc968((data_02080304[(data_ov129_021219e4 >> 4) * 2 + 1] >> 2) + 4096);
        s32 v4[4] = {0, 0, 0, 0};
        v4[3] = -v3;
        v4[0] = v2;
        func_ov127_0209a1a8(data_ov129_021219f4, v1[0], v1[1], -1, -1, v4);
    }
    mUnk_64.func_v3(&data_ov129_02114f40);
}

void UnkStruct_020bf710::func_ov129_020be2c4() {
    if (mUnk_4c != data_ov129_021187b8 && mUnk_4c != data_ov129_021187c0) {
        func_02043464(&mUnk_28.mUnk_08, data_ov129_02118748, data_ov129_02118758);
    }
    mUnk_18.func_ov000_020a0aac_inline(mUnk_28);
    (this->*mUnk_4c)();
    ((UnkStruct_ov129_0209ce28D *) data_ov129_021214c4)->func_ov127_0209ce28((Vec3 *) &mUnk_18.mUnk_04, &mUnk_48);
    func_ov129_020be0a4();
    mUnk_64.mUnk_90.func_0201feb8();
}

void UnkStruct_020bf710::func_ov129_020be3bc() {
    if (mUnk_4a > 224) {
        if (data_ov129_021219d8 == 0) {
            func_02043464(&data_ov129_02121a20, 0, 1);
            func_ov130_021232a8(245);
            if (data_ov129_021219fc != 0) {
                data_ov129_021219fc(this);
            }
        }
        func_ov129_020bf4d4();
    }
    func_02043464(&mUnk_28.mUnk_08, -16384, 512);
}

void UnkStruct_020bf710::func_ov129_020be43c() {
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_02121a18, 0, 0, 2048, 0);
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 12288;
    mUnk_38.mUnk_06 = 0;
    mUnk_4c = data_ov129_021187b0;
}

void UnkStruct_020bf710::func_ov129_020be4b0() {
    mUnk_44--;
    if (mUnk_44 == 0) {
        if (data_ov129_021219d8 == 0) {
            func_02043464(&data_ov129_02121a20, 0, 1);
            func_ov130_021232a8(245);
            if (data_ov129_021219fc != 0) {
                data_ov129_021219fc(this);
            }
        }
        func_ov129_020bf4d4();
        return;
    }
    mUnk_28.mUnk_04 = (s32) (((s64) mUnk_28.mUnk_04 * 3072 + 0x800) >> 12);
    s32 v1 = mUnk_18.mUnk_04;
    if (v1 < -442368) {
        mUnk_18.mUnk_04 = -442368;
    } else if (v1 > 442368) {
        mUnk_18.mUnk_04 = 442368;
    }
}

void UnkStruct_020bf710::func_ov129_020be580() {
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_021219f0, 0, 0, 2048, 0);
    mUnk_44 = 40;
    mUnk_4c = data_ov129_021187a0;
}

void UnkStruct_020bf710::func_ov129_020be5e8() {
    mUnk_14 = 0;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a14, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov129_020b9ca8(mUnk_58 + 160, mUnk_18.mUnk_04);
    mUnk_44 = 32;
    mUnk_4c = data_ov129_02118798;
}

void UnkStruct_020bf710::func_ov129_020be660() {
    mUnk_14 = 0;
    mUnk_28.mUnk_08 = data_ov129_02118744;
    func_ov129_020befc0();
}

static inline BOOL func_ov129_020be684_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_020bf710::func_ov129_020be684() {
    s32 v4 = mUnk_58;
    if (func_ov129_020be684_inline(v4)) {
        s32 b2 = data_0208b4c8[v4].mUnk_02;
        s32 b3 = data_0208b4c8[v4].mUnk_03;
        s32 v2 = mUnk_4a - 32;
        s32 v1 = mUnk_48 - b2;
        v1 = (v1 < 0) ? -v1 : v1;
        if (v1 < 24) {
            s32 v5 = v2 - b3;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 < 38) {
                func_0204354c(&mUnk_44, 0, 16);
            }
        }
    }
    s32 v3 = mUnk_18.mUnk_04;
    if (v3 < -442368) {
        v3 = -442368;
    } else if (v3 > 442368) {
        v3 = 442368;
    }
    mUnk_18.mUnk_04 = v3;
    if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov129_02118744;
        func_ov129_020befc0();
        return;
    }
    if (func_0204354c(&mUnk_44, 0, 1)) {
        mUnk_14 = 0;
        if (mUnk_28.mUnk_08 > 0) {
            func_ov129_020bf300();
            func_ov129_020bf08c();
        } else {
            func_ov129_020bed5c();
            func_ov129_020be8e0();
        }
        return;
    }
    if (mUnk_4a < data_ov129_02118754) {
        return;
    }
    if (data_ov129_021219dc == 0) {
        func_ov129_020be580();
    } else {
        func_ov129_020be43c();
    }
}

void UnkStruct_020bf710::func_ov129_020be80c() {
    UnkStruct_02039208 v1 =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(&mUnk_18, (Vec3 *) &mUnk_04.mUnk_04);
    if (func_020458b0((Unk02039208 *) &v1) != 0) {
        mUnk_28.mUnk_04 = v1.mUnk_04;
        mUnk_28.mUnk_08 = v1.mUnk_08;
        mUnk_28.mUnk_0c = v1.mUnk_0c;
    } else {
        mUnk_28.mUnk_04 = -mUnk_28.mUnk_04;
        mUnk_28.mUnk_08 = -mUnk_28.mUnk_08;
    }
    mUnk_64.func_ov130_021251b0(data_ov129_02121a14, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov129_020b9ca8(mUnk_58 + 160, mUnk_18.mUnk_04);
    mUnk_44 = 32;
    mUnk_4c = data_ov129_02118788;
}

void UnkStruct_020bf710::func_ov129_020be8e0() {
    if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.mUnk_08 = data_ov129_02118744;
        if (mUnk_5c != 0) {
            mUnk_5c = 0;
        } else {
            mUnk_5c = 1;
        }
        func_ov129_020befc0();
        return;
    }
    if (mUnk_14 == 2) {
        mUnk_14 = 0;
        func_ov129_020be80c();
        return;
    }
    if (mUnk_14 == 3) {
        func_ov129_020be660();
        return;
    }
    if (mUnk_14 == 4) {
        func_ov129_020be5e8();
        return;
    }
    s32 v1 = mUnk_58;
    if (func_ov129_020be684_inline(v1)) {
        s32 b2 = data_0208b4c8[v1].mUnk_02;
        s32 v7 = mUnk_4a - 32;
        s32 v2 = mUnk_4a;
        s32 v3 = mUnk_48 - b2;
        s32 b3 = data_0208b4c8[v1].mUnk_03;
        s32 v4 = (v3 < 0) ? -v3 : v3;
        if (v4 < 24) {
            s32 v5 = v7 - b3;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 < 38 && v2 < data_ov129_02118754) {
                UnkStruct_02039208 v6((b2 - 128) << 12, -b3 << 12, 0);
                mUnk_28.mUnk_08 = data_ov129_02118750;
                mUnk_28.mUnk_04 = data_ov129_02118764 * v3;
                if (mUnk_5c != 0) {
                    mUnk_5c = 0;
                } else {
                    mUnk_5c = 1;
                }
                mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
                mUnk_64.mUnk_90.mUnk_04 = 0;
                {
                    UnkStruct_02039208 v7(mUnk_18.mUnk_04, mUnk_18.mUnk_08, mUnk_18.mUnk_0c);
                    func_02022b64(0, &v7);
                }
                if (mUnk_58 == data_020887f0) {
                    func_ov129_020bdb00();
                    {
                        UnkStruct_02039208 v8(v6);
                        func_02022b64(1, &v8);
                    }
                    {
                        UnkStruct_02039208 v9(v6);
                        func_02022b64(2, &v9);
                    }
                }
                func_ov129_020b9c60(mUnk_58, mUnk_5c, mUnk_18.mUnk_04);
                func_ov130_02123270(0x152, mUnk_48 << 12);
                func_ov129_020bf300();
            }
        }
    }
    if (mUnk_4a >= data_ov129_02118754) {
        if (data_ov129_021219dc == 0) {
            func_ov129_020be580();
        } else {
            func_ov129_020be43c();
        }
        return;
    }
    if (mUnk_18.mUnk_04 < -442368 && mUnk_28.mUnk_04 < 0) {
        mUnk_28.mUnk_04 = -(s32) (((s64) mUnk_28.mUnk_04 * 3328 + 0x800) >> 12);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
            func_ov129_020b9c60(0, mUnk_5c, mUnk_18.mUnk_04);
        }
    } else if (mUnk_18.mUnk_04 > 442368 && mUnk_28.mUnk_04 > 0) {
        mUnk_28.mUnk_04 = -(s32) (((s64) mUnk_28.mUnk_04 * 3328 + 0x800) >> 12);
        if (mUnk_28.mUnk_08 > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
            func_ov129_020b9c60(0, mUnk_5c, mUnk_18.mUnk_04);
        }
    }
    if (mUnk_28.mUnk_04 > 0) {
        func_02043604(&mUnk_38.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -10240, 2, 4096);
    }
}

void UnkStruct_020bf710::func_ov129_020bed5c() {
    mUnk_4c = data_ov129_02118780;
}

void UnkStruct_020bf710::func_ov129_020bed78() {
    if (mUnk_18.mUnk_08 < -1179648) {
        mUnk_28.mUnk_08 = 0;
        func_ov129_020bf3ac();
    }
}

void UnkStruct_020bf710::func_ov129_020bedac() {
    if (mUnk_4c == data_ov129_02118768) {
        mUnk_28.mUnk_08 = 0;
        func_ov129_020bf3ac();
        return;
    }
    if (func_v2() == 0) {
        return;
    }
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 8192;
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_021219f0, 0, 0, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    mUnk_4c = data_ov129_02118770;
}

void UnkStruct_020bf710::func_ov129_020bee8c() {
    if (mUnk_64.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov129_02121a34.mUnk_4, 0)) {
        if (mUnk_64.mUnk_90.func_0201fd1c(12) != 0 || mUnk_64.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov129_020b9ca8(324, mUnk_18.mUnk_04);
        }
    }
    if (mUnk_18.mUnk_08 > 1572864) {
        mUnk_28.mUnk_08 = 0;
        data_ov129_02121a08++;
        func_ov129_020bf3ac();
    }
}

void UnkStruct_020bf710::func_ov129_020bef1c() {
    if (func_v2() == 0) {
        return;
    }
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = data_ov129_02118750;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a04, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov130_021232a8(mUnk_58 + 168);
    func_ov130_02123270(324, mUnk_48 << 12);
    mUnk_4c = data_ov129_02118808;
}

void UnkStruct_020bf710::func_ov129_020befc0() {
    mUnk_64.func_ov130_021251b0(data_ov129_02121a04, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    if (mUnk_4c == data_ov129_021187f0) {
        func_ov130_02123270(mUnk_58 + 152, mUnk_48 << 12);
    } else {
        func_ov130_02123270(mUnk_58 + 156, mUnk_48 << 12);
    }
    func_ov130_02123270(324, mUnk_48 << 12);
    mUnk_4c = data_ov129_02118800;
}

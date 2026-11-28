#include "ov008/code_020d65dc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d2264::func_ov008_020d65dc() {
    if (mUnk_22ef != 0) {
        if (mUnk_20b8 > 0x1e000) {
            if (mUnk_20b8 < ((s32) mUnk_1c20.mUnk_90.func_0201fe88() - 30) << 12) {
                func_02012314(19, NULL);
            }
        }
        if (mUnk_20b8 > mUnk_20bc) {
            if (mUnk_20b8 == 0x1e000) {
                func_02012398(24, NULL);
            }
        } else {
            if (mUnk_20b8 == (mUnk_1c20.mUnk_90.func_0201fe88() - 30) << 12) {
                func_02012398(24, NULL);
            }
        }
    }
    if (func_ov008_020d63e4(3) == 0) {
        return;
    }
    s32 v1 = 0;
    if (mUnk_2078 == 2 && (u16) (data_ov008_020ee424[mUnk_22e6].mUnk_08 & 0x100) != 0) {
        Unk020ee424A *v2 = data_ov008_020ee424[mUnk_22e6].mUnk_00;
        for (;; v2++) {
            if (v2->mUnk_00 == 0xff) {
                break;
            }
            if (v2->mUnk_00 != (u8) data_02088bdc.mUnk_28) {
                s32 v3 = data_02088bdc.mUnk_20;
                s32 v4 = v2->mUnk_01;
                if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v3][v4] & 0x80) != 0 ||
                    (data_ov008_020ee3b4[v4].mUnk_02 & 2) != 0) {
                    mUnk_206c = v2;
                    v1++;
                }
            }
        }
    }
    if (v1 == 1) {
        func_ov008_020d67f8();
        return;
    }
    func_02012398(22, NULL);
    func_ov008_020d6384();
    func_ov008_020d32c4(0);
    data_02088bdc.mUnk_28 = mUnk_22e6;
    func_ov008_020d21d0((s32) this, mUnk_22e6);
    func_ov008_020d2b68();
    data_ov008_020ee3d8 = data_ov008_020ee3d8 & ~0x20;
    func_0201ec88(data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_04);
}

void UnkStruct_020d2264::func_ov008_020d67f8() {
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x20;
    u8 v1;
    if (mUnk_2078 == 2) {
        Unk020ee424A *v2 = mUnk_206c;
        mUnk_22e6 = v2->mUnk_00;
        v1 = v2->mUnk_01;
        if ((v2->mUnk_02 & 0x40) != 0) {
            mUnk_20b0 = 1;
        } else {
            mUnk_20b0 = 0;
        }
    } else {
        mUnk_22e6 = ((u8 *) &data_02085acc)[4];
        mUnk_20b0 = ((u8 *) &data_02085acc)[5];
        v1 = ((u8 *) &data_02085acc)[6];
    }
    mUnk_1c20.func_02019440(data_ov008_020ee3b4[v1].mUnk_00, 0x40000000, 0x1000, 0);
    if (mUnk_20b0 != 0) {
        mUnk_20b8 = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
        mUnk_20bc = 0;
    } else {
        mUnk_20b8 = 0;
        mUnk_20bc = mUnk_1c20.mUnk_90.func_0201fe88() << 12;
    }
    ((u8 *) &data_02085acc)[4] = data_02088bdc.mUnk_28;
    ((u8 *) &data_02085acc)[5] = mUnk_20b0 ^ 1;
    ((u8 *) &data_02085acc)[6] = v1;
    mUnk_22ef = 0;
    s32 v3 = mUnk_20c0;
    if ((u8) (data_ov008_020ee3b4[v1].mUnk_02 & 4) != 0) {
        mUnk_120[mUnk_22e8].func_ov008_020dda80(3, 0);
        mUnk_20c8 = 1;
        mUnk_1c20.mUnk_90.mUnk_04 = 0;
        mUnk_1e8c.mUnk_04 = mUnk_20c4;
        mUnk_1e8c.mUnk_0c = mUnk_20c4;
        mUnk_20b0 = 0;
        func_02012398(24, NULL);
        mUnk_22ef = 1;
    } else {
        mUnk_120[mUnk_22e8].func_ov008_020dda80(1, 0);
        mUnk_20c8 = 0;
    }
    ((UnkStruct_0212db78 *) ((u8 *) &mUnk_120[mUnk_22e8] + 4))->func_ov011_0212cca4(v3);
    mUnk_2250[0] = 0;
    mUnk_20f8[0] = mUnk_1e1c.mUnk_08;
    mUnk_22ea = 0;
    mUnk_22f3 = 0xff;
}

void UnkStruct_020d2264::func_ov008_020d6a14() {
    mUnk_2208 = mUnk_2208 - 1;
    if (mUnk_2208 == 0) {
        data_ov008_020ee38c = 1;
    }
}

void UnkStruct_020d2264::func_ov008_020d6a40() {
    mUnk_2208 = 20;
}

void UnkStruct_020d2264::func_ov008_020d6a50() {
    s32 v1 = data_02088bdc.mUnk_20;
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    data_ov008_020ee414 = 1;
    if (mUnk_22f4 != 0) {
        mUnk_22f4 = 0;
        mUnk_22f6 = 0;
        func_02011e7c(func_ov008_020ce12c(v1), 0);
    }
    if (data_ov008_020e5a2c != -1) {
        return;
    }
    if ((data_02087652[data_02087634].mUnk_00 & 8) != 0) {
        func_ov008_020ced20();
        return;
    }
    if (func_ov008_020d29a0() != 0) {
        return;
    }
    u8 a = data_02087634;
    u16 v2 = data_02087652[a].mUnk_00;
    u32 v3;
    if ((v2 & 0x200) != 0 || (v2 & 0x100) != 0) {
        data_ov008_020ee3d0 = 0;
        func_ov008_020d32c4(12);
        v3 = mUnk_1e1c.mUnk_04;
        data_ov008_020ee3e8 = v3;
        if ((s32) v3 < func_ov008_020ce1b4(v1)) {
            data_ov008_020ee3e8 = func_ov008_020ce1b4(v1);
            return;
        }
        v3 = data_ov008_020ee3e8;
        if ((s32) v3 > func_ov008_020ce184(v1)) {
            data_ov008_020ee3e8 = func_ov008_020ce184(v1);
        }
        return;
    }
    u32 v4 = data_02087650[a].mUnk_00 & 0xf0;
    if (v4 != 0 || (v2 & 1) != 0) {
        if (mUnk_2204 != 0) {
            mUnk_2204 = mUnk_2204 - 1;
            v4 = data_02087652[a].mUnk_00 & 0xf0;
        }
        if ((v4 & 0x10) != 0) {
            mUnk_22f3 = 1;
        } else if ((v4 & 0x20) != 0) {
            mUnk_22f3 = 3;
        } else if ((v4 & 0x40) != 0) {
            mUnk_22f3 = 2;
        } else if ((v4 & 0x80) != 0) {
            mUnk_22f3 = 0;
        }
        Unk020ee424A *v5 = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_00;
        u8 *v6 = (u8 *) &data_02088bdc + data_02088bdc.mUnk_20 * 30;
        for (;; v5++) {
            if (v5->mUnk_00 == 0xff) {
                break;
            }
            u16 v7 = v5->mUnk_02;
            u8 v8 = v7 & 3;
            s32 v9 = 0;
            u32 v12 = data_ov008_020e955c[v8];
            if ((v7 & 0x10) != 0) {
                if ((data_02087650[data_02087634].mUnk_02 & 1) != 0) {
                    v9 = 1;
                }
            } else if (v4 == v12) {
                v9 = 1;
            }
            if (v9 != 0) {
                u8 v10 = v5->mUnk_01;
                if ((u8) ((v6 + v10)[0x138] & 0x80) != 0) {
                    mUnk_206c = v5;
                    mUnk_2204 = 16;
                    data_ov008_020ee3d0 = 0;
                    func_ov008_020d32c4(2);
                    return;
                }
                Unk020ee3b4 *v11 = &data_ov008_020ee3b4[v10];
                if ((u8) (v11->mUnk_02 & 2) != 0) {
                    mUnk_2268 = v11->mUnk_01;
                    if ((u32) mUnk_2268 > func_02012a20()) {
                        data_ov008_020ee3d0 = 0;
                        mUnk_22ee = 0;
                        mUnk_22f3 = v8;
                        func_ov008_020d32c4(17);
                    } else {
                        for (s32 a = 0; a < 5; a++) {
                            if (v10 == data_ov008_020ee404[a].mUnk_00) {
                                mUnk_2214 = a;
                                mUnk_2218 = v10;
                                data_ov008_020ee3d0 = 0;
                                mUnk_22ee = 1;
                                mUnk_22f2 = v5->mUnk_00;
                                mUnk_22f3 = v8;
                                func_ov008_020d32c4(17);
                                break;
                            }
                        }
                    }
                }
            }
        }
    } else {
        mUnk_2204 = 16;
    }
}

void UnkStruct_020d2264::func_ov008_020d6e1c() {
    data_ov008_020ee388 = 1;
}

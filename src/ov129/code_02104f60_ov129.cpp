#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02010094.h"

s32 UnkStruct_02105e3c::func_v6() {
    for (s32 i = 0; i < 128; i++) {
        mUnk_7744[i].func_ov130_021259e8();
    }
    mUnk_f70.func_ov129_020c16fc();
    s32 a[4];
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            a[i] = mUnk_f3c[i].mUnk_08;
            mUnk_1014[i]->func_ov129_02107674();
            if (mUnk_1024[i] > 0) {
                mUnk_1024[i] = mUnk_1024[i] - 1;
            }
        }
    }
    s32 b = (mUnk_103c << 16) - 0x1d0000;
    switch (mUnk_f28) {
        case 0:
            mUnk_f30--;
            if (mUnk_f30 == 60) {
                mUnk_f28 = 1;
                func_ov127_0209987c(13, 128, 96, 0, -1, 16);
                func_ov130_021232bc(21);
            } else if (mUnk_f30 == 120 || mUnk_f30 == 180 || mUnk_f30 == 240) {
                func_ov130_021232bc(22);
            }
            break;

        case 1: {
            if (mUnk_f30 > 0) {
                mUnk_f30--;
                if (mUnk_f30 == 0) {
                    func_ov127_020996ac(13);
                }
            }
            mUnk_f08--;
            if (mUnk_f08 <= 0) {
                mUnk_f28 = 4;
                func_ov130_02122d50();
            }
            s32 c = mUnk_f08;
            if (c % 60 == 0 && c >= 0) {
                if (c == 0) {
                    func_ov130_021232bc(70);
                } else if (c <= 180) {
                    func_ov130_021232bc(67);
                } else if (c <= 360) {
                    func_ov130_021232bc(68);
                } else if (c <= 600) {
                    func_ov130_021232bc(69);
                }
            }
            if (mUnk_f1c > 0) {
                mUnk_f1c--;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_1014[i] != 0) {
                    mUnk_1014[i]->func_ov129_021071e0();
                    if (mUnk_f24[i] != 1) {
                        mUnk_f0c[i]++;
                        if (mUnk_1014[i]->mUnk_10.mUnk_08 - mUnk_1014[i]->mUnk_78 < (mUnk_1038 << 12) + 0x10000) {
                            mUnk_1014[i]->mUnk_17c = 1;
                            mUnk_f24[i] = 1;
                            if (i == data_020887f0) {
                                func_ov127_0209987c(4, 128, 96, 0, -1, 16);
                            }
                            func_ov130_021232a8(241);
                            mUnk_f20++;
                            if (mUnk_f28 != 4) {
                                if (mUnk_f20 >= data_02088804) {
                                    func_ov130_02122d50();
                                    mUnk_f28 = 4;
                                }
                            }
                        }
                    }
                }
            }
            if (mUnk_1014[data_020887f0]->mUnk_10.mUnk_08 < 0xe8000) {
                mUnk_f2c = 0;
            } else {
                mUnk_f2c = 1;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_1014[i] != 0) {
                    mUnk_f3c[i].mUnk_08 = mUnk_1014[i]->mUnk_10.mUnk_08 - 0x190000;
                    if (mUnk_f3c[i].mUnk_08 > a[i]) {
                        mUnk_f3c[i].mUnk_08 = a[i];
                    }
                    if (mUnk_f3c[i].mUnk_08 < 0) {
                        mUnk_f3c[i].mUnk_08 = 0;
                    }
                    if (mUnk_f3c[i].mUnk_08 >= b) {
                        mUnk_f3c[i].mUnk_08 = b;
                    }
                    mUnk_1014[i]->func_ov129_02107148();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (i != data_020887f0 && mUnk_1014[i] != 0) {
                    Unk02105e3cB *e = mUnk_1014[data_020887f0];
                    Unk02105e3cB *f = mUnk_1014[i];
                    if (e->mUnk_10.mUnk_08 > f->mUnk_10.mUnk_08 && e->mUnk_1c.mUnk_08 <= f->mUnk_1c.mUnk_08) {
                        if (mUnk_1024[i] < 120) {
                            mUnk_1024[i] = 120;
                        }
                    }
                }
            }
            break;
        }

        case 4: {
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_1014[i] != 0) {
                    if (mUnk_f24[i] == 1) {
                        mUnk_1014[i]->func_ov129_02106a18();
                        mUnk_1014[i]->func_ov129_02106660();
                        UnkStruct_020391e8 *w = &mUnk_1014[i]->mUnk_10;
                        s32 *x = &mUnk_1014[i]->mUnk_48.mUnk_04;
                        w->mUnk_04 += x[0];
                        w->mUnk_08 += x[1];
                        if (mUnk_1014[data_020887f0]->mUnk_10.mUnk_08 < 0xe8000) {
                            mUnk_f2c = 0;
                        } else {
                            mUnk_f2c = 1;
                        }
                    } else if (mUnk_f34 < 60) {
                        mUnk_1014[i]->func_ov129_021065fc();
                    } else if (mUnk_1014[i]->mUnk_78 > 0) {
                        mUnk_1014[i]->mUnk_78 -= 0x1000;
                        if (mUnk_1014[i]->mUnk_78 <= 0) {
                            mUnk_1014[i]->mUnk_78 = 0;
                            s32 k = mUnk_f3c[data_020887f0].mUnk_08 - mUnk_1014[i]->mUnk_10.mUnk_08 + 0x110000;
                            s32 h = mUnk_1014[i]->mUnk_10.mUnk_04 - 0x80000;
                            UnkStruct_02039208 v1(h, k, 0x20000);
                            u32 d;
                            {
                                UnkStruct_02039208 v2(h, k, 0x20000);
                                d = func_02022890(0, 4, v2, 0, 0, 0, 0);
                            }
                            u32 e;
                            {
                                UnkStruct_02039208 v3(v1);
                                e = func_02022890(0, 5, v3, 0, 0, 0, 0);
                            }
                            Unk02021bf0 *m = func_02022a04(d);
                            if (m != 0) {
                                m->mUnk_5c = -32222;
                                m->mUnk_68 = 0x2e14;
                                m->mUnk_6c = 0x29cf;
                                m->mUnk_70 = 0xc5f;
                            }
                            Unk02021bf0 *n = func_02022a04(e);
                            if (n != 0) {
                                n->mUnk_68 = 0x4b17;
                                n->mUnk_70 = 0x3999;
                            }
                            func_ov130_02123270(0x121, mUnk_1014[i]->mUnk_10.mUnk_04);
                        }
                    }
                    mUnk_1014[i]->func_ov129_02107148();
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_1014[i] != 0) {
                    mUnk_f3c[i].mUnk_08 = mUnk_1014[i]->mUnk_10.mUnk_08 - 0x190000;
                    if (mUnk_f3c[i].mUnk_08 > a[i]) {
                        mUnk_f3c[i].mUnk_08 = a[i];
                    }
                    if (mUnk_f3c[i].mUnk_08 < 0) {
                        mUnk_f3c[i].mUnk_08 = 0;
                    }
                    if (mUnk_f3c[i].mUnk_08 >= b) {
                        mUnk_f3c[i].mUnk_08 = b;
                    }
                }
            }
            s32 p = 1;
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_1014[i] != 0 && mUnk_f24[i] == 0 && mUnk_1014[i]->mUnk_78 > 0) {
                    p = 0;
                    break;
                }
            }
            if (mUnk_f34 < 60 || p == 1) {
                mUnk_f34++;
            }
            if (mUnk_f34 >= 90) {
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        s32 q = 0;
                        if (mUnk_1014[i]->mUnk_17c != 0) {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0 && mUnk_1014[j]->mUnk_17c != 0) {
                                    if (mUnk_f0c[j] < mUnk_f0c[i]) {
                                        q++;
                                    }
                                }
                            }
                        } else {
                            for (s32 j = 0; j < 4; j++) {
                                if ((data_02088854[j] & 2) != 0) {
                                    if (mUnk_1014[j]->mUnk_17c != 0) {
                                        q++;
                                    } else if (mUnk_1014[j]->mUnk_10.mUnk_08 < mUnk_1014[i]->mUnk_10.mUnk_08) {
                                        q++;
                                    }
                                }
                            }
                        }
                        mUnk_1004[i] = q;
                    }
                }
                for (s32 i = 0; i < 4; i++) {
                    if ((data_02088854[i] & 2) != 0) {
                        if (mUnk_1014[i]->mUnk_17c != 0) {
                            mUnk_f70.func_ov129_020c1324((s16) mUnk_1004[i], i);
                            mUnk_f70.func_ov129_020c13a8(i, (s16) mUnk_f0c[i]);
                        } else {
                            s32 r = (mUnk_1034 - (mUnk_1014[i]->mUnk_10.mUnk_08 >> 12)) / 8;
                            if (r < 0) {
                                r = 0;
                            }
                            mUnk_f70.func_ov129_020c1324((s16) mUnk_1004[i], i);
                            mUnk_f70.mUnk_08[i].mUnk_0c = r;
                            mUnk_f70.mUnk_08[i].mUnk_1c = 1;
                        }
                    }
                }
                func_ov127_020996ac(4);
                mUnk_f70.func_ov129_020c13b4();
                mUnk_f28 = 5;
            }
            break;
        }

        case 5:
            if (mUnk_f70.mUnk_8f != 0) {
                func_ov129_020ba4a8(1);
                if (func_ov129_02104f14()) {
                    func_ov129_020b91cc(12);
                } else {
                    func_ov129_020b91cc(func_ov129_02104f04(data_020887f0) + 21);
                }
                mUnk_f28 = 6;
            }
            break;

        case 6:
            break;
    }
    func_ov129_021030ec();
    func_ov129_0210851c();
    func_ov129_0210302c();
    func_ov129_02104dc0();
    return 1;
}

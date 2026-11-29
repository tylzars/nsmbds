#include "ov079/code_0217a78c_ov079.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02009560.h"
#include "main/code_0201e64c.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "code_02043380.h"

BOOL UnkStruct_0217bac8::func_v15() {
    if (mUnk_0c == 0x4c) {
        void *v1 = func_02009cb4(0x595);
        void *v2 = func_02009cb4(0x594);
        if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    } else {
        void *v1 = func_02009cb4(0x593);
        void *v2 = func_02009cb4(0x592);
        if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_v23() {
    func_020433f8(&mUnk_9c.mUnk_08, -0x8000, 0x400);
    if (mUnk_d4 < 0) {
        func_020433f8(&mUnk_9c.mUnk_04, -0x1000, 0x2a);
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217a8b4() {
    s8 v1 = mUnk_e27;
    if (v1 == 0) {
        mUnk_e27 = v1 + 1;
        if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        }
        func_02012398(0x95, (Unk02012038 *) &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = mUnk_dfc;
        s32 v3 = mUnk_d58.mUnk_04 - v2;
        mUnk_5c.mUnk_04 = v2 + (v3 >> 2);
        mUnk_c6c = (mUnk_d58.mUnk_04 - mUnk_5c.mUnk_04) + (v3 >> 2);
        if (mUnk_3f4.mUnk_90.func_0201fe34() == 1) {
            func_ov079_0217b9b4(data_ov079_0217c1b0);
            mUnk_e22 = 0x80;
        }
        mUnk_134 = mUnk_c6c;
        mUnk_138 = mUnk_c70;
        mUnk_13c = mUnk_c74;
        mUnk_140 = mUnk_c78;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217a9d8() {
    s8 v1 = mUnk_e27;
    if (v1 == 0) {
        mUnk_e27 = v1 + 1;
        mUnk_3f4.func_02019440(5, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e22 = 0;
    } else if (v1 != -1) {
        if (mUnk_e22 != 0) {
            mUnk_e22 = mUnk_e22 - 1;
        }
        if (mUnk_e22 == 0) {
            s32 v2;
            s32 v3;
            Unk02020608 *v7 = func_ov000_020a069c(&v2, &v3);
            mUnk_cfc = v7;
            UnkStruct_02039208 &v8 = v7->mUnk_5c;
            UnkStruct_02039208 v4 = v8;
            s32 v5 = v4.mUnk_04 - mUnk_5c.mUnk_04;
            if (v5 < 0) {
                v5 = -v5;
            }
            s32 v6 = v4.mUnk_08 - mUnk_5c.mUnk_08;
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v5 <= 0x70000 && v6 <= 0x40000) {
                mUnk_2bd = 0;
                if (v4.mUnk_04 - mUnk_5c.mUnk_04 < 0) {
                    mUnk_2bd = 1;
                }
                func_ov079_0217b9b4(data_ov079_0217c188);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217ab18() {
    s8 v1 = mUnk_e27;
    if (v1 == 0) {
        mUnk_e27 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        if (mUnk_e14 == 0) {
            mUnk_d0 = data_ov079_0217c114[mUnk_2bd];
        } else {
            mUnk_d0 = data_ov079_0217c11c[mUnk_2bd];
        }
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 != -1) {
        if (mUnk_2cc == 0) {
            UnkStruct_02039208 v2 = ((Unk02020608 *) func_020205ec())->mUnk_5c;
            if (mUnk_2bd == 0) {
                s32 v3 = v2.mUnk_04 - mUnk_d28.mUnk_04;
                if (v3 < 0) {
                    v3 = -v3;
                }
                if (v3 >= 0x100000) {
                    if (mUnk_e14 == 0) {
                        mUnk_d0 = data_ov079_0217c0f4[mUnk_2bd];
                    } else {
                        mUnk_d0 = data_ov079_0217c0fc[mUnk_2bd];
                    }
                    mUnk_d4 = 0;
                } else if (mUnk_5c.mUnk_04 + 0x20000 >= v2.mUnk_04) {
                    if (mUnk_e14 == 0) {
                        mUnk_d0 = data_ov079_0217c104[mUnk_2bd];
                    } else {
                        mUnk_d0 = data_ov079_0217c10c[mUnk_2bd];
                    }
                    if (mUnk_de8.mUnk_08 >= v2.mUnk_08) {
                        mUnk_d4 -= 0x100;
                        if (mUnk_d4 <= -0x800) {
                            mUnk_d4 = -0x800;
                        }
                    } else {
                        mUnk_d4 += 0x100;
                        if (mUnk_d4 >= 0x800) {
                            mUnk_d4 = 0x800;
                        }
                    }
                } else {
                    if (mUnk_e14 == 0) {
                        mUnk_d0 = data_ov079_0217c114[mUnk_2bd];
                    } else {
                        mUnk_d0 = data_ov079_0217c11c[mUnk_2bd];
                    }
                    mUnk_d4 = 0;
                }
            }
            func_ov000_020a0a70();
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_e24 != 0) {
            func_ov079_0217b024();
        }
        func_ov079_0217af00();
        func_ov079_0217b188();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217ad40() {
    s8 v1 = mUnk_e27;
    if (v1 == 0) {
        mUnk_e27 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (func_020202a0() == 1) {
            if (func_ov079_0217af9c((UnkStruct_020986e0 *) func_020205ec(), mUnk_e25) != 0) {
                v2++;
            }
        } else {
            if (func_ov079_0217af9c((UnkStruct_020986e0 *) func_02020608(0), mUnk_e25) != 0) {
                v2++;
            }
            if (func_ov079_0217af9c((UnkStruct_020986e0 *) func_02020608(1), mUnk_e25) != 0) {
                v2++;
            }
        }
        if (v2 != 0) {
            func_ov079_0217b9b4(data_ov079_0217c198);
        }
        func_ov079_0217b188();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217ae58() {
    s8 v1 = mUnk_e27;
    if (v1 == 0) {
        mUnk_e27 = v1 + 1;
        mUnk_3f4.func_02019440(1, 0, 0x1000, 0);
        mUnk_d0 = data_ov079_0217c124[mUnk_2bd];
    } else if (v1 != -1) {
        func_ov000_020a0a70();
        if (mUnk_e24 != 0) {
            func_ov079_0217b0a0(((Unk02020608 *) func_020205ec())->mUnk_11e);
        }
        func_ov079_0217af00();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0217bac8::func_ov079_0217af00() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 == 0x6000 || v1 == 0x19000 || v1 == 0x2e000 || v1 == 0x42000) {
        if (mUnk_e0c != v1) {
            if (mUnk_e18 != 0) {
                if (mUnk_2bd == 0) {
                    func_02012398(0x92, (Unk02012038 *) &mUnk_d28);
                } else {
                    func_02012398(0x92, (Unk02012038 *) &mUnk_5c);
                }
            }
            mUnk_e0c = v1;
        }
    }
}

// non-matching: frame, regs, order: v4 in lr vs r0, v2 in ip vs r1, v3 in r2 vs lr, v5 in r1 vs ip, v7 in r0 vs r2, v8
// in r2 vs ip, v9 in r1 vs r2; cmp r2, ip before ldr r3, [sp, #4] vs cmp lr, r1 after ldr r2, [sp, #12]; 12 words
// differ (first +0x30)
BOOL UnkStruct_0217bac8::func_ov079_0217af9c(UnkStruct_020986e0 *a, u8 b) {
    s32 v1[9];
    if (func_ov000_02098908(a, b) != 0) {
        return TRUE;
    }
    func_0201eef8(b, v1);
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    s32 v2 = v4->mUnk_04;
    s32 v3 = v1[0];
    s32 v5 = v1[2];
    s32 v6 = v1[1];
    s32 v7 = v1[3];
    s32 v8 = v3 + v5;
    s32 v9 = v6 - v7;
    s32 v10 = v4->mUnk_08;
    if (v3 <= v2 && v2 <= v8 && v6 >= v10 && v10 >= v9) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0217bac8::func_ov079_0217b024() {
    s32 v1[4];
    func_0201eef8(mUnk_e25, v1);
    s32 v3 = v1[0];
    s32 v4 = v1[2];
    s32 v7 = v3 + v4;
    s32 v8 = mUnk_5c.mUnk_04 - (mUnk_36c.mUnk_04 << 11);
    s32 v9 = mUnk_5c.mUnk_04 + (mUnk_36c.mUnk_04 << 11);
    u8 v2 = 0;
    if (mUnk_2bd != 0) {
        if (v9 <= v3) {
            v2++;
        }
    } else {
        if (v8 >= v7) {
            v2++;
        }
    }
    if (v2 != 0) {
        mUnk_5c.mUnk_04 = mUnk_dfc;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217bac8::func_ov079_0217b0a0(s32 a) {
    if (func_ov079_0217b110(a) == 0) {
        return;
    }
    mUnk_2bd = mUnk_2bd ^ 1;
    mUnk_9c.mUnk_06 = data_ov079_0217c0d0[mUnk_2bd];
    mUnk_d0 = data_ov079_0217c124[mUnk_2bd];
    if (mUnk_2bd != 0) {
        mUnk_5c.mUnk_0c = 0;
    } else {
        mUnk_5c.mUnk_0c = 0x80000;
    }
    func_ov079_0217b660();
}

BOOL UnkStruct_0217bac8::func_ov079_0217b110(s32 a) {
    u8 v1 = 0;
    if (mUnk_2bd != 0) {
        if (data_ov000_020cae1c[a] >= mUnk_5c.mUnk_04 + (mUnk_36c.mUnk_04 << 11)) {
            v1++;
        }
    } else {
        if (data_ov000_020cae1c[a] + data_ov000_020cada4[a] <= mUnk_5c.mUnk_04 - (mUnk_36c.mUnk_04 << 11)) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_0217bac8::func_ov079_0217b188() {
    mUnk_c7c = mUnk_d28.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_c80 = mUnk_d28.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_4cc.mUnk_14.mUnk_00 = mUnk_c7c;
    mUnk_4cc.mUnk_14.mUnk_04 = mUnk_c80;
    mUnk_4cc.mUnk_14.mUnk_08 = mUnk_c84;
    mUnk_4cc.mUnk_14.mUnk_0c = mUnk_c88;
    mUnk_c8c = mUnk_d38.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_c90 = mUnk_d38.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_57c.mUnk_14.mUnk_00 = mUnk_c8c;
    mUnk_57c.mUnk_14.mUnk_04 = mUnk_c90;
    mUnk_57c.mUnk_14.mUnk_08 = mUnk_c94;
    mUnk_57c.mUnk_14.mUnk_0c = mUnk_c98;
    mUnk_c9c = mUnk_d48.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_ca0 = mUnk_d48.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_62c.mUnk_14.mUnk_00 = mUnk_c9c;
    mUnk_62c.mUnk_14.mUnk_04 = mUnk_ca0;
    mUnk_62c.mUnk_14.mUnk_08 = mUnk_ca4;
    mUnk_62c.mUnk_14.mUnk_0c = mUnk_ca8;
    mUnk_cac = mUnk_d68.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_cb0 = mUnk_d68.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_6dc.mUnk_14.mUnk_00 = mUnk_cac;
    mUnk_6dc.mUnk_14.mUnk_04 = mUnk_cb0;
    mUnk_6dc.mUnk_14.mUnk_08 = mUnk_cb4;
    mUnk_6dc.mUnk_14.mUnk_0c = mUnk_cb8;
    mUnk_cbc = mUnk_d78.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_cc0 = mUnk_d78.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_78c.mUnk_14.mUnk_00 = mUnk_cbc;
    mUnk_78c.mUnk_14.mUnk_04 = mUnk_cc0;
    mUnk_78c.mUnk_14.mUnk_08 = mUnk_cc4;
    mUnk_78c.mUnk_14.mUnk_0c = mUnk_cc8;
    mUnk_ccc = mUnk_d88.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_cd0 = mUnk_d88.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_83c.mUnk_14.mUnk_00 = mUnk_ccc;
    mUnk_83c.mUnk_14.mUnk_04 = mUnk_cd0;
    mUnk_83c.mUnk_14.mUnk_08 = mUnk_cd4;
    mUnk_83c.mUnk_14.mUnk_0c = mUnk_cd8;
    func_ov079_0217b558(&mUnk_de8, &mUnk_d98, 0x26000, 0x24000, 0x1e000, 0x1c000);
    mUnk_8ec.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_8ec.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_8ec.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_8ec.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v1 = mUnk_d14;
    s32 v2 = mUnk_d10;
    s32 v3 = mUnk_d0c;
    s32 v4 = mUnk_d08;
    mUnk_8ec.mUnk_8c = v4;
    mUnk_8ec.mUnk_90 = v3;
    mUnk_8ec.mUnk_94 = v2;
    mUnk_8ec.mUnk_98 = v1;
    func_ov079_0217b558(&mUnk_d98, &mUnk_da8, 0x1e000, 0x1c000, 0x1a000, 0x1c000);
    mUnk_99c.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_99c.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_99c.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_99c.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v5 = mUnk_d14;
    s32 v6 = mUnk_d10;
    s32 v7 = mUnk_d0c;
    s32 v8 = mUnk_d08;
    mUnk_99c.mUnk_8c = v8;
    mUnk_99c.mUnk_90 = v7;
    mUnk_99c.mUnk_94 = v6;
    mUnk_99c.mUnk_98 = v5;
    func_ov079_0217b558(&mUnk_da8, &mUnk_db8, 0x1a000, 0x1c000, 0x18000, 0x1c000);
    mUnk_a4c.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_a4c.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_a4c.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_a4c.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v9 = mUnk_d14;
    s32 v10 = mUnk_d10;
    s32 v11 = mUnk_d0c;
    s32 v12 = mUnk_d08;
    mUnk_a4c.mUnk_8c = v12;
    mUnk_a4c.mUnk_90 = v11;
    mUnk_a4c.mUnk_94 = v10;
    mUnk_a4c.mUnk_98 = v9;
    func_ov079_0217b558(&mUnk_db8, &mUnk_dc8, 0x18000, 0x1c000, 0x18000, 0x1c000);
    mUnk_afc.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_afc.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_afc.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_afc.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v13 = mUnk_d14;
    s32 v14 = mUnk_d10;
    s32 v15 = mUnk_d0c;
    s32 v16 = mUnk_d08;
    mUnk_afc.mUnk_8c = v16;
    mUnk_afc.mUnk_90 = v15;
    mUnk_afc.mUnk_94 = v14;
    mUnk_afc.mUnk_98 = v13;
    func_ov079_0217b558(&mUnk_dc8, &mUnk_dd8, 0x18000, 0x1c000, 0x12000, 0x10000);
    mUnk_bac.mUnk_14.mUnk_00 = mUnk_cec;
    mUnk_bac.mUnk_14.mUnk_04 = mUnk_cf0;
    mUnk_bac.mUnk_14.mUnk_08 = mUnk_cf4;
    mUnk_bac.mUnk_14.mUnk_0c = mUnk_cf8;
    s32 v17 = mUnk_d14;
    s32 v18 = mUnk_d10;
    s32 v19 = mUnk_d0c;
    s32 v20 = mUnk_d08;
    mUnk_bac.mUnk_8c = v20;
    mUnk_bac.mUnk_90 = v19;
    mUnk_bac.mUnk_94 = v18;
    mUnk_bac.mUnk_98 = v17;
}

// non-matching: regs: asr r1, r1, #1 before asr r2, r2, #1 at the end of each branch vs asr r2, r2, #1 before asr r1,
// r1, #1; 4 words differ (first +0x88)
void UnkStruct_0217bac8::func_ov079_0217b558(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e, s32 f) {
    s32 v1 = a->mUnk_04 - mUnk_5c.mUnk_04;
    s32 v2 = b->mUnk_04 - mUnk_5c.mUnk_04;
    s32 v3 = a->mUnk_08 - mUnk_5c.mUnk_08;
    s32 v4 = b->mUnk_08 - mUnk_5c.mUnk_08;
    s32 v6;
    s32 v5;
    s32 v7;
    if (mUnk_2bd == 0) {
        v6 = v1 - v2;
        v5 = v3 - v4;
        mUnk_d08 = e - (v5 >> 1);
        mUnk_d0c = -(f + (v5 >> 1));
        v7 = v4 + (v5 >> 1);
        mUnk_d10 = (v3 + c) - v7;
        mUnk_d14 = (v3 - d) - v7;
        mUnk_cec = v2 + (v6 >> 1);
        mUnk_cf0 = v7;
        v5 = v5 >> 1;
        v6 = v6 >> 1;
    } else {
        v6 = v2 - v1;
        v5 = v4 - v3;
        mUnk_d08 = c - (v5 >> 1);
        mUnk_d0c = -(d + (v5 >> 1));
        v7 = v3 + (v5 >> 1);
        mUnk_d10 = (v4 + e) - v7;
        mUnk_d14 = (v4 - f) - v7;
        mUnk_cec = v1 + (v6 >> 1);
        mUnk_cf0 = v7;
        v5 = v5 >> 1;
        v6 = v6 >> 1;
    }
    if (v6 < 0) {
        v6 = -v6;
    }
    mUnk_cf4 = v6;
    if (v5 < 0) {
        v5 = -v5;
    }
    mUnk_cf8 = v5;
}

void UnkStruct_0217bac8::func_ov079_0217b660() {
    mUnk_c6c = data_ov079_0217c0e4[mUnk_2bd] + MUL_FIXED12_ROUNDED(mUnk_e00, mUnk_9c.mUnk_06 << 12);
    s16 v1 = mUnk_9c.mUnk_06;
    if (v1 < 0) {
        v1 = -v1;
    }
    mUnk_c74 = mUnk_df8 + MUL_FIXED12_ROUNDED(mUnk_e04, v1 << 12);
    mUnk_134 = mUnk_c6c;
    mUnk_138 = mUnk_c70;
    mUnk_13c = mUnk_c74;
    mUnk_140 = mUnk_c78;
}

void UnkStruct_0217bac8::func_ov000_0209cbf8() {
    if (mUnk_e18 != 0) {
        return;
    }
    func_ov079_0217b910();
}

void UnkStruct_0217bac8::func_ov000_0209d568() {
    if (mUnk_e18 != 0) {
        return;
    }
    func_ov079_0217b910();
}

void UnkStruct_0217bac8::func_ov000_0209d988() {}

void UnkStruct_0217bac8::func_ov000_0209d84c() {}

void UnkStruct_0217bac8::func_ov000_0209d2a0() {
    if (mUnk_e18 == 0) {
        func_ov079_0217b910();
        if (mUnk_e1c == 1) {
            mUnk_3ee = mUnk_2bd;
            UnkStruct_020986e0::func_ov000_0209d568();
            mUnk_9c.mUnk_06 = 0;
            mUnk_bc = -0x100;
            mUnk_e4 = -0x1000;
            mUnk_d0 = 0;
            func_ov000_020a4658(&mUnk_120);
        }
        func_020200d4(mUnk_11e, 10);
    } else if (mUnk_358 == 0) {
        func_ov079_0217b8ac();
        mUnk_2cc = 120;
    }
}

void UnkStruct_0217bac8::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    BOOL v1;
    if (((Unk02020608 *) b)->mUnk_79c != 0 || ((Unk02020608 *) b)->mUnk_7c1 != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_e18 == 0) {
        if (func_ov011_0212bba4(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mUnk_2cc = 120;
        }
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) != 0) {
            mUnk_2cc = 120;
        }
    }
}

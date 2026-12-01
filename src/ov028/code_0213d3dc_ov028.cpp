#include "ov028/code_0213d3dc_ov028.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov028_0213db18_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021413e4::func_ov028_0213d3dc() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0xb, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) | 0x400;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov028_02140cac(&data_ov028_021415b0);
            mUnk_590 = 0x20;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: no add r0, r4, #92 and ldr r1, [r0, #4] before the first mla at +0x140; ldr r1, [r4, #96] and ldr r0,
// [r4, #104] after the rsbmi, not ldr r0, [r0, #12] before the cmp r6; size 0x2c0 vs 0x2c4
BOOL UnkStruct_021413e4::func_ov028_0213d4a8() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(8, 0, 0x800, 0);
        mUnk_53c = 0x800;
        mUnk_596 = 4;
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_594 = 0x60;
        } else {
            mUnk_594 = 0x40;
        }
        mUnk_4b8 = 1;
        mUnk_59c = 0x20;
        mUnk_59a = 0;
        mUnk_5a0 = 0;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_596 != 0) {
            mUnk_596 = mUnk_596 - 1;
            if (mUnk_596 == 1) {
                UnkStruct_021284e8 *v1 = func_02020608(mUnk_5bf);
                ((UnkStruct_0209a0f4 *) v1)->func_v46();
                ((UnkStruct_0209a0f4 *) v1)->func_v20(v1->mUnk_6bc->mUnk_20 + 0x580, 0, 1, 1, 0);
                UnkStruct_02039208 v8 = v1->mUnk_5c;
                s32 v2 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xea00);
                s32 v3 = v8.x;
                s32 v4 = mUnk_540 >> 2;
                s32 v5 = v8.z;
                s32 v7 = v4 < 0 ? -v4 : v4;
                if (v7 < 0x1000) {
                    if (v3 < mUnk_5c.x) {
                        v4 = -0x1000;
                    } else {
                        v4 = 0x1000;
                    }
                }
                v1->mUnk_b4 = v4;
                v1->mUnk_cc.x = v4;
                v1->mUnk_5c.x = v3;
                v1->mUnk_5c.y = mUnk_5c.y + v2;
                v1->mUnk_5c.z = v5;
            }
        }
        if (mUnk_594 != 0) {
            mUnk_594 = mUnk_594 - 1;
            u16 v6 = 0x40;
            if ((u32) (mUnk_570 - 1) <= 1) {
                v6 = 0x30;
            }
            if (mUnk_594 < v6) {
                mUnk_5a0 = mUnk_5a0 + 1;
                mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov028_02140df4[(mUnk_5a0 >> 2) & 1];
                func_ov028_0213fcb4(0x40);
            }
        } else {
            if (mUnk_588 >= 0x90) {
                mUnk_5a0 = 0;
                func_ov028_02140cac(&data_ov028_02141580);
            } else {
                mUnk_9c.mUnk_04 = 0;
                *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) | 0x400;
                mUnk_120.func_ov000_020a46bc();
                func_ov028_02140cac(&data_ov028_02141598);
            }
            if (mUnk_5a6 != 2) {
                mUnk_58e = 0x40;
            }
        }
        if (mUnk_596 <= 1) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213d76c() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_4d4 = 0;
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x7500);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x7500);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
        mUnk_58a = 0x100;
        mUnk_3f4.func_02019440(9, 0, 0x800, 0);
        mUnk_5a0 = 0;
    } else if (mUnk_5c1 == -1) {
        mUnk_9c.mUnk_04 = 0;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_58a != 0) {
            mUnk_58a = mUnk_58a - 1;
        }
        if (mUnk_58a < 0x40) {
            mUnk_5a0 = mUnk_5a0 + 1;
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + data_ov028_02140df4[(mUnk_5a0 >> 2) & 1];
        }
        func_02012314(0x38, &mUnk_5c);
        if (mUnk_58a == 0) {
            *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) | 0x400;
            s32 v1 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
            mUnk_4d4 = MUL_FIXED12_ROUNDED(v1, mUnk_ec.y);
            mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
            mUnk_4dc = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0xb600);
            mUnk_4e0 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
            func_ov028_02140cac(&data_ov028_02141598);
        }
        mUnk_55c = func_02022890(mUnk_55c, 0x54, mUnk_5c, 0, 0, 0, 0);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213da48() {
    if (mUnk_5c1 == 0) {
        mUnk_3f4.func_02019440(0xa, 0x40000000, 0x800, 0);
        *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) & ~0x400;
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_584 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov028_02140cac(&data_ov028_02141578);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213db18() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f58[mUnk_570];
        mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
        mUnk_550 = mUnk_3f4.mUnk_90.func_0201fe88() - 0x5000;
        func_02012398(0x3b, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 == -1) {
        s32 v7 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x800);
        mUnk_4d4 = MUL_FIXED12_ROUNDED(v7, mUnk_ec.y);
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mUnk_ec.x, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xd000);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
    } else {
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) == 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        mUnk_54c = v2;
        BOOL v3 = TRUE;
        if (mUnk_5a6 == 2) {
            if (mUnk_550 < v2) {
                v3 = FALSE;
            }
        }
        if (v3 != 0) {
            s32 v4[2];
            UnkStruct_021284e8 *v5 = func_ov000_020a069c(&v4[0], &v4[1]);
            s32 v6 = v4[0];
            if (v6 < 0) {
                v6 = -v6;
            }
            if (v6 <= 0x18 && (v5->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                func_ov028_02140cac(&data_ov028_02141598);
                mUnk_3f4.mUnk_90.mUnk_04 = mUnk_3f4.mUnk_90.func_0201fe88() << 12;
            }
        }
        if (v2 < 0x7000) {
            *mUnk_4e4.mUnk_14 = mUnk_548;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov028_0213db18_inline(mUnk_504, &data_ov028_02141590) != 0) {
                func_ov028_02140cac(&data_ov028_021415b0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213de28() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0x13, 0x40000000, data_ov028_02140ee4[mUnk_5a6], 0);
        mUnk_58e = data_ov028_02140e04[mUnk_5a6];
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_c4 = data_ov028_02140f08[mUnk_5a6];
            mUnk_dc.x = 0;
        } else {
            mUnk_cc.x = 0;
            mUnk_dc.x = 0;
        }
        mUnk_cc.y = 0;
        mUnk_584 = 0;
        mUnk_4d4 = 0;
        mUnk_4d8 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x7500);
        mUnk_4dc = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0xb600);
        mUnk_4e0 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x7500);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4d4;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4d8;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4e0;
        func_02012398(0x39, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 != -1) {
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) == 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v1 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_cc.x != 0) {
                func_020226e4(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x10000);
            }
        }
        if (mUnk_58e != 0) {
            mUnk_58e = mUnk_58e - 1;
        }
        s32 v2 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (v2 >= 0x3000 && v2 <= 0x16000) {
            mUnk_554 = func_02022890(mUnk_554, 0x52, mUnk_5c, 0, 0, 0, 0);
            mUnk_558 = func_02022890(mUnk_558, 0x53, mUnk_5c, 0, 0, 0, 0);
        }
        mUnk_54c = v2;
        if (v2 >= 0x7000) {
            *mUnk_4e4.mUnk_14 = 0x2000;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_58e == 0) {
                func_ov028_02140cac(&data_ov028_02141590);
            } else {
                func_02012314(0x3a, &mUnk_5c);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e174() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        }
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f2c[mUnk_5a6];
        mUnk_510 = 0;
        func_02012398(0x191, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_5be == 0 && ((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) >= 0x4000) {
                func_ov028_0213e470();
                mUnk_580 = 0x10;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov028_02140cac(&data_ov028_021415b0);
                mUnk_590 = 0x40;
            }
        } else if (func_ov028_0213db18_inline(mUnk_504, &data_ov028_02141598) != 0) {
            func_ov028_0213e470();
            mUnk_580 = 0x1c;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e304() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(6, 0, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        }
        mUnk_4bc.func_0200b510(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mUnk_586 = 0x40;
        mUnk_584 = 1;
        mUnk_5be = 0;
        func_02012398(0x190, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_586 != 0) {
                mUnk_586 = mUnk_586 - 1;
            } else {
                func_ov028_02140cac(&data_ov028_02141528);
            }
        } else if (func_ov028_0213db18_inline(mUnk_504, &data_ov028_02141598) != 0) {
            func_ov028_0213e470();
            mUnk_580 = 0x1c;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_021413e4::func_ov028_0213e470() {
    if (mUnk_5be != 0) {
        return;
    }
    UnkStruct_0201325c *v1 = func_ov000_020a0b64(0x5e, 0x10000010, &mUnk_51c, 0, 0, 0);
    if (v1 != 0) {
        if (mUnk_574 != 0) {
            ((UnkStruct_021261d4D *) v1)->func_ov010_020de080(mUnk_2bd, 0);
        } else {
            ((UnkStruct_021261d4D *) v1)->func_ov010_020de080(mUnk_2bd, mUnk_5a6);
        }
        mUnk_510 = *(s32 *) ((u8 *) v1 + 4);
    }
    mUnk_584 = 0;
    mUnk_5be = 2;
}

BOOL UnkStruct_021413e4::func_ov028_0213e50c() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        if (mUnk_2bd != 0) {
            mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        } else {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        }
        mUnk_584 = 0;
        mUnk_cc.x = 0;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (func_ov028_0213f608() == 0) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov028_02140cac(&data_ov028_021415a8);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e5fc() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0x12, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov028_02140cac(&data_ov028_021415b0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e6a8() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0x10, 0x40000000, 0x800, 0);
        mUnk_cc.y = data_ov028_02140f48[mUnk_570];
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_cc.x = data_ov028_02140e5c[mUnk_2bd];
        } else {
            mUnk_cc.x = data_ov028_02140e64[mUnk_2bd];
        }
        func_02012398(0x195, (Unk02012038 *) &mUnk_5c);
        mUnk_5bb = 0;
        func_02022b64(0xa0, &mUnk_5c);
        mUnk_5c.x = mUnk_5c.x & -0x1000;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        if (mUnk_cc.y <= -0x2000 && mUnk_5bb == 0) {
            mUnk_5bb = 1;
            mUnk_3f4.func_02019440(0x11, 0x40000000, 0x800, 0);
        }
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            func_ov028_02140cac(&data_ov028_021415b8);
            func_02012398(0x37, (Unk02012038 *) &mUnk_5c);
            func_02022b64(0xa0, &mUnk_5c);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213e828() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0xf, 0x40000000, 0x800, 0);
        mUnk_592 = 1;
        mUnk_cc.y = 0;
        mUnk_cc.x = 0;
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov028_02140cac(&data_ov028_021415c8);
        }
        if (mUnk_592 != 0) {
            mUnk_592 = mUnk_592 - 1;
        } else {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

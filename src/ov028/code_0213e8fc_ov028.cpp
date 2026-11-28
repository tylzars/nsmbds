#include "ov028/code_0213e8fc_ov028.h"

static inline BOOL func_ov028_0213ea90_inline(Unk021413e4Fn *a, Unk021413e4Fn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021413e4::func_ov028_0213e8fc() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_e0 = 0;
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            mUnk_c4 = data_ov028_02140ecc[mUnk_5a6];
        } else {
            mUnk_c4 = data_ov028_02140ed8[mUnk_5a6];
        }
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov028_0213fbe0();
        if (mUnk_5a8 == 0) {
            func_ov028_0213fcb4(0x40);
        }
        u32 v1 = func_ov000_020991f8();
        if ((v1 & 1) != 0) {
            if (mUnk_5a8 != 0) {
                func_020226e4(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c + 0x10000);
            }
        } else {
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_1d0.func_ov000_020a917c();
        }
        if ((v1 & 4) != 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov028_0213fde8(0);
        } else {
            func_ov028_0213fde8(1);
        }
        if (mUnk_d0 == 0 && mUnk_582 == 0) {
            func_ov028_02140cac(&data_ov028_021415b0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213ea90() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(7, 0, 0, 0);
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_574 != 0) {
                mUnk_c4 = data_ov028_02140eb4[0];
            } else {
                mUnk_c4 = data_ov028_02140eb4[mUnk_5a6];
            }
        } else {
            mUnk_c4 = data_ov028_02140ec0[mUnk_5a6];
        }
        mUnk_598 = ((func_ov000_0209a0e8() >> 16) & 0x7f) + 0xc0;
        mUnk_544 = 0;
        mUnk_5a8 = 0;
        mUnk_5aa = 0;
        if (func_0204d66c(0xa9, 0) != 0) {
            mUnk_5aa = 1;
        }
    } else if (mUnk_5c1 != -1) {
        if (mUnk_578 != 0) {
            mUnk_578 = mUnk_578 - 1;
        }
        if (mUnk_578 == 0) {
            u8 v1 = mUnk_2bd;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v1 != mUnk_2bd) {
                mUnk_582 = 1;
            }
        }
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            if (mUnk_574 != 0) {
                mUnk_e0 = data_ov028_02140e74[mUnk_2bd];
            } else if (mUnk_5a6 == 0) {
                mUnk_e0 = data_ov028_02140e74[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_e0 = data_ov028_02140e54[mUnk_2bd];
            } else {
                mUnk_e0 = data_ov028_02140e6c[mUnk_2bd];
            }
        } else if (mUnk_5b4 == 0) {
            if (mUnk_5a6 == 0) {
                mUnk_e0 = data_ov028_02140e44[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_e0 = data_ov028_02140e44[mUnk_2bd];
            } else {
                mUnk_e0 = data_ov028_02140e7c[mUnk_2bd];
            }
        } else if (mUnk_5b4 == 1) {
            if (mUnk_5a6 == 0) {
                mUnk_e0 = data_ov028_02140e44[mUnk_2bd];
            } else {
                mUnk_e0 = data_ov028_02140e7c[mUnk_2bd];
            }
        } else {
            if (mUnk_5a6 == 0) {
                mUnk_e0 = data_ov028_02140e44[mUnk_2bd];
            } else if (mUnk_5a6 == 1) {
                mUnk_e0 = data_ov028_02140e7c[mUnk_2bd];
            } else {
                mUnk_e0 = data_ov028_02140e4c[mUnk_2bd];
            }
        }
        func_ov028_0213fce0(0x200, 0x1000);
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov028_0213fbe0();
        u32 v2 = func_ov000_020991f8();
        if ((v2 & 1) == 0) {
            mUnk_d4 = 0;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
            if (mUnk_5aa == 0) {
                s32 v3 = mUnk_5c.mUnk_08 - func_02020608(0)->mUnk_5c.mUnk_08;
                if (v3 > 0) {
                    mUnk_578 = 0x60;
                } else {
                    mUnk_578 = 0;
                }
            }
        }
        if ((v2 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (func_ov028_0213f608() == 0) {
            if (mUnk_570 == 0 || mUnk_570 == 3) {
                if (mUnk_e0 == mUnk_d0) {
                    func_ov028_02140cac(&data_ov028_02141598);
                    if (mUnk_5a6 != 2) {
                        mUnk_58e = 0x40;
                    }
                }
            }
            if (func_ov028_0213ea90_inline(mUnk_504, &data_ov028_02141510) != 0) {
                if (mUnk_582 != 0) {
                    mUnk_5a8 = 1;
                    func_ov028_02140cac(&data_ov028_02141500);
                } else {
                    if (mUnk_598 != 0) {
                        mUnk_598 = mUnk_598 - 1;
                    }
                    if (mUnk_598 == 0) {
                        func_ov028_02140cac(&data_ov028_02141500);
                    }
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213eef4() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(7, 0, 0, 0);
        mUnk_598 = ((func_ov000_0209a0e8() >> 16) & 0x7f) + 0xc0;
        mUnk_c4 = 0x180;
    } else if (mUnk_5c1 != -1) {
        u8 v1 = mUnk_2bd;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if (v1 != mUnk_2bd) {
            mUnk_582 = 1;
        }
        func_ov028_0213fce0(0x200, 0x800);
        mUnk_e0 = data_ov028_02140e3c[mUnk_2bd];
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u32 v2 = func_ov000_020991f8();
        if ((v2 & 1) == 0) {
            mUnk_d4 = 0;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if ((v2 & 4) != 0) {
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        if (func_ov028_0213f608() == 0) {
            if (func_ov028_0213fde8(0) != 0) {
                func_ov028_02140cac(&data_ov028_021415b0);
            } else {
                if (mUnk_598 != 0) {
                    mUnk_598 = mUnk_598 - 1;
                }
                if (mUnk_598 == 0) {
                    func_ov028_02140cac(&data_ov028_021415b0);
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f0b8() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(7, 0, 0x1000, 0);
        mUnk_3f4.mUnk_90.mUnk_08 = data_ov028_02140f20[mUnk_5a6];
        mUnk_d0 = 0;
        mUnk_d4 = 0x3000;
        mUnk_d8 = 0;
        func_02022b64(0xa0, &mUnk_5c);
        func_02012398(0x195, (Unk02012038 *) &mUnk_5c);
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) != 0) {
            func_02012398(0x37, (Unk02012038 *) &mUnk_5c);
            func_02022b64(0xa0, &mUnk_5c);
            func_ov028_02140cac(&data_ov028_02141510);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f1ac() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        if ((u32) (mUnk_570 - 1) <= 1) {
            mUnk_590 = 1;
        } else {
            mUnk_590 = 0x20;
        }
    } else if (mUnk_5c1 == -1) {
        mUnk_5b6 = 0;
    } else {
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        if (mUnk_578 == 0) {
            u8 v1 = mUnk_2bd;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v1 != mUnk_2bd) {
                mUnk_582 = 1;
            }
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if ((func_ov000_020991f8() & 1) == 0) {
            mUnk_d4 = 0;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            mUnk_1d0.func_ov000_020a917c();
            if (mUnk_582 == 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_582 = 1;
            }
        }
        func_ov028_0213f608();
        if (mUnk_570 == 0 || mUnk_570 == 3) {
            func_ov028_0213fde8(0);
        } else {
            func_ov028_0213fde8(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f328() {
    if (mUnk_5c1 == 0) {
        mUnk_5c1 = mUnk_5c1 + 1;
        mUnk_3f4.func_02019440(0xe, 0x40000000, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_5ac = 0;
        mUnk_5c0 = 0;
        func_02011e3c(0x1e);
    } else if (mUnk_5c1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020991f8();
        if (mUnk_560 != 0 && *(u16 *) &mUnk_33c != 0) {
            if ((mUnk_334 & data_0208af3c) != 0) {
                func_ov028_02140cac(&data_ov028_021415b0);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
            return TRUE;
        }
        s32 v1[2];
        Unk02020608 *v2 = func_ov000_020a069c(&v1[0], &v1[1]);
        if (mUnk_590 != 0) {
            mUnk_590 = mUnk_590 - 1;
        }
        s32 v3 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (mUnk_5c0 == 0 && v3 >= 0x8000) {
            func_02012398(0x193, (Unk02012038 *) &mUnk_5c);
            mUnk_5c0 = 1;
        }
        if (mUnk_5ac == 0) {
            *(u32 *) ((u8 *) v2 + 0x77c) = *(u32 *) ((u8 *) v2 + 0x77c) | 0x80;
            v2->mUnk_b4 = 0;
            if ((v2->mUnk_24c & 0x1f40) != 0) {
                func_ov010_0211f34c(v2, 0);
                data_ov000_020ca880 = data_ov000_020ca880 | 1;
                data_ov000_020ca898 = data_ov000_020ca898 | 0x10;
                mUnk_5ac = 1;
                data_ov000_020ca28c = 1;
            }
        } else if (mUnk_5ac == 1) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
                mUnk_146 = mUnk_146 | 0x80;
                *(u16 *) ((u8 *) this + 0x148) = *(u16 *) ((u8 *) this + 0x148) | 2;
                func_ov028_02140cac(&data_ov028_021415b0);
                func_ov010_0211f2ec(v2);
                func_02011f04(0xf);
                data_ov000_020ca880 = data_ov000_020ca880 & ~1;
                data_ov000_020ca898 = data_ov000_020ca898 & ~0x10;
                mUnk_590 = 0;
                data_ov000_020ca28c = 0;
                mUnk_5b6 = 1;
                Unk0204d2ac *v4 = func_0204d66c(0xa8, 0);
                if (v4 != 0) {
                    mUnk_514 = *(s32 *) ((u8 *) v4 + 4);
                }
                Unk0204d2ac *v5 = func_0204d66c(0xa9, 0);
                if (v5 != 0) {
                    mUnk_518 = *(s32 *) ((u8 *) v5 + 4);
                }
                if (mUnk_56c == 0) {
                    func_ov010_020fab64();
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213f608() {
    s32 v1[2];
    Unk02020608 *v2 = func_ov000_020a069c(&v1[0], &v1[1]);
    mUnk_57c = mUnk_57c + 1;
    if (data_ov028_02140eac[mUnk_570] != 0) {
        s32 v3 = v1[0];
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 <= 0x20 && (v2->mUnk_24c & 0x1f40) == 0) {
            u8 v4 = 0;
            s32 v5 = data_02085a7c;
            if (data_ov000_020cace0[v5] == 1) {
                if (data_ov000_020cae0c[v5] > v2->mUnk_5c.mUnk_08) {
                    v4++;
                }
            }
            if (v4 == 0) {
                func_ov028_02140cac(&data_ov028_02141598);
                if (mUnk_5a6 != 2) {
                    mUnk_58e = 0x40;
                }
                return TRUE;
            }
        }
    }
    if (func_ov028_0213ea90_inline(mUnk_504, &data_ov028_021415b0) != 0) {
        if (mUnk_590 == 0 && mUnk_582 == 0) {
            u32 v6 = func_ov028_0213f830();
            if (v6 == 2) {
                if (func_ov000_020a0bf8((s32) this, 0x5e) >= 11) {
                    v6 = 1;
                }
            }
            if (v6 <= 1) {
                mUnk_5a4 = v6;
                if ((u32) (mUnk_570 - 1) <= 1) {
                    if (mUnk_5b6 != 0) {
                        func_ov028_02140cac(&data_ov028_02141540);
                    } else {
                        func_ov028_02140cac(&data_ov028_02141510);
                    }
                } else {
                    func_ov028_02140cac(&data_ov028_02141540);
                }
                return TRUE;
            }
            if (v6 == 2) {
                mUnk_5a4 = v6;
                func_ov028_02140cac(&data_ov028_02141530);
                return TRUE;
            }
            if (v6 == 3) {
                if (func_ov028_0213fc3c(data_ov028_02140ef0) == 0) {
                    mUnk_5a4 = v6;
                    func_ov028_02140cac(&data_ov028_02141520);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

// non-matching: ldrh r3, [r1, #162] kept and incremented by add r3, r3, #1 at +0x68, not reloaded by ldrh lr, [r2,
// #162] and add lr, lr, #1 after add r2, r4, #1280, in each of the four copies; size 0x26c vs 0x27c
u32 UnkStruct_021413e4::func_ov028_0213f830() {
    u32 v1 = func_ov028_02140c40();
    u16 v2;
    if (mUnk_570 == 0) {
        if (v1 == 0) {
            v2 = data_ov028_02140de8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140dec[mUnk_5a2];
        } else {
            v2 = data_ov028_02140e2c[mUnk_5a2];
        }
        mUnk_5a2 = mUnk_5a2 + 1;
        if (mUnk_5a2 >= data_ov028_02140e14[v1]) {
            mUnk_5a2 = 0;
        }
    } else if (mUnk_570 == 3) {
        if (v1 == 0) {
            v2 = data_ov028_02140df8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140df0[mUnk_5a2];
        } else {
            v2 = data_ov028_02140e0c[mUnk_5a2];
        }
        mUnk_5a2 = mUnk_5a2 + 1;
        if (mUnk_5a2 >= data_ov028_02140e24[v1]) {
            mUnk_5a2 = 0;
        }
    } else if (mUnk_570 == 2) {
        if (v1 == 0) {
            v2 = data_ov028_02140dd8[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140de4[mUnk_5a2];
        } else {
            v2 = data_ov028_02140dd4[mUnk_5a2];
        }
        mUnk_5a2 = mUnk_5a2 + 1;
        if (mUnk_5a2 >= data_ov028_02140e1c[v1]) {
            mUnk_5a2 = 0;
        }
    } else {
        if (v1 == 0) {
            v2 = data_ov028_02140de0[mUnk_5a2];
        } else if (v1 == 1) {
            v2 = data_ov028_02140ddc[mUnk_5a2];
        } else {
            v2 = data_ov028_02140dfc[mUnk_5a2];
        }
        mUnk_5a2 = mUnk_5a2 + 1;
        if (mUnk_5a2 >= data_ov028_02140e34[v1]) {
            mUnk_5a2 = 0;
        }
    }
    if (v1 >= 2) {
        v1 = 2;
    }
    mUnk_5a6 = v1;
    return v2;
}

// non-matching: ldr r3, [r0, #96] and ldr r3, [r0, #144] with str r3, [sp, #4] and str r3, [sp, #20], not ldr r1, [r2,
// #4] and ldr r3, [ip, #4] after add r2, r0, #92 and add ip, r0, #140; ldr r1 and str r1, [sp, #48] before the second
// call, not after it; 59 words differ (first +0x18)
void UnkStruct_021413e4::func_ov028_0213faac() {
    Unk02020608 *v1 = func_ov000_020a069c(0, 0);
    UnkStruct_02039208 v2 = v1->mUnk_5c;
    UnkStruct_02039208 v3 = v1->mUnk_8c;
    UnkStruct_02039208 v4;
    func_02045bdc((Unk02039208 *) &v4, (Unk02039208 *) &v2, (Vec3 *) &v3.mUnk_04);
    UnkStruct_02039208 v5;
    func_02045b90((Unk02039208 *) &v5, (Unk02039208 *) &mUnk_5c, (Vec3 *) &v4.mUnk_04);
    v5.mUnk_08 = mUnk_5c.mUnk_08 - v2.mUnk_08;
    v5.mUnk_0c = 0;
    if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
        s32 v6 = v5.mUnk_04;
        if (v6 < 0) {
            v6 = -v6;
        }
        s32 v7 = func_02043b6c(v6, -v5.mUnk_08);
        if (v7 <= 0x2000) {
            v7 = 0x2000;
        } else if (v7 >= 0x5000) {
            v7 = 0x5000;
        }
        mUnk_5b2 = -(s16) (v7 - 0x1000);
    } else {
        func_020433f8(&mUnk_5b2, -0x3000, 0xc0);
    }
}

void UnkStruct_021413e4::func_ov028_0213fbe0() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 != 0x3000 && v1 != 0xd000) {
        return;
    }
    if (mUnk_544 == v1) {
        return;
    }
    func_02012398(0x194, (Unk02012038 *) &mUnk_5c);
    mUnk_544 = v1;
}

BOOL UnkStruct_021413e4::func_ov028_0213fc3c(s32 *a) {
    s32 v1 = mUnk_5c.mUnk_04 + a[1] + data_ov028_02140ea4[mUnk_2bd];
    if (func_ov000_020a6d18(v1, mUnk_5c.mUnk_08 + a[2] - 0x4000) == 0) {
        return TRUE;
    }
    return func_ov000_020a6d18(v1, mUnk_5c.mUnk_08 + a[2] + 0x8000) != 0;
}

BOOL UnkStruct_021413e4::func_ov028_0213fcb4(s32 a) {
    mUnk_53c = mUnk_53c - a;
    if (mUnk_53c <= 0) {
        mUnk_53c = 0;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_53c;
    return TRUE;
}

BOOL UnkStruct_021413e4::func_ov028_0213fce0(s32 a, s32 b) {
    mUnk_53c = mUnk_53c + a;
    if (mUnk_53c >= b) {
        mUnk_53c = b;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_53c;
    return TRUE;
}

void UnkStruct_021413e4::func_ov028_0213fd08() {
    if (mUnk_5c.mUnk_04 <= 0x1e8000) {
        mUnk_5c.mUnk_04 = 0x1e8000;
    }
    if (mUnk_5c.mUnk_04 >= 0x338000) {
        mUnk_5c.mUnk_04 = 0x338000;
    }
}

void UnkStruct_021413e4::func_ov028_0213fd2c() {
    s32 v1[2];
    u8 v2 = 0;
    if (mUnk_5b5 != 0) {
        return;
    }
    if (mUnk_514 != 0) {
        Unk0204d2ac *v3 = func_0204d6a8(mUnk_514);
        if (v3 != 0) {
            v1[0] = ((UnkStruct_021330a4D *) v3)->func_ov020_0212fb34() + 0x1000;
            v1[1] = ((UnkStruct_021330a4D *) v3)->func_ov020_0212fb10() - 0x1000;
            v2++;
        }
    }
    if (mUnk_518 != 0) {
        Unk0204d2ac *v4 = func_0204d6a8(mUnk_518);
        if (v4 != 0) {
            func_ov048_02146da0(v4, &v1[0], &v1[1]);
            v2++;
        }
    }
    if (v2 == 0) {
        return;
    }
    if (mUnk_5c.mUnk_04 <= v1[0]) {
        mUnk_5c.mUnk_04 = v1[0];
    }
    if (mUnk_5c.mUnk_04 >= v1[1]) {
        mUnk_5c.mUnk_04 = v1[1];
    }
}

#include "ov057/code_02173a98_ov057.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02175764::~UnkStruct_02175764() {}

UnkStruct_021730d8::~UnkStruct_021730d8() {}

void UnkStruct_02175764::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    mUnk_340 = 0;
    func_ov057_02175268(data_ov057_02175730, 0);
}

void UnkStruct_02175764::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    mUnk_340 = 0;
    func_ov057_02175268(data_ov057_021756b0, 0);
}

void UnkStruct_02175764::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_340 = 0;
    func_ov057_02175268(data_ov057_02175728, 0);
}

void UnkStruct_02175764::func_ov000_0209d920() {
    UnkStruct_020986e0::func_ov000_0209d920();
    mUnk_340 = 0;
    func_ov057_02175268(data_ov057_021756e8, 0);
}

static inline BOOL func_ov000_02098a10_inline(Unk02175764A *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

// non-matching: frame, regs: ldr r2, [pc, #104] and ldrsh r3, [r0, r1] vs ldr r3, [pc, #104] and ldrsh r2, [r0, r1];
// str r3, [sp, #8] and str r2, [sp, #4] vs str r3, [sp, #4] and str r2, [sp, #8]; 4 words differ (first +0x78)
void UnkStruct_02175764::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_8a6 != 0) {
        return;
    }
    Unk02175764A *v1 = (Unk02175764A *) b;
    if (func_ov000_02098a10_inline(v1) != 0) {
        return;
    }
    UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) b;
    if (func_ov011_0212bba4(b) == 1) {
        UnkStruct_020391e8 v3(data_ov057_021754e8[func_ov000_0209acd4(this, &mUnk_5c)], 0x4000);
        v2->func_v27(&v3);
        mUnk_8a6 = 0x40;
    } else {
        v2->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
    }
}

BOOL UnkStruct_02175764::func_v9() {
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
    mUnk_7cc.mUnk_60 = data_0208b6e8;
    mUnk_7cc.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    mUnk_3f4.func_ov057_021733f0();
    return TRUE;
}

BOOL UnkStruct_02175764::func_v20() {
    if (mUnk_7c4 == data_ov057_02175720) {
        if (func_ov000_0209adb0(0) != 0) {
            return TRUE;
        }
    } else if (mUnk_7c4 == data_ov057_021756c8) {
        if (func_ov057_02174d58() != 0) {
            return TRUE;
        }
    }
    func_ov057_0217522c(0);
    mUnk_3f4.func_ov057_02173490(&mUnk_5c);
    func_ov057_02174ebc();
    mUnk_7cc.mUnk_90.func_0201feb8();
    if (mUnk_8a6 != 0) {
        mUnk_8a6 = mUnk_8a6 - 1;
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02173f98() {
    mUnk_874.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_874.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_874.mUnk_0c = mUnk_5c.mUnk_0c;
    if ((func_ov010_020cdc4c(mUnk_874.mUnk_04, mUnk_874.mUnk_08) & 0x10) != 0) {
        return FALSE;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_2c6 = 0x220;
    mUnk_2c8 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_89c = 0;
    s32 v1 = data_ov057_021754ec;
    mUnk_f0 = v1;
    mUnk_f4 = v1;
    mUnk_f8 = v1;
    mUnk_894 = mUnk_874.mUnk_08 + data_ov057_021754e0;
    mUnk_884.mUnk_04 = mUnk_874.mUnk_04;
    mUnk_884.mUnk_08 = mUnk_874.mUnk_08;
    mUnk_884.mUnk_0c = mUnk_874.mUnk_0c;
    mUnk_884.mUnk_08 = mUnk_884.mUnk_08 + data_ov057_021754f0;
    mUnk_898 = data_ov057_021754dc;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + data_ov057_021754d8;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov057_0217550c, 0);
    mUnk_1ca = 1;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_3f4.func_ov057_021734ec(&mUnk_884);
    mUnk_8a6 = 0;
    mUnk_7c4 = *(Unk02175764Fn *) &data_020848dc;
    mUnk_8a5 = 0;
    mUnk_8a3 = 0;
    mUnk_8a4 = 0;
    func_ov057_02175268(data_ov057_02175710, 0);
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_0217416c(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        func_ov057_02175128();
        mUnk_5c.mUnk_0c = mUnk_874.mUnk_0c;
        mUnk_3f4.func_ov057_02173200();
        mUnk_3e9 = 1;
        func_ov000_020a4658(&mUnk_120);
        s32 v2 = (((mUnk_2bd ^ 1) * 2) - 1) << 12;
        mUnk_d0 = v2;
        mUnk_d4 = 0x4000;
        mUnk_d8 = 0;
        mUnk_e0 = v2;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174224(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        func_ov057_02175128();
        mUnk_3f4.func_ov057_02173248(&mUnk_5c);
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        if (mUnk_d4 < 0 && mUnk_5c.mUnk_08 < mUnk_894) {
            mUnk_5c.mUnk_08 = mUnk_894;
            mUnk_d4 = 0x4000;
            mUnk_894 = mUnk_894 + 0x20000;
            func_02012398(6, (Unk02012038 *) &mUnk_5c);
            func_02012398(5, (Unk02012038 *) &mUnk_5c);
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_0217430c(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_021756d0;
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_8a3 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = data_ov057_02175504[mUnk_2bd];
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        s32 v3 = mUnk_d0;
        s32 v2 = mUnk_2bd;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mUnk_d0 = v3;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v5 = mUnk_5c.mUnk_04 - mUnk_884.mUnk_04;
        if (mUnk_2bd != 0) {
            if (v5 < -0x3c000) {
                mUnk_2bd = 0;
                mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                if (mUnk_d0 < 0) {
                    mUnk_d0 = -mUnk_d0;
                }
                mUnk_e0 = data_ov057_02175504[mUnk_2bd];
                mUnk_e4 = -0x8000;
                mUnk_e8 = 0;
            }
        } else if (v5 > 0x3c000) {
            mUnk_2bd = 1;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            if (mUnk_d0 > 0) {
                mUnk_d0 = -mUnk_d0;
            }
            mUnk_e0 = data_ov057_02175504[mUnk_2bd];
            mUnk_e4 = -0x8000;
            mUnk_e8 = 0;
        }
        s32 v6 = mUnk_894;
        if (mUnk_5c.mUnk_08 < v6) {
            mUnk_5c.mUnk_08 = v6;
            func_02012398(5, (Unk02012038 *) &mUnk_5c);
            if (mUnk_8a3 != 0) {
                if (mUnk_2bd != 0) {
                    if (mUnk_5c.mUnk_04 <= mUnk_874.mUnk_04 - 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 <= 0x4000) {
                            mUnk_2bd = 0;
                            mUnk_8a4 = 1;
                            func_ov057_02175268(data_ov057_02175700, 0);
                        } else {
                            if (v7 < 0x5800) {
                                v7 = 0x5800;
                            }
                            mUnk_89e = v7;
                            func_ov057_02175268(data_ov057_02175718, 0);
                        }
                    } else {
                        mUnk_d4 = 0x2000;
                    }
                } else {
                    if (mUnk_5c.mUnk_04 >= mUnk_874.mUnk_04 + 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 >= 0x4000) {
                            mUnk_2bd = 1;
                            mUnk_8a4 = 1;
                            func_ov057_02175268(data_ov057_02175748, 0);
                        } else {
                            if (v7 > 0x2800) {
                                v7 = 0x2800;
                            }
                            mUnk_89e = v7;
                            func_ov057_02175268(data_ov057_02175740, 0);
                        }
                    } else {
                        mUnk_d4 = 0x2000;
                    }
                }
            } else {
                mUnk_8a3 = 1;
                if (mUnk_5c.mUnk_04 < mUnk_874.mUnk_04) {
                    mUnk_2bd = 0;
                    if (mUnk_d0 < 0) {
                        mUnk_d0 = -mUnk_d0;
                    }
                } else {
                    mUnk_2bd = 1;
                    if (mUnk_d0 > 0) {
                        mUnk_d0 = -mUnk_d0;
                    }
                }
                mUnk_d4 = 0x2000;
                mUnk_e0 = data_ov057_02175504[mUnk_2bd];
                mUnk_e4 = -0x8000;
                mUnk_e8 = 0;
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

// non-matching: regs: sub lr, r1, r0 and smull r2, r1, lr, lr vs sub r3, r1, r0 and smull r2, r1, r3, r3; smull r1, r3,
// r2, r2 and adc r3, r3, #0 vs smull r1, ip, r2, r2 and adc r3, ip, #0; adds ip, r1, r0 and lsr ip, ip, #12 vs adds lr,
// r1, r0 and lsr ip, lr, #12; 6 words differ (first +0xe4)
BOOL UnkStruct_02175764::func_ov057_02174698(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_02175738;
        mUnk_7cc.func_02019440(1, 0, 0x800, 0);
        s32 v2 = mUnk_89e >> 4;
        s32 v3 = data_02080304[v2 * 2 + 1] << 3;
        s32 v4 = data_02080304[v2 * 2] << 3;
        mUnk_d0 = v3;
        mUnk_d4 = v4;
        mUnk_d8 = 0;
        mUnk_e0 = v3;
        mUnk_e4 = v4;
        mUnk_e8 = 0;
        mUnk_8a1 = 0;
        mUnk_8a2 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        if (mUnk_8a2 == 0) {
            s32 v5 = mUnk_5c.mUnk_04 - mUnk_884.mUnk_04;
            s32 v6 = mUnk_5c.mUnk_08 - mUnk_884.mUnk_08;
            if (MUL_FIXED12_ROUNDED(v5, v5) + MUL_FIXED12_ROUNDED(v6, v6) > 0xe10000) {
                func_02012398(6, (Unk02012038 *) &mUnk_5c);
                func_02012398(5, (Unk02012038 *) &mUnk_5c);
                mUnk_8a2 = 1;
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                mUnk_e0 = 0;
                mUnk_e4 = 0;
                mUnk_e8 = 0;
                mUnk_bc = 0;
                UnkStruct_02039208 *v7 = &mUnk_6c;
                mUnk_5c.mUnk_04 = v7->mUnk_04;
                mUnk_5c.mUnk_08 = v7->mUnk_08;
                mUnk_5c.mUnk_0c = v7->mUnk_0c;
                mUnk_3f4.func_ov057_021733c0();
            }
        }
        func_ov057_02175158();
        if (mUnk_7cc.mUnk_90.func_0201fd1c(3) != 0 || mUnk_7cc.mUnk_90.func_0201fd1c(9) != 0) {
            func_02012398(4, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_8a1 = mUnk_8a1 + 1;
        if (mUnk_8a1 >= 0x80) {
            mUnk_8a5 = 4;
            func_ov057_02175268(data_ov057_021756f0, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_021748b4(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        mUnk_7cc.func_02019440(0, 0, 0x1000, 0);
        mUnk_8a5 = 2;
        s32 v2 = mUnk_89e;
        if (v2 < 0x4000) {
            mUnk_2bd = 0;
            mUnk_89c = -v2;
        } else {
            mUnk_2bd = 1;
            mUnk_89c = v2 + 0x8000;
        }
        mUnk_d0 = 0;
        mUnk_d4 = 0xa00;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x80;
    } else if (v1 != -1) {
        BOOL v3 = func_ov057_02175158();
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v4 = mUnk_894;
        if (mUnk_5c.mUnk_08 < v4) {
            mUnk_5c.mUnk_08 = v4;
            func_02012398(5, (Unk02012038 *) &mUnk_5c);
            if (v3 != 0) {
                mUnk_8a5 = mUnk_8a5 - 1;
                if (mUnk_8a5 != 0) {
                    mUnk_d4 = 0xa00;
                } else {
                    func_ov057_02175268(data_ov057_021756e0, 0);
                }
            } else {
                mUnk_d4 = 0xa00;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_021749fc(s32 a) {
    s8 v1 = mUnk_8a0;
    if (v1 == 0) {
        mUnk_8a0 = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_021756d0;
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_d0 = data_ov057_02175504[mUnk_2bd];
        mUnk_d4 = 0xa00;
        mUnk_d8 = 0;
        mUnk_e0 = data_ov057_02175504[mUnk_2bd];
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x80;
    } else if (v1 != -1) {
        s32 v3 = mUnk_d0;
        s32 v2 = mUnk_2bd;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mUnk_d0 = v3;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v5 = mUnk_5c.mUnk_04 - mUnk_884.mUnk_04;
        if (mUnk_2bd != 0) {
            if (v5 < -0x3c000) {
                mUnk_2bd = 0;
                mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                if (mUnk_d0 < 0) {
                    mUnk_d0 = -mUnk_d0;
                }
                mUnk_e0 = data_ov057_02175504[mUnk_2bd];
                mUnk_e4 = -0x8000;
                mUnk_e8 = 0;
            }
        } else if (v5 > 0x3c000) {
            mUnk_2bd = 1;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
            if (mUnk_d0 > 0) {
                mUnk_d0 = -mUnk_d0;
            }
            mUnk_e0 = data_ov057_02175504[mUnk_2bd];
            mUnk_e4 = -0x8000;
            mUnk_e8 = 0;
        }
        s32 v6 = mUnk_894;
        if (mUnk_5c.mUnk_08 < v6) {
            mUnk_5c.mUnk_08 = v6;
            func_02012398(5, (Unk02012038 *) &mUnk_5c);
            if (mUnk_2bd != 0) {
                if (mUnk_5c.mUnk_04 <= mUnk_874.mUnk_04) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 > 0x4000) {
                        if (v7 < 0x5800) {
                            v7 = 0x5800;
                        }
                        mUnk_89e = v7;
                        func_ov057_02175268(data_ov057_021756d8, 0);
                    } else {
                        mUnk_2bd = 0;
                        if (mUnk_d0 < 0) {
                            mUnk_d0 = -mUnk_d0;
                        }
                        mUnk_e0 = data_ov057_02175504[mUnk_2bd];
                        mUnk_e4 = -0x8000;
                        mUnk_e8 = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mUnk_d4 = 0xa00;
                }
            } else {
                if (mUnk_5c.mUnk_04 >= mUnk_874.mUnk_04) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 < 0x4000) {
                        if (v7 > 0x2800) {
                            v7 = 0x2800;
                        }
                        mUnk_89e = v7;
                        func_ov057_02175268(data_ov057_021756f8, 0);
                    } else {
                        mUnk_2bd = 1;
                        if (mUnk_d0 > 0) {
                            mUnk_d0 = -mUnk_d0;
                        }
                        mUnk_e0 = data_ov057_02175504[mUnk_2bd];
                        mUnk_e4 = -0x8000;
                        mUnk_e8 = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mUnk_d4 = 0xa00;
                }
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174d58() {
    if ((data_02085abc & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_1d0) != 0) {
        return FALSE;
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x20000;
    if (func_ov057_02174e6c(&mUnk_5c, &v1) == 0) {
        return FALSE;
    }
    v1.mUnk_08 = 0x8000;
    v1.mUnk_0c = 0x8000;
    s32 i = 0;
    UnkStruct_021730d8 *v2 = mUnk_3f4.mUnk_18;
    for (; i < 7; i++) {
        UnkStruct_02039208 v3;
        UnkStruct_02039208 *v4 = &v2->mUnk_08;
        v3.mUnk_04 = v4->mUnk_04;
        v3.mUnk_08 = v4->mUnk_08;
        v3.mUnk_0c = v4->mUnk_0c;
        if (func_ov057_02174e6c(&v3, &v1) == 0) {
            return FALSE;
        }
        v2++;
    }
    func_0204d08c((Unk0204ccec *) this);
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174e6c(UnkStruct_02039208 *a, Unk0200ace4 *b) {
    if (func_0200aed8((Unk0200ace4 *) a, b, mUnk_2be) || func_ov000_0209ae88(a, b, mUnk_2be)) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02175764::func_ov057_02174ebc() {
    s32 v1 = (u16) -mUnk_9c.mUnk_04 >> 4;
    s32 v2 = (u16) mUnk_9c.mUnk_06 >> 4;
    s32 v3 = mUnk_898;
    s32 v4 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2 + 1]);
    mUnk_134 = MUL_FIXED12_ROUNDED(v4, data_02080304[v2 * 2]);
    mUnk_138 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2]);
}

u16 UnkStruct_02175764::func_ov057_02174f5c() {
    s32 v1;
    s32 v2;
    u16 v3;
    if (func_ov000_020a069c(&v1, &v2) == 0) {
        v3 = 0;
    } else {
        v3 = func_01ffcedc(v2 << 12, v1 << 12);
        if (v3 > 0xc000) {
            v3 = 0;
        } else if (v3 > 0x8000) {
            v3 = 0x8000;
        }
        if (v3 <= 0xe38) {
            v3 = (u16) (v3 + (((func_0200e6f4() & 0x7fff) << 1 >> 15) << 12));
        } else if (v3 >= 0x71c8) {
            v3 = (u16) (v3 - (((func_0200e6f4() & 0x7fff) << 1 >> 15) << 12));
        }
    }
    return v3;
}

void func_ov057_0217501c(Unk0204d2ac *a) {
    UnkStruct_02175764 *v1 = (UnkStruct_02175764 *) a;
    if (v1->mUnk_7c4 == data_ov057_021756c0) {
        return;
    }
    if (v1->mUnk_7c4 == data_ov057_02175708) {
        return;
    }
    func_0204d08c((Unk0204ccec *) a);
}

void func_ov057_021750b4(Unk0204d2ac *a) {
    UnkStruct_02175764 *v1 = (UnkStruct_02175764 *) a;
    s32 v2 = v1->mUnk_5c.mUnk_04 - v1->mUnk_884.mUnk_04;
    if (v2 < 0) {
        v1->mUnk_2bd = 1;
    } else {
        v1->mUnk_2bd = 0;
    }
    s32 v3 = data_ov057_021754f4[v1->mUnk_2bd];
    v1->mUnk_d0 = v3;
    v1->mUnk_d4 = 0x4000;
    v1->mUnk_d8 = 0;
    v1->mUnk_e0 = v3;
    v1->mUnk_e4 = -0x8000;
    v1->mUnk_e8 = 0;
    v1->func_ov057_02175268(data_ov057_021756b8, 0);
}

void UnkStruct_02175764::func_ov057_02175128() {
    u32 v1 = func_ov010_020cdc4c(mUnk_874.mUnk_04, mUnk_874.mUnk_08) | 0x10;
    func_ov010_020cdb80(mUnk_874.mUnk_04, mUnk_874.mUnk_08, (u16) v1);
}

BOOL UnkStruct_02175764::func_ov057_02175158() {
    s32 v1 = 0;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov057_021754d4[mUnk_2bd];
    s32 v2 = mUnk_9c.mUnk_06;
    if (data_ov057_021754e4[0] <= v2 || v2 <= data_ov057_021754e4[1]) {
        v1 = 1;
        mUnk_9c.mUnk_06 = data_ov057_021754e4[mUnk_2bd];
    }
    s16 v3 = mUnk_89c;
    s16 v4 = mUnk_9c.mUnk_04;
    s16 v5;
    if ((s16) (v3 - v4) < 0) {
        v5 = v4 - 0x200;
        if ((s16) (v3 - v5) > 0) {
            v5 = v3;
        }
    } else {
        v5 = v4 + 0x200;
        if ((s16) (v3 - v5) < 0) {
            v5 = v3;
        }
    }
    mUnk_9c.mUnk_04 = v5;
    return v1;
}

void UnkStruct_02175764::func_ov057_0217522c(s32 a) {
    (this->*mUnk_7c4)(a);
}

BOOL UnkStruct_02175764::func_ov057_02175268(Unk02175764Fn a, s32 b) {
    if (mUnk_7c4 != a) {
        if (mUnk_7c4 != 0) {
            mUnk_8a0 = -1;
            (this->*mUnk_7c4)(b);
        }
        mUnk_7c4 = a;
        mUnk_8a0 = 0;
        (this->*mUnk_7c4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_v15() {
    NNSG3dResFileHeader *v1 = (NNSG3dResFileHeader *) func_02009cb4(0x60e);
    void *v2 = (void *) func_02009cb4(0x60d);
    if (mUnk_7cc.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_3f4.func_ov057_02173a34();
}

BOOL func_ov057_021753b8(void) {
    func_02009c64(0x60e, 0);
    func_02009c64(0x60d, 0);
    func_ov057_02173a74();
    return TRUE;
}

UnkStruct_02175764 *func_ov057_021753f0(void) {
    return new UnkStruct_02175764;
}

UnkStruct_021730d8::UnkStruct_021730d8() : mUnk_28(0) {}

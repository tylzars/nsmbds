#include "ov077/code_0217b078.h"

static inline BOOL func_ov077_0217b078_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b5f4() {
    if (mUnk_17c0 == 0) {
        mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_17a0 = 0;
        mUnk_17a4 = 0;
        mUnk_17b8 = 5;
        mUnk_c0 = -0x3000;
        mUnk_bc = -0x200;
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        UnkStruct_02003080 *v1 = &mUnk_13a0[mUnk_17a0];
        v1->mUnk_04 = mUnk_d0;
        v1->mUnk_08 = mUnk_d4;
        v1->mUnk_0c = mUnk_d8;
        mUnk_17a0 = mUnk_17a0 + 1;
        if (mUnk_17a0 >= 64) {
            mUnk_17a0 = 0;
        }
        func_ov000_020a085c();
        func_ov000_0209c85c();
        if (mUnk_17b8 == 0) {
            mUnk_1350.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_13a0[mUnk_17a4].mUnk_04);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
        s32 v2 = 1;
        if (mUnk_17b0 == 1) {
            v2 = 0;
            func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x400);
            if (func_020433f8(&mUnk_9c.mUnk_04, v2, 0x800) != 0) {
                v2 = 1;
            }
        }
        if (mUnk_1d0.func_ov000_020a917c() != 0 && v2 == 1) {
            func_ov077_0217c238(&data_ov077_0217c7f8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b464() {
    if (mUnk_17c0 == 0) {
        mUnk_bc = -0x200;
        mUnk_e4 = -0x2000;
        mUnk_d4 = 0x1000;
        mUnk_17b6 = 0;
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        if (mUnk_17b6 < 2) {
            if (mUnk_17b6 == 0) {
                func_ov000_020a08a4();
                func_ov000_0209c85c();
                if (mUnk_1d0.func_ov000_020a917c() != 0) {
                    mUnk_d4 = mUnk_d4 >> 1;
                    if (mUnk_d4 < 0x400) {
                        mUnk_d4 = 0;
                        mUnk_17b6 = 1;
                    }
                }
            }
            mUnk_1350.func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_13a0[mUnk_17a4].mUnk_04);
            mUnk_17a4 = mUnk_17a4 + 1;
            if (mUnk_17a4 >= 64) {
                mUnk_17a4 = 0;
            }
            if (mUnk_17b6 != 0) {
                if (mUnk_1350.mUnk_08 >= mUnk_5c.mUnk_08) {
                    mUnk_17b6 = 2;
                    mUnk_17b8 = 4;
                }
            }
        } else if (mUnk_17b8 == 0) {
            if (mUnk_17b0 < 2) {
                func_ov077_0217c238(&data_ov077_0217c7f0);
            } else {
                func_ov077_0217c238(&data_ov077_0217c810);
            }
        } else {
            mUnk_17b8 = mUnk_17b8 - 1;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217b078() {
    if (mUnk_17c0 == 0) {
        mUnk_17b8 = 1;
        mUnk_17b4 = 0;
        mUnk_17c1 = 0;
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        if (mUnk_17b0 < 2) {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd ^ 1], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 1) {
                            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                            if (func_ov077_0217b078_inline(mUnk_2bd, mUnk_17b0)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                mUnk_17b8 = mUnk_17b8 - 1;
                if (mUnk_17b8 == 0) {
                    func_ov077_0217c238(&data_ov077_0217c7f0);
                }
            }
        } else {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    s16 v1;
                    if (mUnk_17b0 == 2) {
                        v1 = 0x5000;
                    } else {
                        v1 = -0x5000;
                    }
                    if (func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    s16 v1;
                    if (mUnk_17b0 == 2) {
                        v1 = 0xc00;
                    } else {
                        v1 = -0xc00;
                    }
                    if (func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200) != 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 1) {
                            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                            if (func_ov077_0217b078_inline(mUnk_2bd, mUnk_17b0)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_020433f8(&mUnk_9c.mUnk_06, data_ov000_020c4ec8[mUnk_2bd], 0x200) != 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                mUnk_17b8 = mUnk_17b8 - 1;
                if (mUnk_17b8 == 0) {
                    func_ov077_0217c238(&data_ov077_0217c7f0);
                }
            }
        }
    }
    return TRUE;
}

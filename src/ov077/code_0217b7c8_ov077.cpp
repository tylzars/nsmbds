#include "ov077/code_0217b7c8_ov077.h"

BOOL UnkStruct_0217c6b8::func_ov077_0217b7c8() {
    if (mUnk_17c0 == 0) {
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, &data_ov077_0217c48c, &data_ov077_0217c48c, &data_ov077_0217c460, 0);
        mUnk_17b8 = 0x40;
        mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c) ^ 1;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        ((UnkStruct_020a4820 *) &mUnk_1298)->func_ov000_020a46bc();
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 == -1) {
        mUnk_5c.mUnk_0c = 0x80000;
    } else {
        if (mUnk_17b0 < 2) {
            s32 v1 = data_ov000_020c4ec8[mUnk_2bd];
            if (mUnk_17b0 == 1) {
                v1 = (s16) (0x8000 - v1);
            }
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                        mUnk_2bd = mUnk_2bd ^ 1;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 2) {
                            if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 5;
                            } else {
                                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                                mUnk_17b8 = 8;
                                mUnk_17b4 = 4;
                            }
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                            mUnk_2bd = mUnk_2bd ^ 1;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_06, v1, 3, 0x7000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                if (mUnk_17b8 == 0) {
                    if (mUnk_1d0.func_ov000_020a917c() == 0) {
                        func_ov077_0217c238(&data_ov077_0217c7e8);
                    } else {
                        func_ov077_0217c238(&data_ov077_0217c7f0);
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            }
        } else {
            if (mUnk_17b4 == 0) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_08, data_ov077_0217c640[mUnk_2bd], 4, 0x4000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 2;
                        mUnk_2bd = mUnk_2bd ^ 1;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 2) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_08, data_ov077_0217c640[mUnk_2bd], 4, 0x4000, 0x200) == 0) {
                        mUnk_17c1 = mUnk_17c1 + 1;
                        if (mUnk_17c1 >= 2) {
                            mUnk_2bd = mUnk_17b0 & 1;
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 4;
                        } else {
                            mUnk_17b8 = 8;
                            mUnk_17b4 = 0;
                            mUnk_2bd = mUnk_2bd ^ 1;
                        }
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 4) {
                if (mUnk_17b8 == 0) {
                    if (func_02043674(&mUnk_9c.mUnk_08, 0, 4, 0x4000, 0x200) == 0) {
                        mUnk_17b8 = 8;
                        mUnk_17b4 = 5;
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            } else if (mUnk_17b4 == 5) {
                if (mUnk_17b8 == 0) {
                    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov077_0217c4cc[mUnk_17b0];
                    mUnk_1350.mUnk_04 = mUnk_5c.mUnk_04;
                    mUnk_1350.mUnk_08 = mUnk_5c.mUnk_08;
                    mUnk_1350.mUnk_0c = mUnk_5c.mUnk_0c;
                    mUnk_17c5 = 0;
                    if (mUnk_1d0.func_ov000_020a917c() == 0) {
                        func_ov077_0217c238(&data_ov077_0217c7e8);
                    } else {
                        func_ov077_0217c238(&data_ov077_0217c7f0);
                    }
                } else {
                    mUnk_17b8 = mUnk_17b8 - 1;
                }
            }
        }
    }
    return TRUE;
}

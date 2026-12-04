#include "ov129/code_020c5748_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020c5f08::func_v18(s32 a, s32 b, s32 c, s32 d) {
    if (mUnk_212 == 1) {
        s32 v5 = a * 336;
        if ((mUnk_21c + v5)[b + 184] >= 3) {
            mUnk_213 = 1;
        }
        if (a != mUnk_1f4.mUnk_04 || b != mUnk_1f4.mUnk_08) {
            if (a == mUnk_1f4.mUnk_04 - 1 && b == mUnk_1f4.mUnk_08 - 1) {
                if ((mUnk_21c + (a + 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 185] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 + 1 && b == mUnk_1f4.mUnk_08 - 1) {
                if ((mUnk_21c + (a - 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 185] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 - 1 && b == mUnk_1f4.mUnk_08 + 1) {
                if ((mUnk_21c + (a + 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 183] >= 3) {
                    mUnk_213 = 1;
                }
            } else if (a == mUnk_1f4.mUnk_04 + 1 && b == mUnk_1f4.mUnk_08 + 1) {
                if ((mUnk_21c + (a - 1) * 336)[b + 184] >= 3) {
                    mUnk_213 = 1;
                } else if ((mUnk_21c + v5)[b + 183] >= 3) {
                    mUnk_213 = 1;
                }
            }
        }
        mUnk_1f4.mUnk_04 = a;
        mUnk_1f4.mUnk_08 = b;
        return;
    }
    if (mUnk_210 == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 4);
        }
        if (a < 0 || a >= 256 || b < -184 || b >= 152) {
            return;
        }
        (mUnk_21c + a * 336)[b + 184] = mUnk_214;
        return;
    }
    if (mUnk_20c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 2);
        }
        return;
    }
    s32 v3 = b + 184;
    if (mUnk_211 != 0) {
        if (mUnk_34c[data_020887f0] == 1) {
            UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
        } else {
            UnkStruct_02099be0::func_v18(a, b, c, 4);
        }
        if (a >= 0 && a < 256 && v3 >= 0 && v3 < 336) {
            (mUnk_21c + a * 336)[v3] = mUnk_214;
        }
    } else {
        if (a < 0 || a >= 256 || v3 < 0 || v3 >= 336) {
            if (mUnk_34c[data_020887f0] == 1) {
                UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 4);
            } else {
                UnkStruct_02099be0::func_v18(a, b, c, 4);
            }
            return;
        }
        if (a == 32 || a == 96 || a == 160 || a == 224) {
            if (mUnk_208[mUnk_2a0] == 0) {
                mUnk_208[mUnk_2a0] = 1;
                (&mUnk_134[mUnk_2a0])->mUnk_04 = a;
                (&mUnk_134[mUnk_2a0])->mUnk_08 = b;
                (&mUnk_164[mUnk_2a0])->mUnk_04 = a;
                (&mUnk_164[mUnk_2a0])->mUnk_08 = b;
                return;
            }
            if (mUnk_20c[mUnk_2a0] != 0) {
                return;
            }
            if (a == mUnk_134[mUnk_2a0].mUnk_04) {
                mUnk_164[mUnk_2a0].mUnk_08 = b;
                return;
            }
            mUnk_20c[mUnk_2a0] = 1;
            (&mUnk_164[mUnk_2a0])->mUnk_04 = a;
            (&mUnk_164[mUnk_2a0])->mUnk_08 = b;
            return;
        }
        if (mUnk_208[mUnk_2a0] == 0) {
            if (mUnk_34c[data_020887f0] == 1) {
                UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
            } else {
                UnkStruct_02099be0::func_v18(a, b, c, 2);
            }
            return;
        }
        u8 v4 = (mUnk_218 + a * 336)[v3];
        if ((v4 != 0 && mUnk_214 != v4) || ((v4 = (mUnk_21c + a * 336)[v3]) != 0 && mUnk_214 != v4)) {
            mUnk_208[mUnk_2a0] = 0;
            mUnk_20c[mUnk_2a0] = 1;
            return;
        }
    }
    if (mUnk_34c[data_020887f0] == 1) {
        UnkStruct_02099be0::func_v18(255 - a, -32 - b, c, 2);
    } else {
        UnkStruct_02099be0::func_v18(a, b, c, 2);
    }
    (mUnk_218 + a * 336)[v3] = mUnk_214;
}

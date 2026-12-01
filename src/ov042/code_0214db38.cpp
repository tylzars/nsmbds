#include "ov042/code_0214db38.h"
#include "code_01ffe660.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"

// non-matching: regs: t in r2 vs r0, the 0x15 constant in r0 vs r1, mUnk_1d0.mUnk_7c in r1 vs r2; the lsl, ands and eor use
// those registers; 6 words differ (first +0x158)
BOOL UnkStruct_0214bcec::func_ov042_0214db38(s32 a) {
    s32 s = mUnk_4b6;
    if (s == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_3dd = 0;
        mUnk_c4 = 0x100;
        mUnk_cc.x = data_ov000_020c1f3c[mUnk_2bd];
        mUnk_dc.x = 0;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_3c6[mUnk_11e] = 10;
        mUnk_120.mUnk_14.mUnk_11 = 10;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214be5c;
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s == -1) {
        mUnk_3dd = 0;
        mUnk_c4 = 0;
        mUnk_dc.x = 0;
        mUnk_120.mUnk_14.mUnk_11 = 0;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02098c78;
    } else {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 v = func_ov000_020990d4();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            if (mUnk_c4 != 0) {
                func_ov000_020998e4(0x300, 0x1000, 0x800);
            } else {
                func_ov000_020998e4(0x300, 0x800, 0x800);
            }
        }
        mUnk_1d0.func_ov000_020aa990(v);
        func_ov000_02099040();
        u8 t = mUnk_2bd;
        if ((mUnk_1d0.mUnk_7c & (0x15 << t)) != 0) {
            mUnk_2bd = t ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x >> 1;
        }
        if (func_ov042_0214ded8() != 0) {
            func_ov042_0214e150(data_ov042_02152440, 0);
            return 1;
        }
        if (mUnk_cc.x == 0) {
            func_ov042_0214e150(data_ov042_02152438, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214dd64(s32 a) {
    s32 s = mUnk_4b6;
    if (s == 0) {
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_4b9 != 0 && mUnk_4b8 == 0) {
            mUnk_5c.x = mUnk_5c.x + data_ov000_020caed8[0].x;
        }
        if (mUnk_4ba != 0) {
            mUnk_4ba = mUnk_4ba - 1;
        } else {
            func_ov000_020990d4();
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_4b8 = 1;
                func_ov000_020998e4(0x300, 0x800, 0x800);
                if (mUnk_4b9 != 0 && mUnk_cc.y != 0) {
                    func_02012398(0x1bd, (Unk02012038 *) &mUnk_5c);
                }
            }
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
        }
        if (func_ov042_0214ded8() != 0) {
            func_ov042_0214e150(data_ov042_02152448, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214ded8() {
    mUnk_4b2 = mUnk_4b2 - 1;
    return mUnk_4b2 == 0;
}

BOOL UnkStruct_0214bcec::func_ov042_0214defc(s32 a) {
    s32 s = mUnk_4b6;
    if (s == 0) {
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.z = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        s16 t = mUnk_9c.mUnk_06;
        if (t == data_ov000_020c4ec8[mUnk_2bd]) {
            func_ov042_0214e150(mUnk_4a4, 0);
            return 1;
        }
        mUnk_9c.mUnk_06 = t + data_ov042_021519e8[mUnk_2bd];
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214e018(s32 a) {
    s32 s = mUnk_4b6;
    if (s == 0) {
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_cc.x = data_ov042_021519e0[mUnk_2bd];
        mUnk_4b6 = mUnk_4b6 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
        func_ov000_02099040();
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            func_ov042_0214e150(data_ov042_02152450, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_0214bcec::func_ov042_0214e114(s32 a) {
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_0214bcec::func_ov042_0214e150(Unk0214bcecFn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_4b6 = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_4a4 = mUnk_49c;
        mUnk_49c = a;
        mUnk_4b6 = 0;
        (this->*mUnk_49c)(b);
    }
    return 1;
}

s32 UnkStruct_0214bcec::func_v15() {
    void *r1 = func_02009cb4(0xc70904d1);
    void *r2 = func_02009cb4(0xc70804d0);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) r1, r2, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}

BOOL func_ov042_0214e29c() {
    func_02009c64(0xc70904d1, 0);
    func_02009c64(0xc70804d0, 0);
    return 1;
}

UnkStruct_0214bcec *func_ov042_0214e2d0() {
    return new UnkStruct_0214bcec();
}

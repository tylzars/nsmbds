#include "ov042/code_0214b39c.h"
#include "main/code_020119e8.h"
#include "ov042/code_02149f0c.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov042/code_0214c758.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_020e6320.h"
#include "code_01ffe660.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_02005230.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "ov042/code_0214db38.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020b2408.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

const s16 data_ov042_021519e0[2] = {0x800, -0x800};
const s16 data_ov042_021519e8[2] = {0x400, -0x400};
const s16 data_ov042_021519e4[2] = {0x2800, -0x2800};
const u8 data_ov042_021519dc[4] = {5, 2, 1, 6};
const Unk0216c014 data_ov042_02151a04 = {0, 0x6000, 0x6000};
const Unk0216c014 data_ov042_021519f8 = {0, 0, 0};
const Unk0216c014 data_ov042_021519ec = {0, 0, 0x10000};
const s32 data_ov042_02151a10[4] = {0, 0, -0x800, 0x800};
const s32 data_ov042_02151a20[4] = {0x800, -0x800, 0, 0};
const Unk020a47a0 data_ov042_02151a30 = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
const u16 data_ov042_02151a4c[18] = {0xfff0, 0,      0x10,   0xfff0, 0, 0x10, 0xfff0, 0,    0x10,
                                     0xfff0, 0xfff0, 0xfff0, 0,      0, 0,    0x10,   0x10, 0x10};

Unk0204c9a4W data_ov042_02152460 = {{func_ov042_0214e2d0, 0x23, 0x30}, func_ov042_0214e29c};

static inline BOOL func_ov042_0214c758_inline(Unk0214bcecFn *a, Unk0214bcecFn b) {
    return *a == b;
}

UnkStruct_0201325c *func_ov042_0214e2d0() {
    return new UnkStruct_0214bcec();
}

BOOL func_ov042_0214e29c() {
    func_02009c64(0xc70904d1, 0);
    func_02009c64(0xc70804d0, 0);
    return 1;
}

s32 UnkStruct_0214bcec::func_v15() {
    NNSG3dResFileHeader *r1 = func_02009cb4(0xc70904d1);
    void *r2 = func_02009cb4(0xc70804d0);
    if (mUnk_3f4.func_02019530(r1, r2, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0214bcec::SetCurrentFunc(Unk0214bcecFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_0214bcec::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0214bcec::func_ov042_0214e018(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_cc.x = data_ov042_021519e0[mUnk_2bd];
        mCurrentFuncStep = mCurrentFuncStep + 1;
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
            SetCurrentFunc(data_ov042_02152450, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214defc(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.z = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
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
            SetCurrentFunc(mPrevFunc, 0);
            return 1;
        }
        mUnk_9c.mUnk_06 = t + data_ov042_021519e8[mUnk_2bd];
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214ded8() {
    mUnk_4b2 = mUnk_4b2 - 1;
    return mUnk_4b2 == 0;
}

BOOL UnkStruct_0214bcec::func_ov042_0214dd64(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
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
                    func_02012398(0x1bd, &mUnk_5c);
                }
            }
            mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c);
            func_ov000_02099040();
        }
        if (func_ov042_0214ded8() != 0) {
            SetCurrentFunc(data_ov042_02152448, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214db38(s32 a) {
    s32 s = mCurrentFuncStep;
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
        func_02012398(0x70, &mUnk_5c);
        mCurrentFuncStep = mCurrentFuncStep + 1;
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
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_2bd ^= 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x >> 1;
        }
        if (func_ov042_0214ded8() != 0) {
            SetCurrentFunc(data_ov042_02152440, 0);
            return 1;
        }
        if (mUnk_cc.x == 0) {
            SetCurrentFunc(data_ov042_02152438, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_0214bcec::func_v35() {
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x100;
    mUnk_120.mUnk_14.mUnk_11 = 10;
    mUnk_120.mUnk_14.mUnk_18 = func_ov000_0209997c;
}

void UnkStruct_0214bcec::func_v36() {
    UnkStruct_020986e0::func_v36();
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_3f4.func_02019440(2, 0, 0x800, 0);
}

void UnkStruct_0214bcec::func_v32() {
    UnkStruct_020986e0::func_v32();
    mUnk_120.mUnk_14.mUnk_11 = 0;
    mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c118;
}

void UnkStruct_0214bcec::func_v33() {
    UnkStruct_020986e0::func_v33();
    mUnk_4b4 = mUnk_11e;
}

BOOL UnkStruct_0214bcec::func_v26() {
    if (func_ov042_0214ded8() != 0) {
        mUnk_2bd = func_02020608(mUnk_11e)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            func_02012398(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            func_v62(0, 0x3000, -0x300, 0);
            return 1;
        }
        mUnk_4b4 = mUnk_11e;
        func_v36();
        mUnk_340 = 0;
        SetCurrentFunc(data_ov042_02152430, 0);
        return 1;
    }
    return UnkStruct_020986e0::func_v26();
}

BOOL UnkStruct_0214bcec::func_v28() {
    if (func_ov042_0214ded8() != 0) {
        mUnk_4b4 = mUnk_11e;
        func_v33();
        mUnk_340 = 0;
        SetCurrentFunc(data_ov042_021523e0, 0);
        return 1;
    }
    return UnkStruct_020986e0::func_v28();
}

void UnkStruct_0214bcec::func_ov042_0214d8c8() {
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_cc.x = data_ov042_021519e4[mUnk_2bd];
    mUnk_cc.y = 0x2000;
    mUnk_cc.z = 0;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d744() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        func_02012398(0x70, &mUnk_5c);
        mUnk_3dd = 0;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c118;
        mUnk_bc = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s == -1) {
        mUnk_3dd = 0;
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x140;
        mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov000_02098c78;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 r5 = func_ov000_020990d4();
        func_ov000_020998e4(0x300, 0x800, 0x800);
        mUnk_1d0.func_ov000_020aa990(r5);
        func_ov000_02099040();
        u8 b = mUnk_2bd;
        if ((mUnk_1d0.mUnk_7c & (0x15 << b)) != 0) {
            mUnk_2bd = b ^ 1;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_cc.x = -mUnk_cc.x;
        }
        if (mUnk_cc.x == 0) {
            SetCurrentFunc(data_ov042_02152408, 0);
            return 1;
        }
        if (func_ov042_0214ded8() != 0) {
            SetCurrentFunc(data_ov042_02152418, 0);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d420() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        func_02022b64(19, &mUnk_5c);
        func_02022b64(20, &mUnk_5c);
        func_02022b64(21, &mUnk_5c);
        func_02022b64(22, &mUnk_5c);
        func_02022b64(23, &mUnk_5c);
        func_02022b64(24, &mUnk_5c);
        func_02022b64(25, &mUnk_5c);
        func_02012398(0x69, &mUnk_5c);
        if (mUnk_4b9 != 0) {
            StartShakeOnMatchingSlots(4, mUnk_2be);
        }
        mUnk_4b0 = 0;
        mUnk_4b5 = 1;
        mUnk_120.mUnk_14.mUnk_12 = 0;
        mUnk_120.mUnk_14.mUnk_18 = 0;
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_5c.y = mUnk_5c.y + 0x8000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        if (mUnk_4b5 != 0) {
            mUnk_4b5 = mUnk_4b5 - 1;
            if (mUnk_4b5 != 0) {
                return 1;
            }
            mUnk_120.mUnk_14.mUnk_11 = 10;
            mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x1b3;
            mUnk_120.mUnk_14.mUnk_14 = 0;
            mUnk_120.mUnk_14.mUnk_00 = 0;
            mUnk_120.mUnk_14.mUnk_04 = 0;
            mUnk_120.mUnk_14.mUnk_08 = 0x12000;
            mUnk_120.mUnk_14.mUnk_0c = 0x12000;
            mUnk_120.mUnk_14.mUnk_18 = (Unk020a4820Fn) func_ov042_0214c3c8;
        }
        u16 r6 = mUnk_4b0;
        if (r6 < 9) {
            s32 i = 0;
            s32 r4a = -mUnk_5c.y >> 12;
            s32 r4 = (r4a & 0xfff0) + 8;
            s32 r5 = (0xfff0 & (mUnk_5c.x >> 12)) + 8;
            u16 r8 = (u16) r5;
            u16 r7 = (u16) r4;
            r8 += data_ov042_02151a4c[r6];
            r7 += data_ov042_02151a4c[r6 + 9];
            s32 v1 = -r7 << 12;
            s32 l8 = i;
            s32 v2 = i;
            s32 l14 = i;
            s32 l10 = 22;
            for (; i < 2; i++) {
                s32 v3 = data_ov000_020cad40->func_ov000_020af8f0(r8, r7, data_02085a7c);
                if ((v3 & 0x1c0000) != 0) {
                    data_ov000_020cad40->func_ov000_020af30c(r8, r7, l8, l8);
                    UnkStruct_02039208 o(r8 << 12, v1, 0x200000);
                    u32 q;
                    if ((v3 & 0x40000) != 0) {
                        q = 3;
                    } else if ((v3 & 0x100000) != 0) {
                        q = v2;
                    } else {
                        q = data_ov042_021519dc[0x80003 - v3];
                    }
                    AddTransientToPool(l10, &o, l14, l14, 3, (q << 8) | 2);
                    func_02012398(0x177, &o);
                }
                r8 = r8 + 16;
            }
        }
        mUnk_4b0 = mUnk_4b0 + 1;
        if (mUnk_4b0 < 16) {
            return 1;
        }
        func_ov000_02099884(1);
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d344() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s == -1) {
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    } else {
        if (mUnk_4b7 == 0) {
            mUnk_4b4 = 0;
            SetCurrentFunc(data_ov042_02152400, 0);
            return 1;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_0214bcec::func_ov042_0214d1e0() {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        u8 r4 = mUnk_08 & 3;
        mUnk_3f4.func_02019440(1, 0, 0x800, 0);
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        if ((r4 & 2) != 0) {
            mUnk_2bd = (r4 & 1) ^ 1;
        } else {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_cc.x = data_ov042_02151a10[r4];
        mUnk_cc.y = data_ov042_02151a20[r4];
        mUnk_cc.z = 0;
        mUnk_2cc = 0x20;
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x10;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s == -1) {
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x10;
        mUnk_5c.z = 0x80000;
    } else {
        if (mUnk_2cc == 0) {
            SetCurrentFunc(data_ov042_021523e8, 0);
            return 1;
        }
        func_ov000_020a0a70();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_0214bcec::func_v62(s32 a, s32 b, s32 c, u8 d) {
    mUnk_120.func_ov000_020a4658();
    UnkStruct_020986e0::func_v62(a, b, c, d);
}

s32 UnkStruct_0214bcec::func_v0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4b8 = 0;
    mUnk_4ac = 0;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mUnk_4b2 = 0xf0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_2c6 = 1;
    mUnk_36c.mUnk_04 = 16;
    mUnk_36c.mUnk_08 = 16;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 8;
    mUnk_378.mUnk_04 = 16;
    mUnk_378.mUnk_08 = 16;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov042_021519f8, &data_ov042_021519ec, &data_ov042_02151a04, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mUnk_4ba = 0;
    u32 t = mUnk_08;
    if ((t & 0x80000000) != 0) {
        mUnk_4b9 = 1;
        SetCurrentFunc(data_ov042_02152380, 0);
    } else if ((t & 0x40000000) != 0) {
        SetCurrentFunc(data_ov042_021523d8, 0);
    } else if ((t & 0x20000000) != 0) {
        mUnk_4b9 = 1;
        mUnk_4ba = 5;
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        SetCurrentFunc(data_ov042_02152368, 0);
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_120.func_ov000_020a47a0(this, &data_ov042_02151a30, 0);
        mUnk_120.func_ov000_020a46bc();
        SetCurrentFunc(data_ov042_02152370, 0);
    }
    return 1;
}

void UnkStruct_0214bcec::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mUnk_4b7 != 0) {
        return;
    }
    s32 v;
    u8 r4 = (a->mUnk_3c[0] & 0x80000000) >> 31;
    Unk0214bcecFn f1 = data_ov042_02152378;
    BOOL e1 = mCurrentFunc == f1;
    if (e1) {
        goto hit;
    }
    {
        Unk0214bcecFn f2 = data_ov042_021523a8;
        BOOL e2 = mCurrentFunc == f2;
        if (e2) {
            goto hit;
        }
    }
    {
        Unk0214bcecFn f3 = data_ov042_021523b0;
        BOOL e3 = mCurrentFunc == f3;
        if (e3 == 0) {
            goto miss;
        }
    }
hit: {
    if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
        return;
    }
    mUnk_2bd = r4;
    func_ov042_0214d8c8();
    mUnk_4b4 = b->mUnk_11e;
    mCurrentFuncStep = 0;
    SetCurrentFunc(data_ov042_021523c0, 0);
    return;
}
miss:
    s32 r = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (r != 0) {
        if (r != 1) {
            return;
        }
        Unk0214bcecFn f5 = data_ov042_02152420;
        BOOL e5 = mCurrentFunc == f5;
        if (e5) {
            v = data_ov000_020c4ec4[mUnk_2bd ^ 1];
            mUnk_1d0.func_01ffe778((u32 *) &v, 0);
        }
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_4b4 = b->mUnk_11e;
        SetCurrentFunc(data_ov042_02152410, 0);
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        if ((r4 == 0 && b->mUnk_b4 > 0) || (r4 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == r4) {
            return;
        }
        Unk0214bcecFn f4 = data_ov042_02152390;
        BOOL e4 = mCurrentFunc == f4;
        if (e4 == 0) {
            return;
        }
        SetCurrentFunc(data_ov042_021523f0, 0);
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void UnkStruct_0214bcec::func_v60(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mUnk_4b9 != 0 && b->mUnk_0c == 0x2b) {
        if (mUnk_340 == 0) {
            Unk0214bcecFn f1 = data_ov042_02152360;
            BOOL e1 = mCurrentFunc == f1;
            if (e1 == 0) {
                goto skip;
            }
        }
        func_ov042_0214bdf8();
        return;
    }
skip:
    Unk0214bcecFn f2 = data_ov042_02152388;
    BOOL e2 = mCurrentFunc == f2;
    if (e2 == 0) {
        return;
    }
    u8 s = mUnk_2bd;
    s32 v = a->mUnk_3c[4];
    if ((s == 1 && v > 0) || (s == 0 && v < 0)) {
        SetCurrentFunc(data_ov042_021523c8, 0);
    }
}

BOOL UnkStruct_0214bcec::func_v20() {
    AdvanceCurrentFunc(0);
    if (func_ov000_02098fbc() != 0) {
        SetCurrentFunc(data_ov042_021523b8, 0);
    }
    Unk0214bcecFn f = data_ov042_02152428;
    BOOL e = mCurrentFunc == f;
    if (e == 0) {
        func_ov000_0209adb0(0);
    }
    return 1;
}

s32 UnkStruct_0214bcec::func_v9() {
    if (mUnk_4b7 != 0) {
        Unk0214c758A *p = (Unk0214c758A *) func_0204d6a8(mUnk_4ac);
        if (p != 0) {
            Unk0214c758B *q = &p->mUnk_83c;
            mUnk_5c.x = q->mUnk_04;
            mUnk_5c.y = q->mUnk_08;
            mUnk_5c.z = q->mUnk_0c;
            Unk0214c758C *r = &p->mUnk_84c;
            mUnk_9c.mUnk_04 = r->mUnk_04;
            mUnk_9c.mUnk_06 = r->mUnk_06;
            mUnk_9c.mUnk_08 = r->mUnk_08;
        }
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (func_ov042_0214c758_inline(&mCurrentFunc, data_ov042_02152398)) {
        return 1;
    }
    func_ov000_020a04c0(&v1, &v2, 1);
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x6000, 0);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x6000, 0);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    u16 t = mUnk_4b2;
    if (t != 0) {
        if (t < 60) {
            if ((data_02088bd8 & 2) != 0) {
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 1);
                mUnk_3f4.func_v3(&mUnk_35c);
                NNS_G3dMdlSetMdlFogEnableFlagAll(mUnk_3f4.mUnk_58, 0);
            } else {
                mUnk_3f4.func_v3(&mUnk_35c);
            }
        } else {
            mUnk_3f4.func_v3(&mUnk_35c);
        }
    } else {
        mUnk_3f4.func_v3(&mUnk_35c);
    }
    return 1;
}

s32 UnkStruct_0214bcec::func_v41() {
    Unk0214bcecFn f = data_ov042_021523f8;
    BOOL e = mCurrentFunc == f;
    if (e) {
        return e;
    }
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    func_02012398(0x70, &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_cc.y = 0x3000;
    mUnk_cc.z = 0;
    mCurrentFuncStep = 0;
    return SetCurrentFunc(data_ov042_021523a0, 0);
}

void UnkStruct_0214bcec::func_v12() {}

s32 UnkStruct_0214bcec::func_v3() {
    return 1;
}

void UnkStruct_0214bcec::func_v31() {
    mUnk_3f4.mUnk_90.func_0201feb8();
}

void UnkStruct_0214bcec::func_v43() {
    mUnk_4b4 = mUnk_11e;
    mUnk_2bd = mUnk_3ee;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_cc.x = data_ov000_020c4ec4[mUnk_2bd] << 11;
    mUnk_cc.y = 0x1800;
    mUnk_dc.x = 0;
    SetCurrentFunc(data_ov042_02152458, 0);
}

void UnkStruct_0214bcec::func_v50() {
    mUnk_2bd = mUnk_3ee;
    mUnk_4b4 = mUnk_11e;
    mCurrentFuncStep = 0;
    SetCurrentFunc(data_ov042_02152358, 0);
}

void func_ov042_0214c3c8(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0214bcec *r5 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r4 = (UnkStruct_020986e0 *) b->mUnk_04;
    u8 s = r5->func_ov000_020a047c(r4);
    UnkStruct_020391e8 *p1 = &a->mUnk_30;
    UnkStruct_020391e8 *p2 = &b->mUnk_30;
    r5->mUnk_390.mUnk_04 = p1->mUnk_04;
    r5->mUnk_390.mUnk_08 = p1->mUnk_08;
    r5->mUnk_39c.mUnk_04 = p2->mUnk_04;
    r5->mUnk_39c.mUnk_08 = p2->mUnk_08;
    if (r4->mUnk_11c == 2) {
        if ((b->mUnk_14.mUnk_14 & 0x400) == 0) {
            return;
        }
        if (r5->mUnk_3dd < r4->mUnk_3dd) {
            return;
        }
        r4->mUnk_3ee = s ^ 1;
        r4->func_ov000_020a0b5c(r5->mUnk_4b4);
        r4->mUnk_3b4 = r4->mUnk_3b4 | 0x40;
        a->mUnk_a6 = a->mUnk_a6 | 2;
        if (r4->mUnk_3de == 2) {
            return;
        }
        u8 n = r5->mUnk_3dd;
        if (n < 8) {
            n = n + 1;
        }
        r5->mUnk_3dd = n;
        s8 q = r5->mUnk_4b4;
        if (q != -1) {
            if (r4->mUnk_3de == 0) {
                r4->func_ov000_0209ab90(n, 0, 0x18000, q);
            } else if (r4->mUnk_3de == 1) {
                r4->func_ov000_0209aa04(n, 0, 0x18000, q);
            }
        }
        if (n < 8) {
            func_02012398(0x70 + n, &r4->mUnk_5c);
        } else {
            func_02012398(0x77, &r4->mUnk_5c);
        }
    } else if (r4->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r5->mUnk_5c.y, a, r4->mUnk_11e) != 0) {
            return;
        }
        r4->func_v25(r5, 0, 0x4000, 0);
    }
}

void func_ov042_0214c118(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0214bcec *r6 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r5 = (UnkStruct_020986e0 *) b->mUnk_04;
    u8 s = r6->func_ov000_020a047c(r5);
    UnkStruct_020391e8 *p1 = &a->mUnk_30;
    UnkStruct_020391e8 *p2;
    r6->mUnk_390.mUnk_04 = p1->mUnk_04;
    r6->mUnk_390.mUnk_08 = p1->mUnk_08;
    p2 = &b->mUnk_30;
    r6->mUnk_39c.mUnk_04 = p2->mUnk_04;
    r6->mUnk_39c.mUnk_08 = p2->mUnk_08;
    if (r5->mUnk_11c == 2) {
        if ((b->mUnk_14.mUnk_14 & 0x400) == 0) {
            u8 t1 = a->mUnk_a5 & 1;
            if (t1 == 0) {
                return;
            }
            u16 t2 = b->mUnk_14.mUnk_16 & 0x8000;
            if (t2 != 0) {
                return;
            }
            if (b->mUnk_14.mUnk_11 != 0) {
                return;
            }
            r6->mUnk_2bd = s;
            u32 t = (r6->mUnk_cc.x & 0x80000000) >> 31;
            if ((s ^ t) == 0) {
                return;
            }
            r6->mUnk_cc.x = -r6->mUnk_cc.x;
            r6->mUnk_dc.x = -r6->mUnk_dc.x;
            func_02012398(0x16f, &r6->mUnk_5c);
            return;
        }
        if (r6->mUnk_4b9 != 0 && r5->mUnk_0c == 0x2b) {
            r6->func_ov042_0214bdf8();
            return;
        }
        r5->mUnk_3ee = s ^ 1;
        r5->func_ov000_020a0b5c(r6->mUnk_4b4);
        r5->mUnk_3b4 = r5->mUnk_3b4 | 0x40;
        if (r5->mUnk_3de != 2) {
            if (r5->mUnk_3de == 0) {
                r5->func_ov000_0209ab90(1, 0, 0x18000, r6->mUnk_4b4);
            } else if (r5->mUnk_3de == 1) {
                r5->func_ov000_0209aa04(4, 0, 0x18000, r6->mUnk_4b4);
            }
            func_02012398(0x70, &r6->mUnk_5c);
        }
        a->mUnk_a6 = a->mUnk_a6 | 2;
    } else if (r5->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r6->mUnk_5c.y, a, r5->mUnk_11e) != 0) {
            return;
        }
        if (r6->mUnk_3c6[r5->mUnk_11e] != 0) {
            return;
        }
        r6->mUnk_3c6[r5->mUnk_11e] = 5;
        if (r6->func_v59(a, b) != 0) {
            a->mUnk_a6 = a->mUnk_a6 | 2;
            return;
        }
        u16 t4 = b->mUnk_a0 & 2;
        if (t4 != 0) {
            return;
        }
        if (func_ov011_0212bba4(r5) == 1) {
            u32 t = (r6->mUnk_cc.x & 0x80000000) >> 31;
            if ((s ^ t) != 0) {
                r6->mUnk_cc.x = -r6->mUnk_cc.x;
                r6->mUnk_dc.x = -r6->mUnk_dc.x;
                r6->mUnk_2bd = s;
            }
        }
        r6->func_v61(a, r5);
    }
}

void func_ov042_0214be5c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0214bcec *r6 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r5 = (UnkStruct_020986e0 *) b->mUnk_04;
    u8 s = r6->func_ov000_020a047c(r5);
    UnkStruct_020391e8 *p1 = &a->mUnk_30;
    UnkStruct_020391e8 *p2 = &b->mUnk_30;
    r6->mUnk_390.mUnk_04 = p1->mUnk_04;
    r6->mUnk_390.mUnk_08 = p1->mUnk_08;
    r6->mUnk_39c.mUnk_04 = p2->mUnk_04;
    r6->mUnk_39c.mUnk_08 = p2->mUnk_08;
    if (r5->mUnk_11c == 2) {
        if ((b->mUnk_14.mUnk_14 & 0x400) == 0) {
            u8 t1 = a->mUnk_a5 & 1;
            if (t1 == 0) {
                return;
            }
            u16 t2 = b->mUnk_14.mUnk_16 & 0x8000;
            if (t2 != 0) {
                return;
            }
            if (b->mUnk_14.mUnk_11 != 0) {
                return;
            }
            r6->mUnk_2bd = s;
            u32 t = (r6->mUnk_cc.x & 0x80000000) >> 31;
            if ((s ^ t) == 0) {
                return;
            }
            r6->mUnk_cc.x = -r6->mUnk_cc.x;
            r6->mUnk_dc.x = -r6->mUnk_dc.x;
            func_02012398(0x16f, &r6->mUnk_5c);
            return;
        }
        if (r6->mUnk_3dd < r5->mUnk_3dd) {
            return;
        }
        u16 t3 = a->mUnk_a2 & 0xfffe;
        if (t3 != 0) {
            r6->mUnk_3ee = s;
            r6->mUnk_3b4 = r6->mUnk_3b4 | 0x40;
        }
        r5->mUnk_3ee = s ^ 1;
        r5->func_ov000_020a0b5c(r6->mUnk_11e);
        r5->mUnk_3b4 = r5->mUnk_3b4 | 0x40;
        a->mUnk_a6 = a->mUnk_a6 | 2;
        if (r5->mUnk_3de == 2) {
            return;
        }
        u8 n = r6->mUnk_3dd;
        if (n < 8) {
            n = n + 1;
        }
        r6->mUnk_3dd = n;
        if (r5->mUnk_3de == 0) {
            r5->func_ov000_0209ab90(n, 0, 0x18000, r6->mUnk_11e);
        } else if (r5->mUnk_3de == 1) {
            r5->func_ov000_0209aa04(n, 0, 0x18000, r6->mUnk_11e);
        }
        if (n < 8) {
            func_02012398(0x70 + n, &r6->mUnk_5c);
        } else {
            func_02012398(0x77, &r6->mUnk_5c);
        }
    } else if (r5->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r6->mUnk_5c.y, a, r5->mUnk_11e) != 0) {
            return;
        }
        if (r6->mUnk_3c6[r5->mUnk_11e] != 0) {
            return;
        }
        r6->mUnk_3c6[r5->mUnk_11e] = 5;
        if (r6->func_v59(a, b) != 0) {
            a->mUnk_a6 = a->mUnk_a6 | 2;
            return;
        }
        u16 t4 = b->mUnk_a0 & 2;
        if (t4 != 0) {
            return;
        }
        r6->func_v61(a, r5);
    }
}

BOOL UnkStruct_0214bcec::func_ov042_0214bdf8() {
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    return SetCurrentFunc(data_ov042_021523d0, 0);
}

UnkStruct_0201325c *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b) {
    return func_ov000_020a0b64(0x23, b == 0 ? 0x80000000 : 0x20000000, a, 0, 0, 0);
}

UnkStruct_0214bcec::~UnkStruct_0214bcec() {}

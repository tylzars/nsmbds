#include "ov121/code_0218c7c0_ov121.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218dfbc::~UnkStruct_0218dfbc() {}

void UnkStruct_0218dfbc::func_ov000_0209d988() {}

BOOL UnkStruct_0218dfbc::func_v3() {
    return TRUE;
}

void UnkStruct_0218dfbc::func_v12() {}

BOOL UnkStruct_0218dfbc::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_4a6;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0218dfbc::func_v20() {
    func_ov121_0218d10c();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218dfbc::func_ov121_0218c9c0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            return 0;
        }
    }
    u8 v1 = (mUnk_08 & 0x30) >> 4;
    if (v1 < 2) {
        mUnk_2bd = v1 ^ 1;
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    }
    if ((mUnk_08 & 0x100) != 0) {
        s32 v2;
        func_ov000_020a069c(&v2, 0);
        if ((((u32) v2 & 0x80000000) >> 31) ^ mUnk_2bd) {
            return 0;
        }
    }
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0x2000;
    mUnk_4a6 = 0xc000;
    mUnk_4a8 = (mUnk_08 & 0xf0000) >> 16;
    mUnk_d0 = data_ov121_0218deec[mUnk_08 & 3][mUnk_2bd];
    mUnk_e0 = mUnk_d0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x10000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_48c = 0;
    mUnk_490 = 0xc000;
    mUnk_494 = 0xc000;
    mUnk_498 = 0xc000;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov121_0218df10, 0);
    mUnk_134 = mUnk_48c;
    mUnk_138 = mUnk_490;
    mUnk_13c = mUnk_494;
    mUnk_140 = mUnk_498;
    mUnk_1ca = 1;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov121_0218decc, &data_ov121_0218debc, &data_ov121_0218dedc, 0);
    mUnk_1d0.func_ov000_020a917c();
    mUnk_49c = mUnk_24c & 0x1f40;
    if ((mUnk_24c & 0x1f40) != 0) {
        mUnk_4a4 = 0;
    } else {
        mUnk_4a4 = 1;
    }
    func_ov121_0218d148(data_ov121_0218dfa0);
    mUnk_3b4 = 1;
    return TRUE;
}

BOOL UnkStruct_020a4820::func_ov121_0218cc34(UnkStruct_020a4820 *b) {
    UnkStruct_0218dfbc *v2;
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    v2 = (UnkStruct_0218dfbc *) mUnk_04;
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.mUnk_08, (UnkStruct_02098c78 *) this, v1->mUnk_11e) != 0) {
            return TRUE;
        }
        if (v2->func_ov000_02098a94((UnkStruct_02098c78 *) this, (UnkStruct_02098c78 *) b) != 0) {
            mUnk_a6 = mUnk_a6 | 2;
            return TRUE;
        }
        v1->func_v25(v2, 0, 0x4000, 0);
        return TRUE;
    }
    if (v1->mUnk_11c == 2) {
        u8 v3 = v2->func_ov000_020a0444(v1);
        if ((b->mUnk_14.mUnk_14 & 0x400) != 0 || v1->mUnk_0c == 0x67) {
            if (v1->mUnk_0c == 0x67) {
                v2->mUnk_2bd = v3 ^ 1;
                s32 v4 = v2->mUnk_d0;
                if (v3 == (((u32) v4 & 0x80000000) >> 31)) {
                    v2->mUnk_d0 = -v4;
                    func_02012398(0x6b, (Unk02012038 *) &v2->mUnk_5c);
                }
            } else {
                v1->mUnk_3ee = v3;
                v1->mUnk_3b4 = v1->mUnk_3b4 | 0x40;
                func_02012398(0x70, (Unk02012038 *) &v2->mUnk_5c);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218dfbc::func_ov121_0218cd6c() {
    s8 v1 = mUnk_4a5;
    if (v1 == 0) {
        mUnk_4a5 = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_4a8 != 0 && mUnk_4a9 == 0) {
            func_ov000_020a08a4();
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d4;
            if (mUnk_1d0.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
            }
            return TRUE;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        mUnk_49c = mUnk_24c & 0x1f40;
        mUnk_1d0.func_ov000_020a917c();
        if (mUnk_4a4 != 0) {
            func_ov000_020998e4(0x300, 0x1000, 0x800);
            if (mUnk_d4 == 0) {
                mUnk_4a4 = 0;
            }
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            if (mUnk_d0 != 0) {
                UnkStruct_02039208 v2;
                v2.mUnk_04 = mUnk_5c.mUnk_04;
                v2.mUnk_08 = mUnk_5c.mUnk_08;
                v2.mUnk_0c = mUnk_5c.mUnk_0c;
                v2.mUnk_0c = 0x200000;
                mUnk_4a0 = func_02022890(mUnk_4a0, 0xc9, v2, 0, 0, 0, 0);
            }
            if (mUnk_d4 < -0x2000) {
                mUnk_d4 = -0x2000;
            }
            func_ov121_0218d088();
            if (mUnk_49c == 0) {
                func_02012398(0x6b, (Unk02012038 *) &mUnk_5c);
                mUnk_4a4 = 1;
            }
        } else {
            mUnk_c4 = 0;
        }
        if (mUnk_1d0.func_ov000_020aa990(mUnk_24c) != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_d0 > 0) {
            mUnk_2bd = 0;
        } else if (mUnk_d0 < 0) {
            mUnk_2bd = 1;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            if ((mUnk_24c & 0x1f40) != 0) {
                mUnk_4a4 = 1;
            }
            {
                UnkStruct_02039208 v3;
                v3.mUnk_04 = mUnk_5c.mUnk_04;
                v3.mUnk_08 = mUnk_5c.mUnk_08;
                v3.mUnk_0c = mUnk_5c.mUnk_0c;
                s16 v4 = 20;
                v3.mUnk_08 = v3.mUnk_08 + 0xc000;
                if (mUnk_2bd != 0) {
                    v3.mUnk_04 = v3.mUnk_04 - 0xc000;
                    func_02022a30(0x109, v3, &v4);
                } else {
                    v3.mUnk_04 = v3.mUnk_04 + 0xc000;
                    func_02022a30(0x106, v3, &v4);
                }
            }
            mUnk_2bd = mUnk_2bd ^ 1;
            if ((mUnk_08 & 0x1000) != 0) {
                mUnk_d0 = -mUnk_d0;
            } else {
                mUnk_d0 = -mUnk_d0 >> 1;
            }
            mUnk_e0 = -mUnk_e0;
            func_02012398(0x6b, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - (mUnk_d0 >> 2);
        if (mUnk_d0 != 0) {
            mUnk_4a6 = mUnk_4a6 + 0x400;
            if (mUnk_4a6 > 0xe000) {
                mUnk_4a6 = 0xe000;
            }
            func_02012314(0x6a, &mUnk_5c);
        }
    }
    return TRUE;
}

void UnkStruct_0218dfbc::func_ov121_0218d088() {
    s32 v1 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c();
    u8 v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4();
    mUnk_c4 = data_ov121_0218defc[v1];
    s32 v3 = mUnk_08 & 3;
    if (v3 != 0) {
        mUnk_e0 = data_ov121_0218deec[v3][mUnk_2bd];
        return;
    }
    if (v1 != 0) {
        mUnk_e0 = data_ov121_0218def8[v2];
    }
}

void UnkStruct_0218dfbc::func_ov121_0218d10c() {
    (this->*mUnk_484)();
}

BOOL UnkStruct_0218dfbc::func_ov121_0218d148(Unk0218dfbcFn a) {
    if (mUnk_484 != a) {
        if (mUnk_484 != 0) {
            mUnk_4a5 = -1;
            (this->*mUnk_484)();
        }
        mUnk_484 = a;
        mUnk_4a5 = 0;
        (this->*mUnk_484)();
    }
    return TRUE;
}

BOOL UnkStruct_0218dfbc::func_v15() {
    if (!mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x55d), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL func_ov121_0218d250(void) {
    func_02009c64(0x55d, 0);
    return TRUE;
}

UnkStruct_0218dfbc *func_ov121_0218d274(void) {
    return new UnkStruct_0218dfbc;
}

UnkStruct_0218e0e4::~UnkStruct_0218e0e4() {}

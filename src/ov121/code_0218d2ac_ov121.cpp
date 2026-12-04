#include "ov121/code_0218c7c0_ov121.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020a6d3c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov121/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0218e0e4::~UnkStruct_0218e0e4() {}

s32 UnkStruct_0218e0e4::func_v41() {}

s32 UnkStruct_0218e0e4::func_v3() {
    return TRUE;
}

void UnkStruct_0218e0e4::func_v12() {}

s32 UnkStruct_0218e0e4::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    v1.y = v1.y + 0x1a000;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->func_v3((Vec3 *) &mUnk_ec.x);
    return TRUE;
}

BOOL UnkStruct_0218e0e4::func_v20() {
    func_ov121_0218db78();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0218e0e4::func_v0() {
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
    mUnk_cc.x = data_ov121_0218df5c[mUnk_08 & 3][mUnk_2bd];
    mUnk_dc.x = mUnk_cc.x;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0x2000;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_36c.mUnk_04 = 0x120;
    mUnk_36c.mUnk_08 = 0x50;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x24;
    mUnk_378.mUnk_04 = 0x50;
    mUnk_378.mUnk_08 = 0x50;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x20000;
    mUnk_8c.z = 0;
    mUnk_48c = 0;
    mUnk_490 = 0x1a000;
    mUnk_494 = 0x1a000;
    mUnk_498 = 0x1a000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov121_0218df80, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_48c;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_490;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_494;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_498;
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a46bc();
    ((UnkStruct_020a6c28 *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov121_0218df3c, (Unk020abcfcB *) &data_ov121_0218df2c,
                              (Unk020abcfcB *) &data_ov121_0218df4c, 0);
    mUnk_1d0.func_ov000_020a917c();
    mUnk_4a0 = mUnk_1d0.mUnk_7c & 0x1f40;
    if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        mUnk_4a4 = 0;
    } else {
        mUnk_4a4 = 1;
    }
    func_ov121_0218dbb4(data_ov121_0218e0c8);
    mUnk_3b4 = 1;
    return TRUE;
}

BOOL UnkStruct_020a4820::func_ov121_0218d700(UnkStruct_020a4820 *b) {
    UnkStruct_0218e0e4 *v2;
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    v2 = (UnkStruct_0218e0e4 *) mUnk_04;
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.y, this, v1->mUnk_11e) != 0) {
            return TRUE;
        }
        if (v2->func_v59(this, b) != 0) {
            mUnk_a6 = mUnk_a6 | 2;
            return TRUE;
        }
        v1->func_v25(v2, 0, 0x4000, 0);
        return TRUE;
    }
    if (v1->mUnk_11c == 2) {
        u8 v3 = v2->func_ov000_020a0444(v1);
        if ((b->mUnk_14.mUnk_14 & 0x400) != 0 || v1->mUnk_0c == 0xb9 || v1->mUnk_0c == 0x67) {
            if (v1->mUnk_0c == 0xb9) {
                v2->mUnk_2bd = v3 ^ 1;
                s32 v4 = v2->mUnk_cc.x;
                v2->mUnk_cc.x = -v4;
                func_02012398(0x6c, &v2->mUnk_5c);
            } else {
                v1->mUnk_3ee = v3;
                v1->mUnk_3b4 = v1->mUnk_3b4 | 0x40;
                if (v1->mUnk_0c == 0x67) {
                    func_02012398(0x6c, &v2->mUnk_5c);
                } else {
                    func_02012398(0x70, &v2->mUnk_5c);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0e4::func_ov121_0218d850() {
    s8 v1 = mUnk_4a5;
    if (v1 == 0) {
        mUnk_4a5 = v1 + 1;
    } else if (v1 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_cc.x > 0) {
            mUnk_2bd = 0;
        } else {
            mUnk_2bd = 1;
        }
        mUnk_4a0 = mUnk_1d0.mUnk_7c & 0x1f40;
        mUnk_1d0.func_ov000_020a917c();
        if (mUnk_4a4 != 0) {
            func_ov000_020998e4(0x300, 0x1000, 0x800);
            if (mUnk_cc.y == 0) {
                mUnk_4a4 = 0;
            }
        }
        if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
            if (mUnk_cc.x != 0) {
                UnkStruct_02039208 v2(mUnk_5c);
                v2.z = 0x200000;
                mUnk_49c = func_02022890(mUnk_49c, 0x83, v2, 0, 0, 0, 0);
            }
            if (mUnk_cc.y < -0x2000) {
                mUnk_cc.y = -0x2000;
            }
            func_ov121_0218daf4();
            if (mUnk_4a0 == 0) {
                func_02012398(0x6b, &mUnk_5c);
                mUnk_4a4 = 1;
            }
        } else {
            mUnk_c4 = 0;
        }
        if (mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mUnk_7c) != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if ((mUnk_1d0.mUnk_7c & (0x15 << mUnk_2bd)) != 0) {
            if ((mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                mUnk_4a4 = 1;
            }
            {
                UnkStruct_02039208 v3(mUnk_5c);
                s16 v4 = 30;
                v3.y = v3.y + 0x1c000;
                if (mUnk_2bd != 0) {
                    v3.x = v3.x - 0x18000;
                    func_02022a30(0x109, v3, &v4);
                } else {
                    v3.x = v3.x + 0x18000;
                    func_02022a30(0x106, v3, &v4);
                }
            }
            mUnk_2bd = mUnk_2bd ^ 1;
            if ((mUnk_08 & 0x1000) != 0) {
                mUnk_cc.x = -mUnk_cc.x;
            } else {
                mUnk_cc.x = -mUnk_cc.x >> 1;
            }
            mUnk_dc.x = -mUnk_dc.x;
            func_02012398(0x6c, &mUnk_5c);
        }
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - (mUnk_cc.x >> 4);
        if (mUnk_cc.x != 0) {
            func_02012314(0x6d, &mUnk_5c);
        }
    }
    return TRUE;
}

void UnkStruct_0218e0e4::func_ov121_0218daf4() {
    s32 v1 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c();
    u8 v2 = ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a7fd4();
    mUnk_c4 = data_ov121_0218df6c[v1];
    s32 v3 = mUnk_08 & 3;
    if (v3 != 0) {
        mUnk_dc.x = data_ov121_0218df5c[v3][mUnk_2bd];
        return;
    }
    if (v1 != 0) {
        mUnk_dc.x = data_ov121_0218df68[v2];
    }
}

void UnkStruct_0218e0e4::func_ov121_0218db78() {
    (this->*mUnk_484)();
}

BOOL UnkStruct_0218e0e4::func_ov121_0218dbb4(Unk0218e0e4Fn a) {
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

s32 UnkStruct_0218e0e4::func_v15() {
    if (!mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4bd), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL func_ov121_0218dcbc(void) {
    func_02009c64(0x4bd, 0);
    return TRUE;
}

UnkStruct_0201325c *func_ov121_0218dce0(void) {
    return new UnkStruct_0218e0e4;
}

Unk0204c9a4W data_ov121_0218e0d0 = {{func_ov121_0218dce0, 0xb9, 0xe2}, func_ov121_0218dcbc};
const Unk020abcfcB data_ov121_0218df2c = {0x16002001, -0x14000, 0x13000, 0x30000};
const s16 data_ov121_0218df5c[4][2] = {{0, 0}, {0x1000, -0x1000}, {0x1800, -0x1800}, {0x2000, -0x2000}};
const Unk020abcfcB data_ov121_0218df4c = {0x16002001, 0x4000, 0x2c000, 0x18000};
const Unk020abcfcB data_ov121_0218df3c = {0x6002001, -0x14000, 0x13000, 0};
const s32 data_ov121_0218df6c[5] = {0x10, 0x20, 0x40, 0x60, 0x80};
const Unk020a47a0 data_ov121_0218df80 = {0,   0x1f000, 0x18000, 0x18000, 4,
                                         0xa, 0x93,    0,       0,       (Unk020a4820Fn) func_ov121_0218d700};

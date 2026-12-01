#include "ov066/code_0217784c_ov066.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "ov042/unk_types.h"
#include "ov042/code_0214e308.h"
#include "itcm/code_01ffd0b0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_02178b04::func_ov066_0217784c(s32 a) {
    s32 v3;
    s32 v4;
    s8 v1 = mUnk_5df;
    if (v1 == 0) {
        mUnk_2c6 = mUnk_2c6 | 0x120;
        mUnk_5e2 = -1;
        mUnk_5d8 = 0x60;
        mUnk_2c6 = mUnk_2c6 | 0x80;
        mUnk_5df = mUnk_5df + 1;
    } else if (v1 == -1) {
        mUnk_2c6 = mUnk_2c6 & ~0x80;
    } else {
        if (mUnk_5d4 < 0x2280 && func_ov066_021779e4() != 0) {
            func_ov000_02099884(mUnk_3e4);
            return 1;
        }
        if (mUnk_ec.x < 0x1000) {
            s32 v2 = mUnk_ec.x + 0x40;
            if (v2 > 0x1000) {
                v2 = 0x1000;
            }
            mUnk_ec.x = v2;
            mUnk_ec.y = v2;
            mUnk_ec.z = v2;
            v3 = mUnk_ec.x;
            v4 = mUnk_ec.y;
            v3 = (s32) v3;
            mUnk_120.mUnk_14.mUnk_00 = (s32) ((s64) data_ov066_021788b0.mUnk_00 * v3 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_04 = (s32) ((s64) data_ov066_021788b0.mUnk_04 * v4 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_08 = (s32) ((s64) data_ov066_021788b0.mUnk_08 * v3 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_0c = (s32) ((s64) data_ov066_021788b0.mUnk_0c * v4 + 0x800 >> 12);
        }
        func_ov000_020a0a70();
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            func_020433f8((s16 *) (&mUnk_9c.mUnk_06), 0, 0xc0);
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02178b04::func_ov066_021779e4() {
    mUnk_5d4 = mUnk_5d4 - 0x5c;
    if (mUnk_5d4 < 0x2280) {
        if (mUnk_5da & 2) {
            mUnk_11d = 1;
        } else {
            mUnk_11d = 0;
        }
        mUnk_5da = mUnk_5da + 1;
        if (mUnk_5d4 <= 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_02178b04::func_ov066_02177a40() {
    mUnk_3f4[1].func_02019440(2, 0x40000000, 0x800, 0);
    mUnk_5e0 = mUnk_5e0 | 2;
    mUnk_5b4.x = mUnk_5c.x;
    mUnk_5b4.y = mUnk_5c.y;
    mUnk_5b4.z = mUnk_5c.z;
    mUnk_5c4.mUnk_04 = mUnk_9c.mUnk_04;
    mUnk_5c4.mUnk_06 = mUnk_9c.mUnk_06;
    mUnk_5c4.mUnk_08 = mUnk_9c.mUnk_08;
    mUnk_5d0 = 0x1000;
    mUnk_120.func_ov000_020a4658();
}

BOOL UnkStruct_02178b04::func_ov066_02177ac8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mUnk_5df;
    if (v2 == 0) {
        UnkStruct_021526e0 *v3 = (UnkStruct_021526e0 *) func_ov042_0214e420(&mUnk_5c, ((mUnk_08 & 1) << 4) | 1);
        if (v3 != 0) {
            v3->mUnk_5e8 = mUnk_04;
            v3->mUnk_627 = 1;
            mUnk_5ac = v3->mUnk_04;
        }
        mUnk_3f4[1].func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_5df = mUnk_5df + 1;
    } else if (v2 != -1) {
        UnkStruct_021284e8 *v4 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s32 v5 = v4->mUnk_11e;
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v5];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mUnk_cc.x == mUnk_dc.x) {
            func_ov066_02177fd8(v5);
        }
        func_02043604((s16 *) &mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            func_ov066_021785cc(data_ov066_02178a90, 0);
            return TRUE;
        }
        if ((((u32) mUnk_3f4[1].mUnk_90.mUnk_04 << 4) >> 16) == 0x3b && mUnk_5ac != 0) {
            UnkStruct_021526e0 *v6 = (UnkStruct_021526e0 *) func_0204d6a8(mUnk_5ac);
            if (v6 != 0) {
                v6->mUnk_627 = 0;
                func_ov066_02177cfc((UnkStruct_020986e0 *) v6);
            }
            mUnk_5ac = 0;
        }
        if (mUnk_3f4[1].mUnk_90.func_0201fe34() != 0) {
            func_ov066_021785cc(data_ov066_02178ac0, 0);
            return TRUE;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177cfc(UnkStruct_020986e0 *a) {
    s32 v1;
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1, 0);
    s32 v3 = v2->mUnk_cc.x >> 1;
    u8 v4 = ((u32) v1 & 0x80000000) >> 31;
    s32 v5 = v1;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 < 0x20) {
        if (v4 != 0) {
            v3 = v3 - 0x200;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x200;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    } else {
        if (v4 != 0) {
            v3 = v3 - 0x800;
            if (v3 < -0x2000) {
                v3 = -0x2000;
            }
        } else {
            v3 = v3 + 0x800;
            if (v3 > 0x2000) {
                v3 = 0x2000;
            }
        }
    }
    a->mUnk_2bd = ((u32) v3 & 0x80000000) >> 31;
    a->mUnk_cc.x = v3;
    a->mUnk_cc.y = 0x3000;
    a->mUnk_cc.z = 0;
}

BOOL UnkStruct_02178b04::func_ov066_02177dc8(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mUnk_5df;
    s8 v4 = v2->mUnk_11e;
    if (v3 == 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov066_021788a4, 0, 0, 0);
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        func_ov066_02177fd8(v4);
        mUnk_c4 = 0x60;
        mUnk_5df = mUnk_5df + 1;
    } else if (v3 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        if (mUnk_cc.x == mUnk_dc.x) {
            func_ov066_02177fd8(v4);
        }
        func_02043604((s16 *) &mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        if ((mUnk_08 & 0x10) && mUnk_2ca != 0) {
            func_ov066_021785cc(data_ov066_02178ad8, 0);
            return TRUE;
        }
        if (mUnk_5d8 != 0) {
            mUnk_5d8 = mUnk_5d8 - 1;
        } else {
            if (func_ov000_020a0bf8((s32) this, 0x28) < 4) {
                func_ov066_021785cc(data_ov066_02178ad0, 0);
                return TRUE;
            }
            mUnk_5d8 = 0x8c;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02177fd8(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    s32 v2 = func_0200acc4(a);
    s32 v3 = v1->mUnk_5c.x;
    if (v3 <= v2 - 0x18000) {
        if (mUnk_5c.x > v2 + 0x18000) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    } else if (v3 >= v2 + 0x18000) {
        if (mUnk_5c.x > v2 - 0x18000) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    } else {
        if (mUnk_5c.x > v2) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
    }
}

BOOL UnkStruct_02178b04::func_ov066_02178088(s32 a) {
    s32 v1[2];
    UnkStruct_021284e8 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
    s8 v3 = mUnk_5df;
    s8 v4 = v2->mUnk_11e;
    if (v3 == 0) {
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        mUnk_5e3 = 0;
        if (mUnk_5c.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
            mUnk_dc.x = data_ov066_0217889c[1];
        } else {
            mUnk_dc.x = data_ov066_0217889c[0];
        }
        mUnk_cc.x = -mUnk_dc.x;
        mUnk_c4 = 0x120;
        s32 v9 = mUnk_ec.x;
        s32 v10 = mUnk_ec.y;
        mUnk_120.mUnk_14.mUnk_00 = (s32) ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_04 = (s32) ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_08 = (s32) ((s64) data_ov066_021788b0.mUnk_08 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_0c = (s32) ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x93;
        func_02012398(0x7d, &mUnk_5c);
        mUnk_5df = mUnk_5df + 1;
    } else if (v3 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        if (mUnk_cc.x == mUnk_dc.x) {
            if (mUnk_5e3 < 3) {
                mUnk_5e3 = mUnk_5e3 + 1;
            }
            if (mUnk_5c.x > data_ov000_020cae1c[v4] + (data_ov000_020cada4[v4] >> 1)) {
                mUnk_dc.x = data_ov066_0217889c[1];
            } else {
                mUnk_dc.x = data_ov066_0217889c[0];
            }
            mUnk_c4 = mUnk_c4 - 0x60;
            if (mUnk_c4 < 0x60) {
                mUnk_c4 = 0x60;
            }
        }
        func_02043604((s16 *) (&mUnk_9c.mUnk_06), func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        s32 v5 = mUnk_ec.x + 0x20;
        if (v5 > 0x1000) {
            v5 = 0x1000;
            if (mUnk_5e3 == 3) {
                mUnk_ec.x = v5;
                mUnk_ec.y = v5;
                mUnk_ec.z = v5;
                s32 v9 = mUnk_ec.x;
                s32 v10 = mUnk_ec.y;
                mUnk_120.mUnk_14.mUnk_00 = (s32) ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_04 = (s32) ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_08 = (s32) (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
                mUnk_120.mUnk_14.mUnk_0c = (s32) ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
                func_ov066_021785cc(data_ov066_02178ae0, 0);
                return 1;
            }
        } else if (v5 > 0x800) {
            mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x93;
        }
        mUnk_ec.x = v5;
        mUnk_ec.y = v5;
        mUnk_ec.z = v5;
        s32 v9 = mUnk_ec.x;
        s32 v10 = mUnk_ec.y;
        mUnk_120.mUnk_14.mUnk_00 = (s32) ((s64) data_ov066_021788b0.mUnk_00 * v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_04 = (s32) ((s64) data_ov066_021788b0.mUnk_04 * v10 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_08 = (s32) (data_ov066_021788b0.mUnk_08 * (s64) v9 + 0x800 >> 12);
        mUnk_120.mUnk_14.mUnk_0c = (s32) ((s64) data_ov066_021788b0.mUnk_0c * v10 + 0x800 >> 12);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return 1;
}

BOOL UnkStruct_02178b04::func_ov066_02178468(s32 a) {
    s32 v1[2];
    if (mUnk_5e0 & 2) {
        return TRUE;
    }
    s8 v2 = mUnk_5df;
    if (v2 == 0) {
        mUnk_3f4[1].func_02019440(0, 0, 0x800, 0);
        mUnk_c4 = 0x60;
        mUnk_dc.x = 0x2000;
        mUnk_5df = mUnk_5df + 1;
    } else if (v2 != -1) {
        UnkStruct_021284e8 *v3 = func_ov066_02176930(mUnk_5dc, &v1[0], &v1[1]);
        s8 v4 = v3->mUnk_11e;
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        UnkStruct_02039208 *v7 = &data_ov000_020caed8[v4];
        mUnk_5c.x = mUnk_5c.x + v7->x;
        mUnk_1d0.func_01fff93c(0);
        func_02043604((s16 *) &mUnk_9c.mUnk_06, func_02043b6c(v1[0], -v1[1]), 0x10, 0x200);
        mUnk_3f4[0].mUnk_90.func_0201feb8();
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        mUnk_544.func_02018c54();
    }
    return TRUE;
}

void UnkStruct_02178b04::func_ov066_02178598(s32 a) {
    (this->*mUnk_570)(a);
}

BOOL UnkStruct_02178b04::func_ov066_021785cc(Unk02178b04Fn a, s32 b) {
    if (mUnk_570 != a) {
        if (mUnk_570 != 0) {
            mUnk_5df = -1;
            (this->*mUnk_570)(b);
        }
        mUnk_578 = mUnk_570;
        mUnk_570 = a;
        mUnk_5df = 0;
        (this->*mUnk_570)(b);
    }
    return TRUE;
}

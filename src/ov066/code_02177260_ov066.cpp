#include "ov066/code_02177260_ov066.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov066_02177260_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02178b04::func_ov066_02177260(s32 a) {
    s32 v6;
    s32 v7;
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_5e2);
    UnkStruct_020a6c28 *v8 = (UnkStruct_020a6c28 *) &v1->mUnk_1d0;
    v1->mUnk_780 = v1->mUnk_780 | 0x200000;
    s8 v2 = mUnk_5df;
    if (v2 == 0) {
        func_02022b64(0xcb, &mUnk_5c);
        data_ov000_020caccc[v1->mUnk_11e] = 1;
        UnkStruct_02039208 *v3 = &v1->mUnk_5c;
        mUnk_5c.x = v3->x;
        mUnk_5c.y = v3->y;
        mUnk_5c.z = v3->z;
        UnkStruct_020391f8 *v4 = (UnkStruct_020391f8 *) ((u8 *) v1 + 0x9c);
        mUnk_9c.mUnk_04 = v4->mUnk_04;
        mUnk_9c.mUnk_06 = v4->mUnk_06;
        mUnk_9c.mUnk_08 = v4->mUnk_08;
        v1->mUnk_b4 = 0;
        mUnk_2bd = v1->mUnk_2bd;
        mUnk_cc.y = -0x1800;
        mUnk_2c6 = mUnk_2c6 | 0x80;
        mUnk_5df = mUnk_5df + 1;
    } else if (v2 == -1) {
        mUnk_5e2 = -1;
        v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
        v1->mUnk_754 = 0;
        data_ov000_020caccc[v1->mUnk_11e] = 0;
        mUnk_5c.z = 0x80000;
        mUnk_2c6 = mUnk_2c6 & ~0x80;
    } else {
        if (func_ov066_021779e4() != 0) {
            mUnk_5e2 = -1;
            v1->mUnk_780 = v1->mUnk_780 & ~0x100000;
            v1->mUnk_754 = 0;
            func_ov000_02099884(mUnk_3e4);
            return TRUE;
        }
        if (v1->mUnk_754 != mUnk_04) {
            func_ov066_021785cc(data_ov066_02178ab8, 0);
            return TRUE;
        }
        if (mUnk_ec.x < 0x1000) {
            s32 v5 = mUnk_ec.x + 0x40;
            if (v5 > 0x1000) {
                v5 = 0x1000;
            }
            mUnk_ec.x = v5;
            mUnk_ec.y = v5;
            mUnk_ec.z = v5;
            v6 = mUnk_ec.x;
            v7 = mUnk_ec.y;
            v6 = (s32) v6;
            mUnk_120.mUnk_14.mUnk_00 = (s32) ((s64) data_ov066_021788b0.mUnk_00 * v6 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_04 = (s32) ((s64) data_ov066_021788b0.mUnk_04 * v7 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_08 = (s32) ((s64) data_ov066_021788b0.mUnk_08 * v6 + 0x800 >> 12);
            mUnk_120.mUnk_14.mUnk_0c = (s32) ((s64) data_ov066_021788b0.mUnk_0c * v7 + 0x800 >> 12);
        }
        if (*(u32 *) ((u8 *) v8 + 0x7c) & 0x1f40) {
            if (func_ov066_02177260_inline(v1->mUnk_7ac, 3) != 0) {
                func_ov066_021785cc(data_ov066_02178a78, 0);
                return TRUE;
            }
            if (mUnk_cc.y < 0) {
                mUnk_cc.y = 0;
                if (v8->func_ov000_020a8140() != 0x3000) {
                    mUnk_5c.y = v1->mUnk_5c.y;
                } else {
                    mUnk_5c.y = -((-v1->mUnk_5c.y) & -0x10000);
                }
            }
        }
        if (v1->mUnk_788 & 0xc00) {
            mUnk_cc.x = 0;
            mUnk_5c.x = v1->mUnk_5c.x;
        }
        if (v1->mUnk_788 & 2) {
            mUnk_cc.y = 0;
            mUnk_5c.y = v1->mUnk_5c.y;
        }
        if (v1->mUnk_7a0 != 0) {
            if (func_ov066_02177260_inline(v1->mUnk_7ac, 3) != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = -0x1300;
            } else if (v1->func_ov011_0212c8ec() != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = 0xd00;
            } else if (v1->func_ov011_0212c8dc() != 0) {
                mUnk_bc = -0x100;
                mUnk_c0 = -0x1300;
            } else {
                mUnk_bc = -0x80;
                mUnk_c0 = -0x300;
            }
            if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8cc() != 0) {
                mUnk_2bd = 1;
                mUnk_c4 = 0x100;
                mUnk_dc.x = -0x1000;
            } else if (((UnkStruct_020986e0 *) v1)->func_ov011_0212c8bc() == 0) {
                mUnk_c4 = 0x80;
                mUnk_dc.x = 0;
            } else {
                mUnk_2bd = 0;
                mUnk_c4 = 0x100;
                mUnk_dc.x = 0x1000;
            }
        } else {
            mUnk_c4 = 0x80;
            mUnk_bc = -0x80;
            mUnk_dc.x = 0;
            mUnk_c0 = -0x300;
        }
        if (mUnk_2bd == 1) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - 0x200;
            if (mUnk_9c.mUnk_06 < -0x2000) {
                mUnk_9c.mUnk_06 = -0x2000;
            }
        } else {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x200;
            if (mUnk_9c.mUnk_06 > 0x2000) {
                mUnk_9c.mUnk_06 = 0x2000;
            }
        }
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_020a0a70();
        s32 v9 = data_ov000_020cae1c[mUnk_5e2];
        if (v9 > mUnk_5c.x) {
            mUnk_5c.x = v9;
            if (mUnk_cc.x < 0) {
                mUnk_cc.x = 0;
            }
        } else {
            s32 v10 = v9 + data_ov000_020cada4[mUnk_5e2];
            if (v10 < mUnk_5c.x) {
                mUnk_5c.x = v10;
                if (mUnk_cc.x > 0) {
                    mUnk_cc.x = 0;
                }
            }
        }
        s32 v11 = data_ov000_020ca2b4;
        if (v11 != 0 && mUnk_5c.x > v11) {
            mUnk_5c.x = v11;
            if (mUnk_cc.x > 0) {
                mUnk_cc.x = 0;
            }
        }
        s32 v12 = mUnk_5e2;
        if (-data_ov000_020cad94[v12] < mUnk_5c.y + 0x10000) {
            mUnk_5c.y = -0x10000 - data_ov000_020cad74[v12];
            if (mUnk_cc.y > 0) {
                mUnk_cc.y = 0;
            }
        }
        UnkStruct_02039208 *v13 = &v1->mUnk_5c;
        v13->x = mUnk_5c.x;
        v13->y = mUnk_5c.y;
        v13->z = mUnk_5c.z;
        UnkStruct_020391f8 *v14 = (UnkStruct_020391f8 *) ((u8 *) v1 + 0x9c);
        v14->mUnk_04 = mUnk_9c.mUnk_04;
        v14->mUnk_06 = mUnk_9c.mUnk_06;
        v14->mUnk_08 = mUnk_9c.mUnk_08;
        v1->mUnk_2bd = mUnk_2bd;
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

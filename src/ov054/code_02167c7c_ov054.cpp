#include "ov054/code_02167c7c_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"

s32 UnkStruct_0217084c::func_v0() {
    u16 v1 = mUnk_0c;
    mUnk_408 = mUnk_08;
    mUnk_3f8 = 0;
    mUnk_400 = 0;
    mUnk_414 = data_ov000_020ca2a4.mUnk_00b[0] - 1;
    mUnk_3b4 = 1;
    if (v1 == 0x89) {
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_3f8 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        u8 v2 = mUnk_408 >> 24;
        if (v2 != 0) {
            mUnk_3f8 |= (u64) 1 << (v2 - 1);
        }
        u8 v3 = mUnk_408 >> 16;
        if (v3 != 0) {
            mUnk_3f8 |= (u64) 1 << (v3 - 1);
        }
        u8 v4 = mUnk_408 >> 8;
        if (v4 != 0) {
            mUnk_3f8 |= (u64) 1 << (v4 - 1);
        }
        func_ov054_021692f4(&data_ov054_02172634);
    } else if (v1 == 0x8a) {
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_3f8 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        u8 v5 = mUnk_408 >> 24;
        if (v5 != 0) {
            mUnk_3f8 |= (u64) 1 << (v5 - 1);
        }
        u8 v6 = mUnk_408 >> 16;
        if (v6 != 0) {
            mUnk_3f8 |= (u64) 1 << (v6 - 1);
        }
        u8 v7 = mUnk_408 >> 8;
        if (v7 != 0) {
            mUnk_3f8 |= (u64) 1 << (v7 - 1);
        }
        func_ov054_021692f4(&data_ov054_0217263c);
    } else if (v1 == 0x8b) {
        mUnk_415 = mUnk_416 = mUnk_417 = mUnk_418 = 0xff;
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_415 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        }
        u8 v8 = mUnk_408 >> 24;
        if (v8 != 0) {
            mUnk_416 = v8 - 1;
        }
        u8 v9 = mUnk_408 >> 16;
        if (v9 != 0) {
            mUnk_417 = v9 - 1;
        }
        u8 v10 = mUnk_408 >> 8;
        if (v10 != 0) {
            mUnk_418 = v10 - 1;
        }
        mUnk_3f8 |= (u64) 1 << mUnk_414;
        func_ov054_021692f4(&data_ov054_0217262c);
    } else if (v1 == 0x8c) {
        mUnk_40c = (u8) (mUnk_408 >> 24);
        mUnk_417 = (mUnk_408 >> 16) & 0xf;
        mUnk_416 = (mUnk_408 >> 20) & 0xf;
        mUnk_415 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        mUnk_3f8 |= (u64) 1 << mUnk_415;
        func_ov054_021692f4(&data_ov054_0217265c);
    } else if (v1 == 0x8d) {
        mUnk_419 = data_ov000_020ca2a4.mUnk_00b[1];
        mUnk_415 = mUnk_408 >> 24;
        mUnk_416 = mUnk_408 >> 16;
        mUnk_417 = (mUnk_408 >> 12) & 0xf;
        mUnk_418 = (mUnk_408 >> 8) & 0xf;
        mUnk_3f8 |= (u64) 1 << mUnk_414;
        func_ov054_021692f4(&data_ov054_02172654);
    } else if (v1 == 0x8e) {
        mUnk_419 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        mUnk_415 = mUnk_408 >> 24;
        mUnk_413 = mUnk_419;
        mUnk_416 = (mUnk_408 >> 4) & 0xf;
        mUnk_40e = mUnk_415 * 10;
        func_ov054_021692f4(&data_ov054_0217264c);
    } else {
        u32 v11 = mUnk_408;
        s32 v12 = 0;
        BOOL v13 = 0;
        if ((v11 & 1) == 0) {
            if ((v11 & 0x10) != 0) {
                v13 = 1;
                v12 = (u8) (mUnk_08 >> 24);
            }
            if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
                func_ov000_020995a4((u8) (data_ov000_020ca2a4.mUnk_00b[0] - 1), v12, v13, 0, 0);
            }
            if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
                func_ov000_020995a4((u8) (data_ov000_020ca2a4.mUnk_00b[1] - 1), v12, v13, 0, 0);
            }
        }
        ((UnkStruct_0201325c *) this)->func_0204d08c();
    }
    return 1;
}

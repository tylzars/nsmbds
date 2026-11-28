#include "ov130/code_0212f168_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0200e73c.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "main/code_02006b64.h"
#include "main/unk_types.h"
#include "main/code_0201fb30.h"
#include "main/code_02024f1c.h"

// non-matching: mUnk_1c9 is loaded into r1 and mUnk_1ca into r0 (+0x18c, +0x218), not mUnk_1ca into r1 and mUnk_1c9
// into r0, with add r0, r1, #1, not add r0, r0, #1; data_ov130_02137bf0 in r6, quotient in r7, table base in r2, not
// r2, r6, r3
// (+0x4d0); 12 words differ (first +0x18c)
s32 UnkStruct_02138d48::func_v6() {
    u8 v1;
    u8 v2;
    u32 v3;
    s32 v4;
    u16 v7;
    u8 *v5;
    v1 = mUnk_1cd == 3 ? 7 : 5;
    switch (mUnk_1c5) {
        case 0:
            if (func_0200e73c() != 0) {
                mUnk_1c5 = 1;
            }
            break;
        case 1:
            if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
                if (mUnk_1cd != 4) {
                    mUnk_1ac = (func_0200e6f4() >> 16) % 120 + 120;
                    mUnk_1a8 = 0;
                    mUnk_1b4 = 0;
                    mUnk_1c4 = 0;
                    mUnk_1b8 = 6;
                    mUnk_1c5 = 5;
                } else {
                    mUnk_1ac = 90;
                    mUnk_1a8 = 0;
                    mUnk_1b4 = 0;
                    mUnk_1c4 = 0;
                    mUnk_1b8 = 6;
                    mUnk_1c9 = 0;
                    mUnk_1ca = 5;
                    mUnk_1c5 = 2;
                }
            }
            break;
        case 2:
            v2 = data_02088804 != 2 ? 3 : 4;
            mUnk_1a8 = mUnk_1a8 + 1;
            mUnk_1b4 = mUnk_1b4 + 1;
            if (mUnk_1a8 < mUnk_1ac) {
                if (mUnk_1b4 == mUnk_1b8) {
                    mUnk_1b4 = 0;
                    mUnk_1c4 = mUnk_1c4 + 1;
                    mUnk_1c9 = (func_0200e6f4() >> 18) % v2;
                    if (mUnk_1c9 == mUnk_1ca) {
                        mUnk_1c9++;
                        if (mUnk_1c9 == v2) {
                            mUnk_1c9 = 0;
                        }
                    }
                    mUnk_1ca = mUnk_1c9;
                    func_ov130_0212ef6c();
                    if (mUnk_1c4 >= 1) {
                        if (mUnk_1b8 < 19) {
                            mUnk_1b8 = mUnk_1b8 + 2;
                        }
                    }
                    func_ov130_021232bc(130);
                }
            } else if (mUnk_1b4 == mUnk_1b8) {
                mUnk_1b4 = 0;
                mUnk_1c9 = (func_0200e6f4() >> 18) % v2;
                if (mUnk_1c9 == mUnk_1ca) {
                    mUnk_1c9 = mUnk_1c9 + 1;
                    if (mUnk_1c9 == v2) {
                        mUnk_1c9 = 0;
                    }
                }
                mUnk_1ca = mUnk_1c9;
                func_ov130_0212ef6c();
                mUnk_1cd = mUnk_1c9;
                func_ov130_0212efe4();
                func_ov130_0212f094();
                func_ov130_021232bc(131);
                func_ov130_021236b0(32);
                mUnk_1b0 = 120;
                mUnk_1cc = 0;
                mUnk_1cb = 0;
                func_ov130_0212ef6c();
                mUnk_1c5 = 3;
            }
            break;
        case 3:
            mUnk_1cc = mUnk_1cc + 1;
            if (mUnk_1cc >= 8) {
                mUnk_1cc = 0;
                mUnk_1cb = mUnk_1cb + 1;
                if (mUnk_1cb >= 6) {
                    mUnk_1cb = 0;
                }
                func_ov130_0212ef6c();
            }
            mUnk_1b0 = mUnk_1b0 - 1;
            if (mUnk_1b0 == 0) {
                mUnk_1c5 = 4;
            }
            break;
        case 4:
            mUnk_1cc = mUnk_1cc + 1;
            if (mUnk_1cc >= 8) {
                mUnk_1cc = 0;
                mUnk_1cb = mUnk_1cb + 1;
                if (mUnk_1cb >= 6) {
                    mUnk_1cb = 0;
                }
                func_ov130_0212ef6c();
            }
            func_02023b6c(data_0208b5b4 - 32, 0);
            if (data_0208b5b4 > -256) {
                break;
            }
            func_02023b6c(-256, 0);
            if (mUnk_1c8 - 1 != 0) {
                func_0201846c(128, 0, 0, 1, 0);
                func_ov130_021236b0(18);
            } else {
                func_0201846c(127, 0, 0, 1, 0);
            }
            func_ov130_021236b0(19);
            mUnk_1c5 = 1;
            break;
        case 5:
            mUnk_1a8 = mUnk_1a8 + 1;
            mUnk_1b4 = mUnk_1b4 + 1;
            if (mUnk_1a8 < mUnk_1ac) {
                if (mUnk_1b4 == mUnk_1b8) {
                    mUnk_1b4 = 0;
                    mUnk_1c6 = mUnk_1c6 - 1;
                    if (mUnk_1c6 == 255) {
                        mUnk_1c6 = v1;
                        mUnk_1c4 = mUnk_1c4 + 1;
                    }
                    if (mUnk_1c4 >= 1) {
                        if (mUnk_1b8 < 21) {
                            mUnk_1b8 = mUnk_1b8 + 2;
                        }
                    }
                    func_ov130_021232bc(130);
                }
            } else if (mUnk_1b4 == mUnk_1b8) {
                mUnk_1b4 = 0;
                mUnk_1c6 = mUnk_1c6 - 1;
                if (mUnk_1c6 == 255) {
                    mUnk_1c6 = v1;
                }
                v5 = &data_ov130_0213acac[mUnk_1c6];
                if (*v5 == 0) {
                    *v5 = 1;
                    func_ov130_021232bc(131);
                    mUnk_1ac = 90;
                    mUnk_1a8 = 0;
                    v4 = mUnk_1cd * 6 + mUnk_1c6;
                    v3 = (u32) data_ov130_02137bf0 / 10;
                    v7 = data_ov130_02138d0c[v4];
                    if (v3 != 0) {
                        s32 v6 = 0;
                        do {
                            if (v7 == data_ov130_02137df8[v6][0]) {
                                data_ov130_02137df0 = v6;
                                data_0203d318 = data_ov130_02137df8[v6][0];
                                func_ov130_02122780();
                                data_ov130_021395ec = data_ov130_02137df8[v6][0];
                                data_ov130_02137dec = data_ov130_02137dfa[v6][0];
                                data_ov130_02137de0 = data_ov130_02137dfc[v6][0];
                                data_ov130_02137de8 = data_ov130_02137dfe[v6][0];
                                data_ov130_021395e4 = data_ov130_02137e00[v6][0];
                                break;
                            }
                            v6 = v6 + 1;
                        } while (v6 < v3);
                    }
                    func_ov130_0212ef70(0);
                    data_ov130_0213acb4 = 0;
                    func_0201846c(129, 0, 0, 1, 0);
                    mUnk_1a4 = 0;
                    mUnk_1b0 = 90;
                    mUnk_1c5 = 6;
                } else {
                    func_ov130_021232bc(130);
                }
            }
            break;
        case 6:
            if (mUnk_1b0 != 0) {
                mUnk_1b0 = mUnk_1b0 - 1;
                if (mUnk_1b0 == 0) {
                    func_ov130_0212ef70(1);
                    mUnk_1c5 = 7;
                }
            }
            break;
        case 7:
            mUnk_1a8 = mUnk_1a8 + 1;
            if (mUnk_1a8 != mUnk_1ac) {
                mUnk_1a4 = func_ov130_02123108(mUnk_1a4, 132, 0);
            } else {
                if (mUnk_1c8 == func_ov130_02137460()) {
                    if (func_ov130_02137460() < 3) {
                        data_ov130_0213acb4 = (func_0200e6f4() >> 16) % 3;
                    } else if (func_ov130_02137460() < 5) {
                        data_ov130_0213acb4 = ((func_0200e6f4() >> 16) & 3) + 4;
                    } else {
                        data_ov130_0213acb4 = (func_0200e6f4() >> 16) % 5 + 5;
                    }
                } else if (func_ov130_02137460() > 2) {
                    data_ov130_0213acb4 = (func_0200e6f4() >> 16) % 3 + 1;
                } else {
                    data_ov130_0213acb4 = (func_0200e6f4() >> 16) % 3;
                }
                func_ov130_021232bc(133);
                func_0201846c(130, 0, 0, 1, 0);
                func_ov130_021236b0(20);
                mUnk_1b0 = 120;
                mUnk_1c5 = 8;
            }
            break;
        case 8:
            if (mUnk_1b0 != 0) {
                mUnk_1b0 = mUnk_1b0 - 1;
            }
            if (mUnk_1b0 == 0) {
                func_ov130_02137450(mUnk_1c8);
                func_ov130_02137430(mUnk_1c6);
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                func_02024bec(0x151, 0, 0);
                data_ov130_0213ace4 = 1;
            }
            break;
    }
    return 1;
}

#include "ov130/code_02130ef8_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_0200a234.h"
#include "main/code_02021108.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "code_02063894.h"
#include "code_02043fe0.h"
#include "code_02043380.h"
#include "code_020459ac.h"

UnkStruct_02138da0 data_ov130_0213acb8;

void UnkStruct_02138de4::func_ov130_02130ef8(s32 a) {
    mUnk_748 = 0;
    s32 v1 = -1;
    if (func_ov130_021374a0() == 0) {
        return;
    }
    if (a == 3 && data_02088804 >= 3) {
        v1 = 123;
    } else {
        switch (a) {
            case 0:
                v1 = 119;
                break;
            case 1:
                v1 = 120;
                break;
            case 2:
                v1 = 121;
                break;
            case 3:
                v1 = 122;
                break;
        }
    }
    if (v1 < 0) {
        return;
    }
    func_0201846c(v1, 0, 0, 1, 0);
}

void UnkStruct_02138de4::func_v12() {}

u8 UnkStruct_02138de4::func_ov130_02130fa8() {
    return mUnk_524.func_ov130_02136ab8();
}

void UnkStruct_02138de4::func_ov130_02130fc0() {
    for (s32 v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_74c[data_ov130_0213accc[(u8) v1]].func_v3();
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        mUnk_68[v2].func_ov130_021300a0(v2 == mUnk_518);
    }
    mUnk_88c.func_v3();
    mUnk_8ec.func_v3();
}

u8 UnkStruct_02138de4::func_ov130_02131080() {
    return mUnk_524.func_ov130_02136ab8();
}

s32 UnkStruct_02138de4::func_ov130_02131098() {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
    return 1;
}

s32 UnkStruct_02138de4::func_v9() {
    if (mUnk_940 == 1) {
        func_ov130_02131080();
    } else if (mUnk_744 == 1) {
        func_ov130_02130fa8();
    } else {
        func_ov130_02130fc0();
    }
    return 1;
}

static inline BOOL func_ov130_02131120_inline(s32 a) {
    BOOL v1;
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    return v1;
}

static inline BOOL func_ov130_02131120_inline_b(s32 a) {
    return a != 0;
}

s32 UnkStruct_02138de4::func_v6() {
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) == 0) {
        return 1;
    }
    switch (mUnk_64) {
        case 0: {
            for (s32 v1 = 0; v1 < 4; v1++) {
                mUnk_68[v1].func_ov130_021301c0();
            }
            Unk020391e8 v2;
            func_02045fb8(&v2, (Unk020391e8 *) &mUnk_68[3].mUnk_00, &mUnk_68[3].mUnk_0c.mUnk_04);
            s32 v3 = func_02045dbc(&v2) == 0;
            v2.mUnk_00 = data_020391e8;
            if (v3 != 0) {
                mUnk_88c.mUnk_58 = 1;
                mUnk_8ec.mUnk_4c = 1;
                mUnk_64 = 1;
            }
            return 1;
        }
        case 1:
            mUnk_88c.func_v2();
            mUnk_8ec.func_v2();
            func_02043fe0((Unk02043fe0 *) &mUnk_f8, (Unk02043fe0 *) &mUnk_104, 0x400, 0x20000, 0x800);
            if ((!func_ov130_02131120_inline_b(mUnk_88c.mUnk_3c)) == 1 &&
                (!func_ov130_02131120_inline_b(mUnk_8ec.mUnk_3c)) == 1 && mUnk_f8.mUnk_04 == mUnk_104.mUnk_04) {
                mUnk_64 = 2;
                func_02023b6c(mUnk_110, mUnk_114);
                if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
                    func_02023b44(0, 0);
                } else {
                    func_02023b44(0x100, 0);
                }
                data_0208b5e4 = (u32) &data_ov130_0213acb8;
            } else {
                func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
                func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
            }
            return 1;
        case 2:
            data_0208b5e4 = 0;
            mUnk_64 = 3;
            return 1;
        case 3:
        default:
            break;
    }
    mUnk_88c.func_v2();
    mUnk_8ec.func_v2();
    if (mUnk_940 == 1) {
        func_ov130_02130ca8();
    } else if (mUnk_744 == 1) {
        func_ov130_02130d30();
    } else if (mUnk_520 == 0 && func_ov130_02122758(func_ov130_021374c8()) != 0) {
        mUnk_744 = 1;
        func_ov130_02130d94();
        func_ov130_02130dd4();
        mUnk_524.func_ov130_02136a5c(1);
    } else {
        mUnk_745 = 0;
        mUnk_746 = 0;
        if (mUnk_748 > 0) {
            mUnk_748--;
            if (mUnk_748 == 0) {
                func_ov130_02130ef8(data_ov130_021395f0);
            }
        }
        if (func_0200a4c8(0, 0xffff) != 0) {
            func_ov130_021232bc(9);
        } else {
            for (s32 v4 = 0; v4 < 4; v4++) {
                if ((data_02088854[v4] & 2) != 0 && v4 != func_ov130_021374c8()) {
                    BOOL v5 = func_ov130_02131120_inline(v4);
                    if (v5 != 0) {
                        func_ov130_021232bc(9);
                        break;
                    }
                }
            }
        }
        func_020442b0((u32 *) data_0208b5e8);
        func_0200e6f4();
        func_ov130_02130ef4();
        func_ov130_02130990();
        func_ov130_02130680();
        func_ov130_0213062c();
        if (mUnk_745 == 0 && mUnk_746 == 1) {
            func_ov130_021232bc(9);
        }
    }
    return 1;
}

s32 UnkStruct_02138de4::func_v3() {
    return 1;
}

void UnkStruct_02138de4::func_ov130_02131538(s32 a) {
    void *v1;
    switch (data_ov130_021395f0) {
        case 0:
            v1 = func_020087f0(0xd816);
            break;
        case 1:
            v1 = func_020087f0(0xd818);
            break;
        case 2:
            v1 = func_020087f0(0xd819);
            break;
        case 3:
        default:
            v1 = func_020087f0(0xd815);
            break;
    }
    func_02007684(v1, 0x200);
    s32 v2 = a % 9;
    GXS_LoadBGPltt((u8 *) v1 + v2 * 0x40 + 0x20, v2 * 0x20 + 0xe0, 0x20);
    func_020087c0(v1);
}

void UnkStruct_02138de4::func_ov130_02131614() {
    func_ov130_02131674();
    func_02023b6c(mUnk_110, mUnk_114);
    if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
        func_02023b44(0, 0);
    } else {
        func_02023b44(0x100, 0);
    }
    func_ov130_02130e00();
}

void UnkStruct_02138de4::func_ov130_02131674() {
    switch (data_ov130_021395f0) {
        case 0:
            mUnk_110 = 0;
            mUnk_114 = 0;
            break;
        case 1:
            mUnk_110 = 0x100;
            mUnk_114 = 0;
            break;
        case 2:
            mUnk_110 = 0;
            mUnk_114 = 0x100;
            break;
        case 3:
            mUnk_110 = 0x100;
            mUnk_114 = 0x100;
            break;
    }
}

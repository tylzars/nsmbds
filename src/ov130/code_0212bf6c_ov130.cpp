#include "ov130/unk_types.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_02061d7c.h"

static inline BOOL func_ov130_0212bf6c_inline(s32 a) {
    BOOL v1 = FALSE;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    return v1;
}

static inline u32 func_02022890_inline(u32 a, u32 b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1(c, d, e);
    return func_02022890(a, b, v1, 0, 0, 0, 0);
}

s32 UnkStruct_02138bc8::func_v6() {
    s32 v1 = 0;
    s32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    if (data_0208b668 & 1) {
        mUnk_424.func_02022c3c();
    }
    switch (mUnk_c6f) {
        case 0:
            if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) != 0) {
                func_ov130_021374e8();
                mUnk_c68 = 30;
                mUnk_c73 = mUnk_c6e - 1;
                mUnk_1a4[mUnk_c89[mUnk_c73]].func_ov130_0212a690();
                mUnk_c6f = 1;
            }
            break;
        case 1:
            if (mUnk_c68 != 0) {
                mUnk_c68 = mUnk_c68 - data_0203996c;
                break;
            }
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                mUnk_1a4[v2].func_v2();
            }
            for (v2 = mUnk_c73; v2 < mUnk_c6e; v2++) {
                if (mUnk_1a4[mUnk_c89[v2]].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            mUnk_c73 = mUnk_c73 - 1;
            if (mUnk_c73 == 255) {
                mUnk_c68 = 30;
                mUnk_c6f = 2;
            } else {
                mUnk_1a4[mUnk_c89[mUnk_c73]].func_ov130_0212a690();
            }
            break;
        case 2:
            mUnk_c68 = mUnk_c68 - data_0203996c;
            if (mUnk_c68 == 0) {
                for (v3 = 0; v3 < mUnk_c6e; v3++) {
                    mUnk_1a4[v3].mUnk_58 = 1;
                }
                mUnk_c68 = 120;
                func_ov130_021232bc(134);
                mUnk_c6f = 3;
            }
            break;
        case 3:
            mUnk_c68 = mUnk_c68 - data_0203996c;
            if (mUnk_c68 == 0) {
                mUnk_c6f = 4;
            }
            break;
        case 4:
            for (v3 = 0; v3 < mUnk_c6e; v3++) {
                mUnk_1a4[v3].func_ov130_0212a6e4();
                if (mUnk_1a4[v3].mUnk_60 != 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            for (v3 = 0; v3 < mUnk_c6e; v3++) {
                mUnk_1a4[v3].mUnk_58 = 0;
            }
            mUnk_c68 = 30;
            mUnk_c6f = 5;
            break;
        case 5:
            mUnk_c68 = mUnk_c68 - data_0203996c;
            if (mUnk_c68 == 0) {
                v3 = func_ov130_02137460() - func_ov130_02137440();
                if (func_ov130_021374e8() == 1 && v3 == 0) {
                    mUnk_c68 = 60;
                } else {
                    mUnk_c77 = 0;
                    for (v2 = 0; v2 < mUnk_c6e; v2++) {
                        mUnk_1a4[v2].func_ov130_0212a638();
                    }
                }
                mUnk_c6f = 6;
            }
            break;
        case 6:
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                if (func_ov130_0212bf6c_inline(v2)) {
                    func_ov130_021232bc(15);
                    break;
                }
            }
            if (v2 >= mUnk_c6e) {
                break;
            }
            func_ov130_0212b654();
            v5 = func_ov130_02137460() - func_ov130_02137440();
            mUnk_c7a = 0;
            if (func_ov130_021374e8() == 2) {
                for (v3 = 0; v3 < mUnk_c6e; v3++) {
                    if (data_ov130_0213acd8[v3] >= 200) {
                        mUnk_c7a = 1;
                    }
                }
            }
            if ((func_ov130_021374e8() == 1 && v5 == 0) || (func_ov130_021374e8() == 2 && mUnk_c7a != 0)) {
                mUnk_c68 = 1;
                func_ov130_021234fc(0, 0x8777);
                mUnk_c6f = 10;
            } else {
                mUnk_c68 = 0;
                mUnk_c73 = mUnk_c6e - 1;
                mUnk_c6f = 7;
            }
            break;
        case 7:
            if (mUnk_c68 != 0) {
                mUnk_c68 = mUnk_c68 - data_0203996c;
                break;
            }
            if (func_ov130_0212b374() != 0) {
                for (v2 = 0; v2 < mUnk_c6e; v2++) {
                    mUnk_1a4[v2].func_ov130_0212a5a8();
                }
                func_ov130_021232bc(5);
                mUnk_c6f = 8;
            }
            break;
        case 8:
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                mUnk_1a4[v2].func_v2();
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            if (func_ov130_021374e8() == 2) {
                mUnk_c6f = 9;
            } else {
                mUnk_c5c = 0;
                mUnk_c6f = 15;
            }
            break;
        case 9:
            for (v2 = 0; v2 < mUnk_c6e; v2++) {
                if (func_ov130_0212bf6c_inline(v2)) {
                    func_ov130_021232bc(15);
                    break;
                }
            }
            if (v2 >= mUnk_c6e) {
                break;
            }
            mUnk_394.func_ov130_0212a388();
            mUnk_3dc.func_ov130_0212a260();
            {
                UnkStruct_020391e8 v10(0x58000, 0x28000);
                {
                    UnkStruct_020391e8 v11(v10);
                    mUnk_394.func_ov130_021244e8(&v11, 0x20000);
                }
                v10.mUnk_04 = 0xa8000;
                v10.mUnk_08 = 0x70000;
                {
                    UnkStruct_020391e8 v12(v10);
                    mUnk_3dc.func_ov130_021244e8(&v12, 0x20000);
                }
                mUnk_c6f = 15;
            }
            break;
        case 10:
            mUnk_c68 = mUnk_c68 - data_0203996c;
            if (mUnk_c68 == 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                data_ov130_0213ad08.func_v4(1, 0);
                mUnk_c6f = 11;
            }
            break;
        case 11:
            if (data_ov130_0213ad08.func_v6() != 0) {
                for (v2 = 0; v2 < mUnk_c6e; v2++) {
                    mUnk_1a4[v2].mUnk_50 = 0;
                }
                func_02008784(0xd804, (void *) G2_GetBG1ScrPtr());
                func_ov130_0212b04c();
                for (v2 = 0; v2 < mUnk_c6e; v2++) {
                    mUnk_1a4[v2].func_ov130_0212a478(mUnk_c89);
                }
                mUnk_c75 = mUnk_c6e - 1 - mUnk_c74;
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                data_ov130_0213ad08.func_v3(1, 0);
                mUnk_c78 = 2;
                mUnk_c6f = 12;
            }
            break;
        case 12:
            if (data_ov130_0213ad08.func_v5() != 0) {
                mUnk_c73 = mUnk_c6e - 1;
                mUnk_c68 = 50;
                mUnk_c6f = 13;
            }
            break;
        case 13:
            if (mUnk_c68 != 0) {
                mUnk_c68 = mUnk_c68 - data_0203996c;
                break;
            }
            if (mUnk_c73 == mUnk_c74) {
                s32 v6;
                switch (mUnk_c74) {
                    default:
                        v6 = 0;
                        break;
                    case 0:
                        v6 = 1;
                        break;
                }
                v3 = v6;
                for (v2 = 0; v2 <= mUnk_c74; v2++) {
                    mUnk_1a4[mUnk_c89[v2]].func_ov130_0212a430(data_ov130_02137c40[v2 + mUnk_c74 * 4], 1, v3);
                }
                mUnk_c68 = 80;
                func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[mUnk_c89[mUnk_c73]]]);
                mUnk_c6f = 14;
            } else {
                v3 = mUnk_c89[mUnk_c73];
                mUnk_1a4[v3].func_ov130_0212a430(data_ov130_02137c60[mUnk_c6e + mUnk_c75 * 4 - mUnk_c73], 2, 2);
                func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[mUnk_c89[mUnk_c73]]]);
                mUnk_c73 = mUnk_c73 - 1;
                if (mUnk_c73 == mUnk_c74) {
                    mUnk_c68 = 60;
                } else {
                    mUnk_c68 = 50;
                }
            }
            break;
        case 14:
            mUnk_c68 = mUnk_c68 - data_0203996c;
            if (data_ov130_0213acd0[data_020887f0] == 0) {
                mUnk_c60 = func_02022890_inline(mUnk_c60, 11, 0, 0, 0);
                mUnk_c64 = func_02022890_inline(mUnk_c64, 12, 0, 0, 0);
            }
            if (mUnk_c68 == 0) {
                if (mUnk_c74 != 3) {
                    data_0208b594 = 31;
                } else {
                    data_0208b590 = 28;
                    data_0208b594 = data_0208b594 | 1;
                }
                if (mUnk_c74 == mUnk_c6e - 1) {
                    v4 = 27;
                } else if (data_ov130_0213acd0[data_020887f0] == 0) {
                    v4 = 26;
                } else {
                    v4 = 28;
                }
                func_ov130_021233e0(v4, 0, 127, 0x7f000, 1);
                mUnk_c7b = 0;
                mUnk_c6f = 15;
                mUnk_c5c = mUnk_c74 == 0 ? 181 : 176;
            }
            break;
        case 15:
            if (data_ov130_0213acd0[data_020887f0] == 0) {
                mUnk_c60 = func_02022890_inline(mUnk_c60, 11, 0, 0, 0);
                mUnk_c64 = func_02022890_inline(mUnk_c64, 12, 0, 0, 0);
            }
            if (mUnk_c7b == 0 && func_ov130_02122d78() == 0) {
                func_ov130_021234fc(127, 0x21dd);
                mUnk_c7b = 1;
            }
            if (func_ov130_021374e8() == 1) {
                func_ov130_0212af50();
                if (func_ov130_02137460() == func_ov130_02137440()) {
                    if (mUnk_c70 == 0) {
                        if (!func_ov130_0212bf6c_inline(data_0208b4c4)) {
                            break;
                        }
                        if ((u8) (data_0208b4c8[data_020887f0].mUnk_02 - 88) >= 128) {
                            break;
                        }
                        if ((u8) (data_0208b4c8[data_020887f0].mUnk_03 - mUnk_c5c + 32) >= 48) {
                            break;
                        }
                        func_0200e7c4(0);
                        mUnk_c70 = 1;
                        func_ov130_021232bc(30);
                    } else {
                        if (mUnk_c71 != 0) {
                            break;
                        }
                        if (func_0200e7ac(0) == 0) {
                            break;
                        }
                        for (v3 = 0; v3 < mUnk_c6e; v3++) {
                            func_ov130_021346cc(v3, mUnk_c89[v3]);
                        }
                        func_02024ab8();
                        func_02024bec(0x14a, 0, 0x7fff);
                        func_ov130_021232bc(15);
                        func_0200e7b8(0);
                        mUnk_c71 = 1;
                    }
                } else {
                    for (v2 = 0; v2 < mUnk_c6e; v2++) {
                        if (func_ov130_0212bf6c_inline(v2)) {
                            mUnk_c70 = 1;
                            func_ov130_021232bc(15);
                            break;
                        }
                    }
                    if (v2 >= mUnk_c6e) {
                        break;
                    }
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    func_02024bec(0x14c, 0, 0);
                    func_0200e7b8(0);
                    mUnk_c71 = 1;
                }
            } else if (mUnk_c7a != 0) {
                func_ov130_0212af50();
                if (mUnk_c70 == 0) {
                    if (!func_ov130_0212bf6c_inline(data_0208b4c4)) {
                        break;
                    }
                    if ((u8) (data_0208b4c8[data_020887f0].mUnk_02 - 88) >= 128) {
                        break;
                    }
                    if ((u8) (data_0208b4c8[data_020887f0].mUnk_03 - mUnk_c5c + 32) >= 48) {
                        break;
                    }
                    func_0200e7c4(0);
                    mUnk_c70 = 1;
                    func_ov130_021232bc(30);
                } else {
                    if (mUnk_c71 != 0) {
                        break;
                    }
                    if (func_0200e7ac(0) == 0) {
                        break;
                    }
                    for (v3 = 0; v3 < mUnk_c6e; v3++) {
                        func_ov130_021346cc(v3, mUnk_c89[v3]);
                    }
                    func_02024ab8();
                    func_02024bec(0x14a, 0, 0x7fff);
                    func_ov130_021232bc(15);
                    func_0200e7b8(0);
                    mUnk_c71 = 1;
                }
            } else {
                mUnk_394.func_v2();
                mUnk_3dc.func_v2();
                if (mUnk_394.func_ov130_0212a354(mUnk_c7c) != 0) {
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    func_02024bec(data_0203d318, 0, 0);
                    func_ov130_021232bc(15);
                    mUnk_394.mUnk_11 = 0;
                    mUnk_3dc.mUnk_11 = 0;
                } else if (mUnk_3dc.func_ov130_0212a22c(mUnk_c7c) != 0) {
                    func_02024ab8();
                    func_02024bec(0x150, 0, 0x7fff);
                    func_ov130_021232bc(15);
                    mUnk_394.mUnk_11 = 0;
                    mUnk_3dc.mUnk_11 = 0;
                }
            }
            break;
    }
    return 1;
}

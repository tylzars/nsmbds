#include "ov130/code_02133578_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "main/code_02024f1c.h"
#include "main/unk_types.h"

static inline BOOL func_ov130_02133578_inline(s32 a) {
    return a != 0;
}

static inline BOOL func_ov130_02133578_inlineB(s32 a) {
    BOOL v1 = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    return v1;
}

static inline BOOL func_ov130_02133578_inlineC(void) {
    return data_02088800 == 2;
}

s32 UnkStruct_02138f3c::func_v6() {
    if (mUnk_4cc > 0) {
        mUnk_4cc--;
        if (mUnk_4cc <= 0) {
            func_ov130_021236b0(21);
            BOOL f = 0;
            BOOL t = 0;
            if (data_020887fc != 0 && data_020887fc != 9) {
                t = 1;
            }
            if (t && data_020887fc != 8) {
                f = 1;
            }
            if (f) {
                func_0200ed58();
            }
        } else {
            return 1;
        }
    }
    if (mUnk_4c4 != 0) {
        mUnk_4c4--;
    }
    if (mUnk_4b8 == 0) {
        BOOL f = 0;
        BOOL t = 0;
        if (data_020887fc != 0 && data_020887fc != 9) {
            t = 1;
        }
        if (t && data_020887fc != 8) {
            f = 1;
        }
        if (f) {
            if (mUnk_4b4 == 0) {
                mUnk_4b4 = func_0200ee40(-1);
            }
            if (mUnk_4b4 == 0 || !func_ov130_02133578_inlineC()) {
                mUnk_4c6--;
                if (mUnk_4c6 <= 0) {
                    data_0208883c |= 0x8000;
                }
                return 1;
            }
        }
        mUnk_4b8 = 1;
    }
    if (data_ov130_0213ad08.func_v7() != 0 || data_ov130_0213ad08.func_v5() == 0) {
        return 1;
    }
    mUnk_64.func_v2();
    if (func_ov130_02137508() == 2) {
        if (mUnk_4c4 != 0) {
            return 1;
        }
        if (mUnk_4bc == 0) {
            if (func_0200e7ac(0) == 0) {
                func_0200e7c4(0);
                return 1;
            }
            func_0200e7b8(0);
            mUnk_4bc = 1;
            if (data_ov130_021395e4 != 0) {
                mUnk_2e0.func_ov130_0213266c();
                mUnk_330.func_ov130_0213266c();
                mUnk_380.func_ov130_021324e8();
            }
            mUnk_3d0.func_ov130_02132314();
            if (func_ov130_021374e8() == 2) {
                mUnk_64.mUnk_58 = 1;
            }
        }
        s32 v1;
        if (func_ov130_021374e8() == 1) {
            v1 = 0;
        } else {
            v1 = func_ov130_021374c8();
        }
        mUnk_3d0.func_v2();
        if (data_ov130_021395e4 != 0) {
            mUnk_2e0.func_v2();
            mUnk_330.func_v2();
            mUnk_380.func_v2();
            if (mUnk_380.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8++;
                if (mUnk_4c8 >= 3) {
                    mUnk_4c8 = 0;
                }
                mUnk_4c9 = 8;
                mUnk_4ca = 1;
                mUnk_380.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4c8 < 2 && mUnk_2e0.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8++;
                mUnk_4c9 = 8;
                mUnk_4ca = 1;
                mUnk_2e0.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4c8 != 0 && mUnk_330.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8--;
                mUnk_4c9 = 8;
                mUnk_4ca = 2;
                mUnk_330.func_ov130_02124794();
                func_ov130_021232bc(6);
            }
        }
        if (func_ov130_021374e8() == 2) {
            mUnk_420.func_v2();
            mUnk_468.func_v2();
            if (mUnk_4cd < 9 && mUnk_420.func_ov130_021245d0(v1) != 0) {
                mUnk_4cd++;
                mUnk_25c.func_ov130_02132914(mUnk_4cd);
                mUnk_29c.func_ov130_02132844(mUnk_4cd);
                mUnk_420.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4cd > 2 && mUnk_468.func_ov130_021245d0(v1) != 0) {
                mUnk_4cd--;
                mUnk_25c.func_ov130_02132914(mUnk_4cd);
                mUnk_29c.func_ov130_02132844(mUnk_4cd);
                mUnk_468.func_ov130_02124794();
                func_ov130_021232bc(6);
            }
        }
        if (!(func_ov130_02133578_inline(mUnk_2e0.mUnk_3c) || func_ov130_02133578_inline(mUnk_330.mUnk_3c) ||
              func_ov130_02133578_inline(mUnk_380.mUnk_3c) || func_ov130_02133578_inline(mUnk_3d0.mUnk_3c) ||
              func_ov130_02133578_inline(mUnk_64.mUnk_3c))) {
            if (mUnk_3d0.func_ov130_021322e0(v1) != 0) {
                if (func_ov130_021374e8() == 2) {
                    data_ov130_0213acb4 = mUnk_4cd;
                }
                data_ov130_02139600 = (Unk02139600 *) (u32) mUnk_4c8;
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                func_02024bec(data_0203d318, 0, 0);
                func_ov130_021232bc(15);
            } else if (mUnk_64.func_ov130_021242c4(v1) != 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(1);
                func_02024bec(0x150, 0, 0);
                func_ov130_021232bc(31);
            }
        }
    } else {
        if (mUnk_4c4 != 0) {
            return 1;
        }
        if (mUnk_4ce == 0) {
            mUnk_64.mUnk_58 = 1;
            mUnk_4ce = 1;
            return 1;
        }
        BOOL v2 = !func_ov130_02133578_inline(mUnk_64.mUnk_3c);
        if (v2 != 0) {
            mUnk_4bc = 1;
            mUnk_4b0++;
            if (mUnk_4b0 >= 40) {
                mUnk_4b0 = 0;
            }
            if (mUnk_64.func_ov130_021242c4(-1) != 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(1);
                func_02024bec(0x153, 0, 0);
                func_ov130_021232bc(31);
            } else {
                BOOL v3 = func_ov130_02133578_inlineB(data_0208b4c4);
                if (v3 != 0) {
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    func_02024bec(data_ov130_02139604.mUnk_00,
                                  (data_ov130_02139604.mUnk_03 << 8) | data_ov130_02139604.mUnk_02, 0);
                    func_ov130_021232bc(15);
                }
            }
        }
    }
    return 1;
}

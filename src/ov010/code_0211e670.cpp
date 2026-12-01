#include "ov010/code_0211e670.h"

static inline BOOL func_ov010_0211e670_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0211e670_inline2(s32 a) {
    return a != 0;
}

static inline s8 func_ov010_0211e670_inline3(s8 a) {
    return a != 0;
}

BOOL Unk02020608::func_ov010_0211e670() {
    switch (mUnk_bad) {
        case 0:
            mUnk_bad++;
            mUnk_bb8 = 8;
            mUnk_bc7 = 15;
            func_ov011_0212b8bc();
            func_ov011_0212c110();
            mUnk_77c &= ~8;
            func_ov000_020a140c();
            break;
        case -1:
            mUnk_754 = 0;
            mUnk_780 &= ~0x100000;
            break;
        default:
            func_020433c8(&mUnk_bc7);
            if ((mUnk_788 & 1) != 0) {
                if (((UnkStruct_020986e0 *) this)->func_ov011_0212c5a4() != 0) {
                    mUnk_bc6++;
                    if (mUnk_bc6 > 10) {
                        mUnk_bc6 = 10;
                    }
                } else {
                    mUnk_bc6 = 0;
                }
                if (((UnkStruct_020986e0 *) this)->func_ov011_0212c598() != 0) {
                    mUnk_bc5++;
                    if (mUnk_bc5 > 10) {
                        mUnk_bc5 = 10;
                    }
                } else {
                    mUnk_bc5 = 0;
                }
            }
            if (mUnk_bb8 != 0) {
                mUnk_bb8--;
            } else {
                if (mUnk_7b0 != 0) {
                    return FALSE;
                }
                if (func_ov010_020ff75c() != 0) {
                    return TRUE;
                }
                if (func_ov010_0211e670_inline2(data_02085a84)) {
                    if (func_ov010_0211ecec() != 0) {
                        return TRUE;
                    }
                    if (func_ov010_0211ecb0() != 0) {
                        return TRUE;
                    }
                }
                if (func_ov010_0211e670_inline3(mUnk_ba6) != 0 || func_ov010_0211e670_inline1(mUnk_7a9, 4) ||
                    func_ov010_0211e670_inline1(mUnk_7a9, 6)) {
                    return FALSE;
                }
                u32 v1 = mUnk_778;
                if ((v1 & 0x2000) != 0) {
                    func_ov010_02104c9c();
                    func_ov010_0211eda0(data_ov010_021283a0, 0);
                    return TRUE;
                }
                if ((v1 & 0x1000000) != 0) {
                    u32 v2 = mUnk_788;
                    if ((v2 & 1) != 0 && (v2 & 0x30000) == 0 && mUnk_bb2 == 0) {
                        func_ov010_0211eda0(data_ov010_02128398, 0);
                        return TRUE;
                    }
                    return FALSE;
                }
                if ((mUnk_780 & 0x800000) != 0) {
                    mUnk_77c |= 0x80;
                    mUnk_b4 = 0;
                    mUnk_b8 = 0;
                    if (mUnk_cc.mUnk_08 > 0) {
                        mUnk_cc.mUnk_08 = 0;
                    }
                    if ((mUnk_788 & 1) == 0) {
                        return FALSE;
                    }
                    func_ov010_0211eda0(data_ov010_02128390, 0);
                    return TRUE;
                }
                if (func_ov010_02102534() != 0) {
                    if (func_ov011_0212c5bc() != 0) {
                        mUnk_9bc = ((UnkStruct_020a6c28 *) mUnk_1d0)
                                          ->func_ov000_020a7c34((UnkStruct_02039208 *) ((u8 *) this + 0x92c));
                        switch (mUnk_9bc & 0xf) {
                            case 1:
                                func_ov010_0211eda0(data_ov010_02128388, 0);
                                return TRUE;
                            case 2:
                                func_ov010_0211eda0(data_ov010_02128380, 0);
                                return TRUE;
                        }
                    }
                    if (func_ov011_0212c5b0() != 0) {
                        mUnk_9bc = ((UnkStruct_020a6c28 *) mUnk_1d0)
                                          ->func_ov000_020a7a4c((UnkStruct_02039208 *) ((u8 *) this + 0x92c));
                        switch (mUnk_9bc & 0xf) {
                            case 1:
                                func_ov010_0211eda0(data_ov010_02128378, 0);
                                return TRUE;
                            case 2:
                                func_ov010_0211eda0(data_ov010_02128370, 0);
                                return TRUE;
                        }
                    }
                    if ((mUnk_788 & 1) != 0) {
                        if (mUnk_bc6 >= 10 && mUnk_2bd == 0) {
                            mUnk_9bc = ((UnkStruct_020a6c28 *) mUnk_1d0)
                                              ->func_ov000_020a7818((UnkStruct_02039208 *) ((u8 *) this + 0x92c), mUnk_2bd);
                            switch (mUnk_9bc & 0xf) {
                                case 1:
                                    func_ov010_0211eda0(data_ov010_02128368, 0);
                                    return TRUE;
                                case 2:
                                    func_ov010_0211eda0(data_ov010_02128360, 0);
                                    return TRUE;
                            }
                        }
                        if (mUnk_bc5 >= 10 && mUnk_2bd == 1) {
                            mUnk_9bc = ((UnkStruct_020a6c28 *) mUnk_1d0)
                                              ->func_ov000_020a7818((UnkStruct_02039208 *) ((u8 *) this + 0x92c), mUnk_2bd);
                            switch (mUnk_9bc & 0xf) {
                                case 1:
                                    func_ov010_0211eda0(data_ov010_02128358, 0);
                                    return TRUE;
                                case 2:
                                    func_ov010_0211eda0(data_ov010_02128350, 0);
                                    return TRUE;
                            }
                        }
                        if (func_ov011_0212c56c() != 0 && (mUnk_78c & 1) != 0 &&
                            (mUnk_5c.y & 0xf000) == 0) {
                            u32 v3 = ((UnkStruct_020a6c28 *) mUnk_1d0)
                                         ->func_ov000_020a76ec((UnkStruct_02039208 *) ((u8 *) this + 0x92c));
                            mUnk_930.y &= -0x1000;
                            if ((mUnk_780 & 0x20000000) == 0 && v3 != 0) {
                                func_ov010_0211eda0(data_ov010_02128348, v3 - 1);
                                return TRUE;
                            }
                        }
                    }
                }
            }
            break;
    }
    return FALSE;
}

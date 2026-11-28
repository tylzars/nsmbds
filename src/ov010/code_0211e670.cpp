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

BOOL func_ov010_0211e670(Unk02020608 *a) {
    switch (a->mUnk_bad) {
        case 0:
            a->mUnk_bad++;
            a->mUnk_bb8 = 8;
            a->mUnk_bc7 = 15;
            func_ov011_0212b8bc(a);
            func_ov011_0212c110(a);
            a->mUnk_77c &= ~8;
            func_ov000_020a140c();
            break;
        case -1:
            a->mUnk_754 = 0;
            a->mUnk_780 &= ~0x100000;
            break;
        default:
            func_020433c8(&a->mUnk_bc7);
            if ((a->mUnk_788 & 1) != 0) {
                if (func_ov011_0212c5a4((UnkStruct_020986e0 *) a) != 0) {
                    a->mUnk_bc6++;
                    if (a->mUnk_bc6 > 10) {
                        a->mUnk_bc6 = 10;
                    }
                } else {
                    a->mUnk_bc6 = 0;
                }
                if (func_ov011_0212c598((UnkStruct_020986e0 *) a) != 0) {
                    a->mUnk_bc5++;
                    if (a->mUnk_bc5 > 10) {
                        a->mUnk_bc5 = 10;
                    }
                } else {
                    a->mUnk_bc5 = 0;
                }
            }
            if (a->mUnk_bb8 != 0) {
                a->mUnk_bb8--;
            } else {
                if (a->mUnk_7b0 != 0) {
                    return FALSE;
                }
                if (func_ov010_020ff75c(a) != 0) {
                    return TRUE;
                }
                if (func_ov010_0211e670_inline2(data_02085a84)) {
                    if (func_ov010_0211ecec(a) != 0) {
                        return TRUE;
                    }
                    if (func_ov010_0211ecb0(a) != 0) {
                        return TRUE;
                    }
                }
                if (func_ov010_0211e670_inline3(a->mUnk_ba6) != 0 || func_ov010_0211e670_inline1(a->mUnk_7a9, 4) ||
                    func_ov010_0211e670_inline1(a->mUnk_7a9, 6)) {
                    return FALSE;
                }
                u32 v1 = a->mUnk_778;
                if ((v1 & 0x2000) != 0) {
                    func_ov010_02104c9c(a);
                    func_ov010_0211eda0(a, data_ov010_021283a0, 0);
                    return TRUE;
                }
                if ((v1 & 0x1000000) != 0) {
                    u32 v2 = a->mUnk_788;
                    if ((v2 & 1) != 0 && (v2 & 0x30000) == 0 && a->mUnk_bb2 == 0) {
                        func_ov010_0211eda0(a, data_ov010_02128398, 0);
                        return TRUE;
                    }
                    return FALSE;
                }
                if ((a->mUnk_780 & 0x800000) != 0) {
                    a->mUnk_77c |= 0x80;
                    a->mUnk_b4 = 0;
                    a->mUnk_b8 = 0;
                    if (a->mUnk_cc.mUnk_08 > 0) {
                        a->mUnk_cc.mUnk_08 = 0;
                    }
                    if ((a->mUnk_788 & 1) == 0) {
                        return FALSE;
                    }
                    func_ov010_0211eda0(a, data_ov010_02128390, 0);
                    return TRUE;
                }
                if (func_ov010_02102534(a) != 0) {
                    if (func_ov011_0212c5bc(a) != 0) {
                        a->mUnk_9bc = ((UnkStruct_020ab0d4 *) a->mUnk_1d0)
                                          ->func_ov000_020a7c34((Unk020986e0B *) ((u8 *) a + 0x92c));
                        switch (a->mUnk_9bc & 0xf) {
                            case 1:
                                func_ov010_0211eda0(a, data_ov010_02128388, 0);
                                return TRUE;
                            case 2:
                                func_ov010_0211eda0(a, data_ov010_02128380, 0);
                                return TRUE;
                        }
                    }
                    if (func_ov011_0212c5b0(a) != 0) {
                        a->mUnk_9bc = ((UnkStruct_020ab0d4 *) a->mUnk_1d0)
                                          ->func_ov000_020a7a4c((Unk020986e0B *) ((u8 *) a + 0x92c));
                        switch (a->mUnk_9bc & 0xf) {
                            case 1:
                                func_ov010_0211eda0(a, data_ov010_02128378, 0);
                                return TRUE;
                            case 2:
                                func_ov010_0211eda0(a, data_ov010_02128370, 0);
                                return TRUE;
                        }
                    }
                    if ((a->mUnk_788 & 1) != 0) {
                        if (a->mUnk_bc6 >= 10 && a->mUnk_2bd == 0) {
                            a->mUnk_9bc = ((UnkStruct_020ab0d4 *) a->mUnk_1d0)
                                              ->func_ov000_020a7818((Unk020986e0B *) ((u8 *) a + 0x92c), a->mUnk_2bd);
                            switch (a->mUnk_9bc & 0xf) {
                                case 1:
                                    func_ov010_0211eda0(a, data_ov010_02128368, 0);
                                    return TRUE;
                                case 2:
                                    func_ov010_0211eda0(a, data_ov010_02128360, 0);
                                    return TRUE;
                            }
                        }
                        if (a->mUnk_bc5 >= 10 && a->mUnk_2bd == 1) {
                            a->mUnk_9bc = ((UnkStruct_020ab0d4 *) a->mUnk_1d0)
                                              ->func_ov000_020a7818((Unk020986e0B *) ((u8 *) a + 0x92c), a->mUnk_2bd);
                            switch (a->mUnk_9bc & 0xf) {
                                case 1:
                                    func_ov010_0211eda0(a, data_ov010_02128358, 0);
                                    return TRUE;
                                case 2:
                                    func_ov010_0211eda0(a, data_ov010_02128350, 0);
                                    return TRUE;
                            }
                        }
                        if (func_ov011_0212c56c(a) != 0 && (a->mUnk_78c & 1) != 0 &&
                            (a->mUnk_5c.mUnk_08 & 0xf000) == 0) {
                            u32 v3 = ((UnkStruct_020ab0d4 *) a->mUnk_1d0)
                                         ->func_ov000_020a76ec((Unk020986e0B *) ((u8 *) a + 0x92c));
                            a->mUnk_930.y &= -0x1000;
                            if ((a->mUnk_780 & 0x20000000) == 0 && v3 != 0) {
                                func_ov010_0211eda0(a, data_ov010_02128348, v3 - 1);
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

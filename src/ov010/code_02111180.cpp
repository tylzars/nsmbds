#include "ov010/code_02111180.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline s32 func_ov010_02111180_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

BOOL UnkStruct_021284e8::func_ov010_02111180() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
            if ((mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4) >= 0x2c00) {
                mUnk_b8 = mUnk_b4 < 0 ? -0x2c00 : 0x2c00;
            } else {
                func_ov010_02111804();
            }
            mUnk_ae4 = 0xf00;
            mUnk_b50 = 8;
            mUnk_b52 = 0;
            mUnk_778 |= 0x400000;
            mUnk_780 |= 4;
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_778 &= ~0x400000;
            mUnk_77c &= ~0x20;
            mUnk_780 &= ~4;
            mUnk_784 &= ~0x20;
            mUnk_7bb = 0;
            mUnk_ae4 = 0x1000;
            break;
        default: {
            s32 v2 = mUnk_b4;
            if (v2 < 0) {
                v2 = -v2;
            }
            mUnk_ae4 = 0xf00;
            if (v2 > 0x400) {
                mUnk_9c.mUnk_06 += mUnk_b4 >> 1;
            }
            if (mUnk_b4 < 0) {
                mUnk_2bd = 1;
            } else if (mUnk_b4 > 0) {
                mUnk_2bd = 0;
            }
            if ((mUnk_788 & 1) != 0) {
                if ((mUnk_788 & 0x1000000) != 0) {
                    mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
                    func_ov010_021006ac(data_ov010_02127b18, 0);
                    return TRUE;
                }
                if (func_ov011_0212c63c() != 0) {
                    if ((mUnk_788 & 0x20) != 0) {
                        s32 v3 = 0;
                        func_ov010_021006ac(data_ov010_02127a60, (s32) &v3);
                        return TRUE;
                    }
                    if (func_ov010_02104ea0() != 0) {
                        return TRUE;
                    }
                    func_ov010_02111710();
                }
                func_ov010_02115f10(0);
                if (mUnk_b4 != 0) {
                    if (v2 > 0x400) {
                        u8 v4;
                        s32 v5 = mUnk_6bc->mUnk_04;
                        if (v2 <= v5) {
                            v4 = 0;
                        } else {
                            v4 = (MUL_FIXED12_ROUNDED(v2 - v5, 0x3000) >> 8) & 0xff;
                            if (v4 > 0x7f) {
                                v4 = 0x7f;
                            }
                        }
                        if ((mUnk_788 & 0x4000) != 0) {
                            func_ov010_020feee4();
                            func_ov011_0212b84c(0x162, &mUnk_5c, v4);
                        } else if ((mUnk_788 & 0x400000) != 0) {
                            func_ov010_020fe0e0();
                            func_ov011_0212b864(0x14c, &mUnk_5c);
                        } else {
                            func_ov010_020ff0a0();
                            func_ov011_0212b84c(0x162, &mUnk_5c, v4);
                        }
                    }
                } else {
                    mUnk_7bb = 0;
                }
            } else if ((mUnk_788 & 0x20) != 0) {
                func_ov010_021006ac(data_ov010_02127948, 0);
                return TRUE;
            }
            if ((mUnk_788 & 0x20) != 0 || ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a805c() == 0) {
                if (mUnk_bc4 == 0) {
                    if (mUnk_b4 != 0) {
                        if (func_ov011_0212c768() == 0 && func_ov011_0212c8dc() == 0) {
                            func_ov010_02111774();
                            return TRUE;
                        }
                    } else if (func_ov011_0212c8dc() == 0) {
                        func_ov010_02111774();
                        return TRUE;
                    }
                }
            }
            if ((mUnk_788 & data_ov011_0212e250[mUnk_2bd]) != 0) {
                if (mUnk_b8 != 0 && func_ov010_02111180_inline(mUnk_b4) > 0x400) {
                    s32 v6 = -1;
                    mUnk_b4 = mUnk_b4 * v6;
                    mUnk_b8 = mUnk_b8 * v6;
                    func_ov011_0212b838(0x16f, &mUnk_5c);
                } else {
                    mUnk_b4 = 0;
                }
            }
            if ((mUnk_788 & 0x20) != 0) {
                mUnk_b8 = 0;
                if ((mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4) > 0xd80) {
                    mUnk_b4 = mUnk_b4 > 0 ? 0xd80 : -0xd80;
                }
            } else if (mUnk_b4 <= 0 && (mUnk_790 & 0x2000) != 0) {
                mUnk_b8 = 0;
                mUnk_b4 = 0;
                if (func_ov011_0212c8dc() == 0) {
                    func_ov010_02111774();
                    return TRUE;
                }
            } else if (func_ov011_0212c768() != 0) {
                if ((mUnk_788 & 1) != 0) {
                    if (((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a6c68() != 0) {
                        if ((mUnk_b4 < 0 ? -mUnk_b4 : mUnk_b4) < 0xdc0) {
                            func_ov010_02111804();
                        }
                    } else {
                        s32 v8;
                        s32 v7 = mUnk_b4;
                        v8 = mUnk_b8;
                        if (v7 < 0) {
                            v7 = -v7;
                        }
                        if (v8 < 0) {
                            v8 = -v8;
                        }
                        if (v7 < v8) {
                            func_ov010_02111804();
                        }
                    }
                }
            } else {
                func_ov010_02111804();
            }
            if ((mUnk_788 & 1) == 0) {
                if (func_020433b0(&mUnk_b50) != 0) {
                    mUnk_bc = 0;
                    mUnk_77c |= 0x20;
                } else {
                    mUnk_77c &= ~0x20;
                }
            }
            func_ov010_02120a24();
        }
    }
    return TRUE;
}

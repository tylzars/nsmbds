#include "ov000/code_020a1d3c.h"
#include "code_0206f53c.h"

// non-matching: `mov r1, #0` then `mov r2, r1` at +0x29c, not `mov r2, #0` then `mov r1, r2`;
// `strb r4, [r0]` before `add r1, r5, #24576` at +0x7f0, not after it; 4 words differ
void UnkStruct_020a1d3c::func_ov000_020a1d3c() {
    switch (mUnk_6400) {
    case 0:
        mUnk_6420 += 0x200;
        if (mUnk_6420 >= 0x1000) {
            mUnk_6420 = 0x1000;
            mUnk_6400 = 1;
        }
        break;
    case 2:
        mUnk_6420 -= 0x200;
        if (mUnk_6420 <= 0) {
            mUnk_6420 = 0;
            data_ov000_020ca870 = 0;
            data_02088b54 &= ~2;
            data_ov000_020ca850 &= ~0x80;
            mUnk_63fc = 1;
            data_ov000_020ca8c8 = -1;
        }
        break;
    }
    if (mUnk_6420 != 0x1000) {
        return;
    }
    if (mUnk_6427 != 0) {
        BOOL e = data_02085a84 != 0;
        u8 t = data_ov000_020ca8a4;
        if (e) {
            switch (t) {
            case 0: {
                u16 k = data_02087648[mUnk_6428];
                if (k & 0x80) {
                    if (data_ov000_020ca8a0 < 1) {
                        func_02012398(0xe5, 0);
                        data_ov000_020ca8a0++;
                    }
                } else if (k & 0x40) {
                    if (data_ov000_020ca8a0 != 0) {
                        func_02012398(0xe5, 0);
                        data_ov000_020ca8a0--;
                    }
                }
                u16 m = data_02087652[mUnk_6428].mUnk_00;
                if (m & 1) {
                    func_02012398(0xe9, 0);
                    if (data_ov000_020ca8a0 == 0) {
                        mUnk_642d = 1;
                    } else {
                        data_ov000_020ca8a4 = 1;
                        data_ov000_020ca89c = 1;
                    }
                } else if ((m & 8) || (m & 2)) {
                    mUnk_642d = 1;
                }
                break;
            }
            case 1: {
                u16 k = data_02087648[mUnk_6428];
                if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                    func_02012398(0xe5, 0);
                    data_ov000_020ca89c ^= 1;
                }
                u16 m = data_02087652[mUnk_6428].mUnk_00;
                if (m & 1) {
                    func_02012398(0xe9, 0);
                    if (data_ov000_020ca89c == 0) {
                        u8 n = data_020887fc;
                        BOOL q;
                        BOOL p = FALSE;
                        q = FALSE;
                        if (n != 0) {
                            if (n != 9) {
                                p = TRUE;
                            }
                        }
                        if (p) {
                            if (n != 8) {
                                q = TRUE;
                            }
                        }
                        if (q) {
                            if (func_02046c5c()) {
                                if (func_02046c88() == 0) {
                                    data_02085ad4[0] = data_02088bdc.mUnk_348;
                                }
                            }
                            func_0200f3d8();
                        }
                        BOOL w = ((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2;
                        if (w) {
                            func_02017510();
                        } else {
                            func_ov000_020a183c(4, 0);
                            mUnk_6427 = 0;
                            mUnk_642c = 1;
                            return;
                        }
                    } else {
                        data_ov000_020ca8a4 = 0;
                    }
                } else if (m & 2) {
                    func_02012398(0xe9, 0);
                    data_ov000_020ca8a4 = 0;
                }
                break;
            }
            }
        } else {
            switch (t) {
            case 0: {
                u16 k = data_02087648[0];
                if (k & 0x80) {
                    if (data_ov000_020ca8a0 < 3) {
                        func_02012398(0xe5, 0);
                        data_ov000_020ca8a0++;
                        if (data_ov000_020ca8a0 == 1) {
                            if (data_ov000_020ca8ac == 0) {
                                data_ov000_020ca8a0++;
                            }
                        }
                    }
                } else if (k & 0x40) {
                    if (data_ov000_020ca8a0 != 0) {
                        func_02012398(0xe5, 0);
                        data_ov000_020ca8a0--;
                        if (data_ov000_020ca8a0 == 1) {
                            if (data_ov000_020ca8ac == 0) {
                                data_ov000_020ca8a0--;
                            }
                        }
                    }
                }
                u16 m = data_02087652[data_02087634].mUnk_00;
                if (m & 1) {
                    if (data_ov000_020ca8a0 == 0) {
                        mUnk_642d = 1;
                    } else {
                        func_02012398(0xe9, 0);
                        if (data_ov000_020ca8a0 == 1) {
                            data_ov000_020ca8a4 = 1;
                            data_ov000_020ca89c = 1;
                        } else if (data_ov000_020ca8a0 == 2) {
                            data_ov000_020ca8a4 = 2;
                            data_ov000_020ca89c = 1;
                            data_ov000_020cc004[0] = 1;
                            func_ov000_020c1f14();
                        } else if (data_ov000_020ca8a0 == 3) {
                            data_ov000_020ca8a4 = 3;
                            data_ov000_020ca89c = 1;
                        }
                    }
                } else if ((m & 8) || (m & 2)) {
                    mUnk_642d = 1;
                }
                break;
            }
            case 1:
            case 3: {
                u16 k = data_02087648[0];
                if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                    func_02012398(0xe5, 0);
                    data_ov000_020ca89c ^= 1;
                }
                u16 m = data_02087652[data_02087634].mUnk_00;
                if (m & 1) {
                    func_02012398(0xe9, 0);
                    if (data_ov000_020ca89c == 0) {
                        if (data_ov000_020ca8a4 == 1) {
                            func_ov000_020a189c(4);
                            mUnk_6427 = 0;
                            return;
                        } else if (data_ov000_020ca8a4 == 3) {
                            func_ov000_020a183c(4, 0);
                            mUnk_6427 = 0;
                            return;
                        } else {
                            return;
                        }
                    } else {
                        data_ov000_020ca8a4 = 0;
                    }
                } else if (m & 2) {
                    func_02012398(0xea, 0);
                    data_ov000_020ca8a4 = 0;
                }
                break;
            }
            case 2:
                if (data_ov000_020cc004[0] == 0) {
                    data_ov000_020ca8a4 = 0;
                }
                break;
            case 4:
            case 5:
            case 6:
            case 7: {
                u16 k = data_02087648[0];
                if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                    func_02012398(0xe5, 0);
                    data_ov000_020ca89c ^= 1;
                }
                u16 m = data_02087652[data_02087634].mUnk_00;
                if (m & 1) {
                    func_02012398(0xe9, 0);
                    if (data_ov000_020ca89c == 0) {
                        data_ov000_020ca8a8 = 1;
                    } else {
                        data_ov000_020ca8a8 = 0;
                    }
                    mUnk_642d = 1;
                } else if (m & 2) {
                    func_02012398(0xea, 0);
                    data_ov000_020ca8a8 = 0;
                    mUnk_642d = 1;
                }
                break;
            }
            case 8:
            case 9:
                if (data_02087652[data_02087634].mUnk_00 & 1) {
                    func_02012398(0xe9, 0);
                    data_ov000_020ca8a8 = 0;
                    mUnk_642d = 1;
                }
                break;
            }
        }
        if (t != data_ov000_020ca8a4) {
            func_ov000_020a1580();
        }
    }
    if (mUnk_642d != 0) {
        u8 u = data_ov000_020ca884;
        data_ov000_020ca890 = 0;
        if (u == 0) {
            func_0204e47c(0);
            func_02012398(0xeb, 0);
        }
        data_ov000_020ca884 = 0;
        mUnk_642a[mUnk_6428] = 1;
        mUnk_6420 = 0;
        mUnk_6400 = 2;
    }
}

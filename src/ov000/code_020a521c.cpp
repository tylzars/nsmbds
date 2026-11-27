#include "ov000/code_020a521c.h"

u16 UnkStruct_020a521c::func_ov000_020a5af8(u16 a) {
    if (mUnk_0c == 1) {
        a = a + 36;
    } else if (mUnk_0c == 2) {
        a = a + 64;
    }
    return a;
}

BOOL UnkStruct_020a521c::func_ov000_020a57dc() {
    u16 x = mUnk_00;
    u16 i;
    u32 y = mUnk_02;
    if (mUnk_08 == 14 || mUnk_08 == 16) {
        if (mUnk_04 >= 1) {
            mUnk_02 += 16;
        }
        if (mUnk_04 == 1) {
            u16 r = func_ov000_020a5af8(39);
            func_ov000_020af30c(data_ov000_020cad40, x, y + 16, r, 0);
            func_ov000_020af30c(data_ov000_020cad40, x + 16, y + 16, r + 1, 0);
            return TRUE;
        }
    }
    u16 z = mUnk_02;
    u16 k = mUnk_08 - 13;
    u32 v = func_ov000_020a9cf4(x, z);
    u16 r;
    if (v != 0) {
        if (!(v & 0x1000000)) {
            if (mUnk_08 == 14|| mUnk_08 == 16) {
                if (mUnk_04 != 0) {
                    mUnk_02 += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 t = v & 31;
        if (t != 0 && t != 2 && t != 4) {
            if (mUnk_04 == 0) {
                return TRUE;
            }
            mUnk_02 += 16;
            z = mUnk_02;
            func_ov000_020a9cf4(x, z);
            if (mUnk_04 == 1) {
                i = 39;
            } else {
                i = 37;
            }
            r = func_ov000_020a5af8(i);
            func_ov000_020af30c(data_ov000_020cad40, x, z, r, 0);
            func_ov000_020af30c(data_ov000_020cad40, x + 16, z, r + 1, 0);
            mUnk_02 += 16;
            mUnk_04--;
            return mUnk_04 <= 0;
        }
    }
    if (mUnk_04 == 0) {
        if (mUnk_08 == 14 || mUnk_08 == 16) {
            if (v & 0x20) {
                i = 23;
            } else {
                i = 39;
            }
        } else {
            i = (v & 0x20) ? data_ov000_020c7020[k * 2] : data_ov000_020c7022[k * 2];
        }
    } else {
        i = (v & 0x20) ? data_ov000_020c7020[k * 2] : data_ov000_020c7022[k * 2];
    }
    r = func_ov000_020a5af8(i);
    func_ov000_020af30c(data_ov000_020cad40, x, z, r, 0);
    func_ov000_020af30c(data_ov000_020cad40, x + 16, z, r + 1, 0);
    mUnk_02 += 16;
    mUnk_04--;
    return mUnk_04 <= 0;
}

BOOL UnkStruct_020a521c::func_ov000_020a56f8() {
    u32 x = mUnk_00;
    if (mUnk_04 > 1) {
        u32 b = x + 16;
        do {
            u32 r;
            if (func_ov000_020a9cf4(x, mUnk_02) & 0x20) {
                r = func_ov000_020a5af8(31);
            } else {
                r = func_ov000_020a5af8(37);
            }
            func_ov000_020af30c(data_ov000_020cad40, x, mUnk_02, r, 0);
            func_ov000_020af30c(data_ov000_020cad40, b, mUnk_02, r + 1, 0);
            mUnk_02 += 16;
            mUnk_04--;
        } while (mUnk_04 > 1);
    }
    return FALSE;
}

void UnkStruct_020a521c::func_ov000_020a5610() {
    u16 x = mUnk_00;
    u16 k = mUnk_08 - 4;
    u32 v = func_ov000_020a9cf4(x, mUnk_02);
    if (v != 0) {
        if (!(v & 0x1000000)) {
            return;
        }
        u32 t = v & 31;
        if (t != 0 && t != 2 && t != 4) {
            return;
        }
    }
    u16 r = func_ov000_020a5af8((v & 0x20) ? data_ov000_020c7100[k * 2] : data_ov000_020c7102[k * 2]);
    func_ov000_020af30c(data_ov000_020cad40, x, mUnk_02, r, 0);
    func_ov000_020af30c(data_ov000_020cad40, x + 16, mUnk_02, r + 1, 0);
}

BOOL UnkStruct_020a521c::func_ov000_020a53b4() {
    u16 x = mUnk_00;
    u16 y = mUnk_02;
    u16 k = mUnk_08 - 21;
    u32 v = func_ov000_020a9cf4(x, y);
    u16 r;
    u16 i;
    if (v != 0) {
        if (!(v & 0x1000000)) {
            if (mUnk_08 == 21 || mUnk_08 == 23) {
                if (mUnk_04 != 0) {
                    mUnk_00 += 16;
                    return FALSE;
                }
            }
            return TRUE;
        }
        u32 t = v & 31;
        if (t != 8 && t != 10 && t != 12) {
            if (mUnk_04 == 0) {
                return TRUE;
            }
            mUnk_00 += 16;
            x = mUnk_00;
            func_ov000_020a9cf4(x, y);
            if (mUnk_04 == 1) {
                i = 47;
            } else {
                i = 45;
            }
            r = func_ov000_020a5af8(i);
            func_ov000_020af30c(data_ov000_020cad40, x, y, r, 0);
            func_ov000_020af30c(data_ov000_020cad40, x, y + 16, r + 1, 0);
            mUnk_00 += 16;
            mUnk_04--;
            return mUnk_04 <= 0;
        }
    }
    if (mUnk_04 == 0) {
        if (mUnk_08 == 22 || mUnk_08 == 24) {
            if (v & 0x20) {
                i = 25;
            } else {
                i = 43;
            }
        } else {
            if (v & 0x20) {
                i = 27;
            } else {
                i = 47;
            }
        }
    } else {
        i = (v & 0x20) ? data_ov000_020c7010[k * 2] : data_ov000_020c7012[k * 2];
    }
    r = func_ov000_020a5af8(i);
    func_ov000_020af30c(data_ov000_020cad40, x, y, r, 0);
    func_ov000_020af30c(data_ov000_020cad40, x, y + 16, r + 1, 0);
    mUnk_00 += 16;
    mUnk_04--;
    return mUnk_04 < 0;
}

// non-matching: `lsl r1, r6, #16` and `lsl r2, r0, #16` come before `add r2, r6, #16` and `add r1, r0, #1`,
// not `add r3, r0, #1` and `add r2, r6, #16` before `lsl r1, r6, #16`
// and `lsl r0, r0, #16`; 9 words differ
BOOL UnkStruct_020a521c::func_ov000_020a521c() {
    u32 y = mUnk_02;
    u32 v = func_ov000_020a9cf4(mUnk_00, mUnk_02);
    if (v != 0) {
        if (!(v & 0x1000000)) {
            return TRUE;
        }
        u32 t = v & 31;
        if (t != 8 && t != 10 && t != 12) {
            return TRUE;
        }
    }
    if (mUnk_04 == 0) {
        u32 r = func_ov000_020a5af8(47);
        if (mUnk_08 == 21 || mUnk_08 == 23) {
            func_ov000_020af30c(data_ov000_020cad40, mUnk_00, y, r, 0);
            func_ov000_020af30c(data_ov000_020cad40, mUnk_00, y + 16, r + 1, 0);
            return TRUE;
        }
    }
    u32 r = func_ov000_020a5af8(45);
    while (mUnk_04 > 1) {
        func_ov000_020af30c(data_ov000_020cad40, mUnk_00, y, r, 0);
        func_ov000_020af30c(data_ov000_020cad40, mUnk_00, y + 16, r + 1, 0);
        mUnk_00 += 16;
        mUnk_04--;
    }
    return FALSE;
}

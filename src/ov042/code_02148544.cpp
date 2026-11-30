#include "ov042/code_02148544.h"
#include "ov042/code_02148c00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

Unk02151d88Fn data_ov042_02152820 = &UnkStruct_02151d88::func_ov042_02148544;
Unk02151d88Fn data_ov042_02152818 = &UnkStruct_02151d88::func_v23;

BOOL UnkStruct_02151d88::func_ov042_02148544() {
    s8 v1 = mUnk_a41;
    if (v1 == 0) {
        mUnk_a41 = v1 + 1;
        mUnk_a28 = 48;
        mUnk_a3d = 0;
    } else if (v1 != -1) {
        if (mUnk_a38 != 0 && mUnk_a24 != 0) {
            s32 v2;
            if (mUnk_a3f[0] != -1) {
                v2 = mUnk_a3f[0];
            }
            if (mUnk_a3f[1] != -1) {
                v2 = mUnk_a3f[1];
            }
            func_020200d4(v2, 100);
            func_ov042_02148994(&data_ov042_02152818);
        } else {
            if (func_ov042_0214863c() != 0) {
                mUnk_2cc = 32;
            }
        }
        if (mUnk_a24 == 0 && mUnk_a34 != 0) {
            if (mUnk_5a4.mUnk_90.func_0201fe34() != 0) {
                mUnk_a34 = 0;
            }
            mUnk_5a4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02151d88::func_ov042_0214863c() {
    s32 v0 = 0;
    if (mUnk_2cc != 0) {
        return 0;
    }
    if (mUnk_a28 != 0) {
        mUnk_a28 = mUnk_a28 - 1;
    } else {
        v0 = 1;
    }
    if (v0 != 0) {
        u32 v5;
        if (mUnk_a24 != 0) {
            if (func_020202a0() == 2) {
                v5 = 4;
            } else {
                v5 = 10;
            }
        }
        mUnk_a28 = 192;
        s32 v8 = mUnk_5c.mUnk_08 + data_ov042_02151834[mUnk_a24];
        s32 v9 = mUnk_5c.mUnk_04;
        UnkStruct_02039208 v1;
        v1.mUnk_04 = v9;
        v1.mUnk_08 = v8;
        v1.mUnk_0c = 0;
        if (mUnk_a2c != 0) {
            v1.mUnk_08 = mUnk_f4 * (mUnk_a2c << 4) + v1.mUnk_08;
        }
        u32 v6;
        u32 v7;
        if (mUnk_a30 == 0) {
            v6 = 0;
            v7 = func_ov000_0209acd4(this, &mUnk_5c);
        } else if (mUnk_a30 == 1) {
            v6 = 17;
            v7 = 1;
        } else {
            v6 = 1;
            v7 = 0;
        }
        if (mUnk_a24 == 0) {
            func_ov042_021493e4(&v1, v6);
        } else {
            if (func_ov042_02149424(&v1, v6, v5) == 0) {
                return 0;
            }
        }
        v1.mUnk_0c = 0x100000;
        if (mUnk_a24 == 0) {
            if (v7 != 0) {
                v1.mUnk_04 = mUnk_5c.mUnk_04 - 0x20000;
            } else {
                v1.mUnk_04 = mUnk_5c.mUnk_04 + 0x20000;
            }
            func_02022b64(222, &v1);
            if (v7 != 0) {
                v1.mUnk_04 = v1.mUnk_04 - 0x8000;
            } else {
                v1.mUnk_04 = v1.mUnk_04 + 0x8000;
            }
            func_02022b64(223, &v1);
            func_02022b64(224, &v1);
            mUnk_a34 = 1;
            mUnk_5a4.mUnk_90.mUnk_04 = 0;
        } else {
            if (v7 != 0) {
                v1.mUnk_04 = mUnk_5c.mUnk_04 - 0x8000;
            } else {
                v1.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
            }
            func_02022b64(208, &v1);
            func_02022b64(209, &v1);
            mUnk_a3c = 0;
            mUnk_a3b = 1;
        }
        return 1;
    }
    return 0;
}

void UnkStruct_02151d88::func_ov042_02148854() {
    u8 v1 = mUnk_a3b;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        if (mUnk_a3c == 0) {
            mUnk_a08 = mUnk_a08 + mUnk_a18;
            if (mUnk_a08 >= mUnk_a14) {
                mUnk_a08 = mUnk_a14;
                mUnk_a3c = mUnk_a3c ^ 1;
            }
        } else {
            mUnk_a08 = mUnk_a08 - mUnk_a18;
            if (mUnk_a08 <= mUnk_a10) {
                mUnk_a08 = mUnk_a10;
                mUnk_a3c = 0;
                mUnk_a3b = 2;
                mUnk_a3a = 0;
            }
        }
        mUnk_a04 = mUnk_a08;
    } else {
        if (mUnk_a3c != 0) {
            mUnk_a04 = mUnk_a10 + 1024;
            mUnk_a3c = mUnk_a3c ^ 1;
        } else {
            mUnk_a04 = mUnk_a10;
            mUnk_a3c = mUnk_a3c ^ 1;
            mUnk_a3a = mUnk_a3a + 1;
            if (mUnk_a3a >= 4) {
                u8 v2 = 0;
                mUnk_a3c = v2;
                mUnk_a3b = v2;
                mUnk_a3a = v2;
            }
        }
    }
}

void UnkStruct_02151d88::func_ov042_0214894c() {
    if (mUnk_9fc == 0) {
        func_ov042_02148994(&data_ov042_02152820);
    }
    (this->**mUnk_9fc)();
}

BOOL UnkStruct_02151d88::func_ov042_02148994(Unk02151d88Fn *a) {
    if (mUnk_9fc != a) {
        if (mUnk_9fc != 0) {
            mUnk_a41 = -1;
            (this->**mUnk_9fc)();
        }
        mUnk_9fc = a;
        mUnk_a41 = 0;
        (this->**mUnk_9fc)();
    }
    return 1;
}

s32 func_ov042_02148a20(void) {
    func_02009c64(0x58d, 0);
    func_02009c64(0x58e, 0);
    func_02009c64(0x58c, 0);
    func_ov042_0214a8b0();
    return 1;
}

s32 func_ov042_02148a68(void) {
    func_02009c64(0xc705052f, 0);
    func_02009c64(0xc7060530, 0);
    func_02009c64(0xc7070531, 0);
    func_ov042_0214a8d4();
    return 1;
}

void func_ov042_02148ab0(UnkStruct_02151d88 *a, Unk02020608 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 != 0 && a->mUnk_a24 != 0) {
        if ((u8) (data_020ca850 & 4) != 0) {
            return;
        }
        if ((data_ov000_020ca8d0 & 1) != 0) {
            return;
        }
        s8 v3 = b->mUnk_11e;
        a->mUnk_a3f[v3] = v3;
        a->mUnk_a38 = 1;
        a->mUnk_a3e = a->func_ov000_020a0444((UnkStruct_020986e0 *) b);
    } else {
        a->mUnk_a28 = 192;
    }
}

void func_ov042_02148b58(UnkStruct_02151d88 *a, Unk02020608 *b) {
    BOOL v1 = b->mUnk_11c == 1;
    if (v1 == 0) {
        return;
    }
    if ((u8) (data_020ca850 & 4) != 0) {
        return;
    }
    if ((data_ov000_020ca8d0 & 1) != 0) {
        return;
    }
    BOOL v2 = b->mUnk_7ac == 3;
    if (v2 != 0 && a->mUnk_a24 != 0) {
        s8 v3 = b->mUnk_11e;
        a->mUnk_a38 = 1;
        a->mUnk_a3f[v3] = v3;
        a->mUnk_a3e = a->func_ov000_020a0444((UnkStruct_020986e0 *) b);
    } else {
        a->mUnk_a28 = 192;
    }
}

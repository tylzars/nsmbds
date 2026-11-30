#include "ov096/code_02186d08_ov096.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_02099b6c.h"
#include "main/code_0201a834.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_01ffef50.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218821c::~UnkStruct_0218821c() {}

BOOL UnkStruct_0218821c::func_v3() {
    mUnk_4ac.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0218821c::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02186ec4() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_4a8 = (mUnk_08 & 1) != 0;
    mUnk_49e = 0;
    mUnk_4a0 = 0;
    mUnk_4a2 = 0;
    mUnk_4a4 = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_04 = 0x4000;
    mUnk_9c.mUnk_08 = 0x4000;
    mUnk_5c.mUnk_0c = 0x60000;
    mUnk_490 = data_ov000_020cae0c[data_02085a7c];
    mUnk_4ac.func_0201bd60((Unk0201a834A *) this, 0, 0x10000, 0x4000, 0x1c000, -0x1c000, 0, 0, 0);
    mUnk_4ac.mUnk_4e = 6;
    mUnk_4ac.func_0201c080();
    func_ov096_02187d08(data_ov096_02188170, 0);
    return TRUE;
}

BOOL UnkStruct_0218821c::func_v20() {
    mUnk_490 = data_ov000_020cae0c[data_02085a7c];
    (this->*mUnk_484)(0);
    if (mUnk_49e != 0) {
        mUnk_49e = mUnk_49e - 1;
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x400;
        if (mUnk_49e == 0) {
            mUnk_4a2 = 0x401;
            mUnk_4aa = 0;
        }
    } else {
        s32 v1 = mUnk_4a2;
        if (v1 != 0) {
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + v1;
            v1 = mUnk_4a2;
            if (v1 >= 0x200) {
                mUnk_4a2 = v1 - 0x30;
            } else if (mUnk_4aa == 0) {
                if (v1 >= -0x200) {
                    mUnk_4a2 = v1 - 0x20;
                } else if (v1 >= -0x400) {
                    mUnk_4a2 = v1 - 0x10;
                } else {
                    mUnk_4aa = 1;
                    mUnk_4a2 = mUnk_4a2 + 0x10;
                }
            } else {
                if (v1 >= -0x100) {
                    mUnk_4a2 = v1 + 4;
                } else {
                    mUnk_4a2 = v1 + 8;
                }
                if (mUnk_4a2 >= 0) {
                    mUnk_4a2 = 0;
                }
            }
        }
    }
    if (mUnk_4a0 != 0) {
        mUnk_4a0 = mUnk_4a0 - 1;
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x200;
        if (mUnk_49e == 0) {
            mUnk_4a4 = 0x301;
            mUnk_4ab = 0;
        }
    } else {
        s32 v2 = mUnk_4a4;
        if (v2 != 0) {
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + v2;
            v2 = mUnk_4a4;
            if (v2 >= 0x200) {
                mUnk_4a4 = v2 - 0x30;
            } else if (mUnk_4ab == 0) {
                if (v2 >= -0x100) {
                    mUnk_4a4 = v2 - 0x20;
                } else if (v2 >= -0x200) {
                    mUnk_4a4 = v2 - 0x10;
                } else {
                    mUnk_4ab = 1;
                    mUnk_4a4 = mUnk_4a4 + 0x10;
                }
            } else {
                if (v2 >= -0x100) {
                    mUnk_4a4 = v2 + 4;
                } else {
                    mUnk_4a4 = v2 + 8;
                }
                if (mUnk_4a4 >= 0) {
                    mUnk_4a4 = 0;
                }
            }
        }
    }
    mUnk_4ac.func_v2();
    func_ov000_0209c85c();
    if (mUnk_4a8 == 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187250(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        s32 v2 = mUnk_d4;
        if (v2 >= 0x1800) {
            mUnk_4a6 = 4;
        } else if (v2 >= 0x1000) {
            mUnk_4a6 = 3;
        } else if (v2 > 0xd00) {
            mUnk_4a6 = 2;
        } else {
            mUnk_4a6 = 1;
        }
        mUnk_d4 = mUnk_d4 >> 2;
        mUnk_494 = mUnk_494 ^ -1;
        mUnk_494 = mUnk_494 + 1;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0 && mUnk_4a7 != 4) {
            func_ov096_02187d08(data_ov096_02188168, 0);
        } else {
            mUnk_d4 = mUnk_d4 - mUnk_494;
            s32 v3 = mUnk_494;
            if (v3 > 0) {
                if (mUnk_5c.mUnk_08 < mUnk_490 - (mUnk_4a6 << 12)) {
                    mUnk_494 = v3 ^ -1;
                    mUnk_494 = mUnk_494 + 1;
                    mUnk_d4 = mUnk_d4 >> 1;
                    mUnk_4a6 = mUnk_4a6 >> 2;
                }
            } else if (mUnk_5c.mUnk_08 > mUnk_490) {
                mUnk_494 = v3 ^ -1;
                mUnk_494 = mUnk_494 + 1;
                mUnk_d4 = mUnk_d4 >> 2;
                if (mUnk_4a6 == 0) {
                    mUnk_5c.mUnk_08 = mUnk_490;
                    func_ov096_02187d08(data_ov096_02188160, 0);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021873f4(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_494 = -0x100;
        mUnk_4a9 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        s32 v2 = mUnk_d4;
        if (v2 < 0x2000) {
            mUnk_d4 = v2 - mUnk_494;
        }
        if (mUnk_5c.mUnk_08 >= mUnk_490 - 0x10000) {
            mUnk_494 = 0x80;
            func_ov096_02187d08(data_ov096_02188178, 0);
        }
        if (mUnk_5c.mUnk_08 > mUnk_490) {
            func_ov096_02187d08(data_ov096_021881a0, 0);
            UnkStruct_02039208 v3(mUnk_5c.mUnk_04, data_ov000_020cae0c[data_02085a7c], 0x80000);
            v3.mUnk_08 = v3.mUnk_08 - 0x8000;
            func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
            func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_0218751c(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_494 = -0x100;
        mUnk_4a9 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0 && mUnk_4a7 != 4) {
            mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e & ~0x40;
            func_ov096_02187d08(data_ov096_02188188, 0);
        } else {
            s32 v2 = mUnk_d4;
            if (v2 < 0x2000) {
                mUnk_d4 = v2 - mUnk_494;
            }
            if (mUnk_5c.mUnk_08 > mUnk_490) {
                func_ov096_02187d08(data_ov096_02188180, 0);
                UnkStruct_02039208 v3(mUnk_5c.mUnk_04, data_ov000_020cae0c[data_02085a7c], 0x80000);
                v3.mUnk_08 = v3.mUnk_08 - 0x8000;
                func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187654(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_49c = 0;
        mUnk_4a9 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - mUnk_494;
        mUnk_49c = mUnk_49c + 1;
        if (mUnk_49c >= 2) {
            mUnk_4a0 = 0x14;
            mUnk_494 = -0x100;
            func_ov096_02187d08(data_ov096_02188190, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021876ec(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_494 = 0x100;
        mUnk_4a9 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() == 0) {
            mUnk_49e = 0x14;
            mUnk_494 = -0x100;
            func_ov096_02187d08(data_ov096_02188200, 0);
        } else {
            s32 v2 = mUnk_d4;
            if (v2 >= -0x2000) {
                mUnk_d4 = v2 - mUnk_494;
            }
            s32 v5;
            s32 v3 = mUnk_490;
            s32 v4 = mUnk_5c.mUnk_08;
            if (v4 > v3 - 0x14000 && mUnk_4a9 == 0) {
                mUnk_d4 = mUnk_d4 >> 1;
                mUnk_4a9 = 1;
            } else if (mUnk_d4 < 0) {
                v5 = 0x40000;
                if (mUnk_4a7 == 3) {
                    v5 = 0x80000;
                }
                if (v4 >= v3 - v5) {
                    mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e & ~0x40;
                } else {
                    mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e | 0x40;
                    ((UnkStruct_0209a0f4 *) func_02020608(0))->func_v20(0x1000, 0, 0, 1, 0);
                    func_ov096_02187d08(data_ov096_02188198, 0);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187860(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        s32 v2 = mUnk_4a7;
        if (v2 == 4) {
            mUnk_498 = 0x80;
        } else if (v2 == 0) {
            mUnk_498 = 0x800;
        } else {
            mUnk_498 = 0x1000;
        }
        mUnk_d4 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 == -1) {
        mUnk_498 = 0;
    } else if (func_ov096_02187cb0() == 0) {
        mUnk_d4 = mUnk_d4 + mUnk_498;
        s32 v3 = mUnk_490;
        if (mUnk_5c.mUnk_08 > v3) {
            mUnk_5c.mUnk_08 = v3;
            if (mUnk_4a7 == 4) {
                mUnk_4a0 = 0x14;
                func_ov096_02187d08(data_ov096_021881c0, 0);
            } else {
                mUnk_49e = 0x14;
                func_ov096_02187d08(data_ov096_021881b8, 0);
            }
        }
    } else if (mUnk_4a7 == 4) {
        mUnk_d4 = mUnk_d4 + mUnk_498;
        s32 v4 = mUnk_490;
        if (mUnk_5c.mUnk_08 > v4) {
            mUnk_5c.mUnk_08 = v4;
            func_ov096_02187d08(data_ov096_021881b0, 0);
        }
    } else {
        func_ov096_02187d08(data_ov096_021881a8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021879c8(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        if (mUnk_4a7 == 4) {
            mUnk_498 = 0x200;
        } else {
            mUnk_498 = 0xc0;
        }
        mUnk_d4 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 == -1) {
        mUnk_498 = 0;
    } else if (func_ov096_02187cb0() != 0) {
        mUnk_d4 = mUnk_d4 - mUnk_498;
        s32 v2 = mUnk_490 - 0x4000;
        if (mUnk_5c.mUnk_08 < v2) {
            if (mUnk_4a7 == 4) {
                func_ov096_02187d08(data_ov096_021881d8, 0);
            } else {
                mUnk_5c.mUnk_08 = v2;
                mUnk_d4 = 0;
                mUnk_494 = 0x80;
                UnkStruct_02039208 v3(mUnk_5c.mUnk_04, data_ov000_020cae0c[data_02085a7c], 0x80000);
                v3.mUnk_08 = v3.mUnk_08 - 0x8000;
                func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
                func_ov096_02187d08(data_ov096_021881d0, 0);
            }
        }
    } else {
        if (mUnk_4a7 == 4) {
            mUnk_4a0 = 0x14;
        } else {
            mUnk_49e = 0x14;
        }
        func_ov096_02187d08(data_ov096_021881c8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187b5c(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_d4 = 0;
        mUnk_498 = 0;
        mUnk_494 = 0;
        mUnk_5c.mUnk_08 = mUnk_490;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0) {
            if (mUnk_4a7 == 4) {
                if (func_ov096_02187cb0() == 0) {
                    func_ov096_02187d08(data_ov096_021881f0, 0);
                }
            } else {
                func_ov096_02187d08(data_ov096_021881e8, 0);
            }
        } else {
            mUnk_4a0 = 0x14;
            func_ov096_02187d08(data_ov096_021881e0, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187c38(s32 a) {
    s32 v1 = mUnk_48c;
    if (v1 == 0) {
        mUnk_d4 = 0;
        mUnk_498 = 0;
        mUnk_494 = 0;
        mUnk_48c = mUnk_48c + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() == 0) {
            mUnk_5c.mUnk_08 = mUnk_490;
        } else {
            func_ov096_02187d08(data_ov096_021881f8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187cb0() {
    Unk0201b0e8B *v1 = mUnk_4ac.mUnk_10;
    while (v1 != 0) {
        if (v1->mUnk_04->mUnk_11c == 1) {
            mUnk_4a7 = func_02020608(mUnk_1c7)->mUnk_7ac;
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

void UnkStruct_0218821c::func_ov096_02187d08(Unk0218821cFn a, s32 b) {
    if (mUnk_484 == a) {
        return;
    }
    if (mUnk_484 != 0) {
        mUnk_48c = -1;
        (this->*mUnk_484)(b);
    }
    mUnk_484 = a;
    if (mUnk_484 != 0) {
        mUnk_48c = 0;
        (this->*mUnk_484)(b);
    }
}

BOOL UnkStruct_0218821c::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4b6), 0, 0) != 0;
}

BOOL func_ov096_02187e58(void) {
    func_02009c64(0x4b6, 0);
    return TRUE;
}

UnkStruct_0218821c *func_ov096_02187e7c(void) {
    return new UnkStruct_0218821c();
}

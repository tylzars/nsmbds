#include "ov096/code_02186d08_ov096.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_0201a834.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_01ffef50.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov096/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

static const s32 data_ov096_unused[2] = {0, 0};

Unk0204c9a4W data_ov096_02188208 = {{func_ov096_02187e7c, 0xd0, 0xff}, func_ov096_02187e58};

UnkStruct_0201325c *func_ov096_02187e7c(void) {
    return new UnkStruct_0218821c();
}

BOOL func_ov096_02187e58(void) {
    func_02009c64(0x4b6, 0);
    return TRUE;
}

s32 UnkStruct_0218821c::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x4b6), 0, 0) != 0;
}

void UnkStruct_0218821c::SetCurrentFunc(Unk0218821cFn newFunc, s32 b) {
    if (mCurrentFunc == newFunc) {
        return;
    }
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)(b);
    }
    mCurrentFunc = newFunc;
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
}

BOOL UnkStruct_0218821c::func_ov096_02187cb0() {
    Unk0201b0e8B *v1 = mUnk_4ac.mUnk_10;
    while (v1 != 0) {
        if (v1->mUnk_04->mUnk_11c == 1) {
            mUnk_4a7 = func_02020608(mUnk_120.mUnk_a7)->mPower;
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_0218821c::func_ov096_02187c38(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        mUnk_498 = 0;
        mUnk_494 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() == 0) {
            mUnk_5c.y = mUnk_490;
        } else {
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021879c8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187b5c(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        mUnk_498 = 0;
        mUnk_494 = 0;
        mUnk_5c.y = mUnk_490;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0) {
            if (mUnk_4a7 == 4) {
                if (func_ov096_02187cb0() == 0) {
                    SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
                }
            } else {
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
            }
        } else {
            mUnk_4a0 = 0x14;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021879c8(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        if (mUnk_4a7 == 4) {
            mUnk_498 = 0x200;
        } else {
            mUnk_498 = 0xc0;
        }
        mUnk_cc.y = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_498 = 0;
    } else if (func_ov096_02187cb0() != 0) {
        mUnk_cc.y = mUnk_cc.y - mUnk_498;
        s32 v2 = mUnk_490 - 0x4000;
        if (mUnk_5c.y < v2) {
            if (mUnk_4a7 == 4) {
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187860, 0);
            } else {
                mUnk_5c.y = v2;
                mUnk_cc.y = 0;
                mUnk_494 = 0x80;
                UnkStruct_02039208 v3(mUnk_5c.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
                v3.y = v3.y - 0x8000;
                func_02012398(0x173, &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.x, 2);
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021876ec, 0);
            }
        }
    } else {
        if (mUnk_4a7 == 4) {
            mUnk_4a0 = 0x14;
        } else {
            mUnk_49e = 0x14;
        }
        SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187860, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187860(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        s32 v2 = mUnk_4a7;
        if (v2 == 4) {
            mUnk_498 = 0x80;
        } else if (v2 == 0) {
            mUnk_498 = 0x800;
        } else {
            mUnk_498 = 0x1000;
        }
        mUnk_cc.y = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_498 = 0;
    } else if (func_ov096_02187cb0() == 0) {
        mUnk_cc.y = mUnk_cc.y + mUnk_498;
        s32 v3 = mUnk_490;
        if (mUnk_5c.y > v3) {
            mUnk_5c.y = v3;
            if (mUnk_4a7 == 4) {
                mUnk_4a0 = 0x14;
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187b5c, 0);
            } else {
                mUnk_49e = 0x14;
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
            }
        }
    } else if (mUnk_4a7 == 4) {
        mUnk_cc.y = mUnk_cc.y + mUnk_498;
        s32 v4 = mUnk_490;
        if (mUnk_5c.y > v4) {
            mUnk_5c.y = v4;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187b5c, 0);
        }
    } else {
        SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021879c8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021876ec(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_494 = 0x100;
        mUnk_4a9 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() == 0) {
            mUnk_49e = 0x14;
            mUnk_494 = -0x100;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_0218751c, 0);
        } else {
            s32 v2 = mUnk_cc.y;
            if (v2 >= -0x2000) {
                mUnk_cc.y = v2 - mUnk_494;
            }
            s32 v5;
            s32 v3 = mUnk_490;
            s32 v4 = mUnk_5c.y;
            if (v4 > v3 - 0x14000 && mUnk_4a9 == 0) {
                mUnk_cc.y = mUnk_cc.y >> 1;
                mUnk_4a9 = 1;
            } else if (mUnk_cc.y < 0) {
                v5 = 0x40000;
                if (mUnk_4a7 == 3) {
                    v5 = 0x80000;
                }
                if (v4 >= v3 - v5) {
                    mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e & ~0x40;
                } else {
                    mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e | 0x40;
                    func_02020608(0)->TryJumpWithSpeed(0x1000, 0, 0, 1, 0);
                    SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187654, 0);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187654(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_49c = 0;
        mUnk_4a9 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mUnk_cc.y = mUnk_cc.y - mUnk_494;
        mUnk_49c = mUnk_49c + 1;
        if (mUnk_49c >= 2) {
            mUnk_4a0 = 0x14;
            mUnk_494 = -0x100;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_0218751c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_0218751c(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_494 = -0x100;
        mUnk_4a9 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0 && mUnk_4a7 != 4) {
            mUnk_4ac.mUnk_4e = mUnk_4ac.mUnk_4e & ~0x40;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021873f4, 0);
        } else {
            s32 v2 = mUnk_cc.y;
            if (v2 < 0x2000) {
                mUnk_cc.y = v2 - mUnk_494;
            }
            if (mUnk_5c.y > mUnk_490) {
                SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187250, 0);
                UnkStruct_02039208 v3(mUnk_5c.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
                v3.y = v3.y - 0x8000;
                func_02012398(0x173, &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.x, 2);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_021873f4(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_494 = -0x100;
        mUnk_4a9 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        s32 v2 = mUnk_cc.y;
        if (v2 < 0x2000) {
            mUnk_cc.y = v2 - mUnk_494;
        }
        if (mUnk_5c.y >= mUnk_490 - 0x10000) {
            mUnk_494 = 0x80;
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021876ec, 0);
        }
        if (mUnk_5c.y > mUnk_490) {
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187250, 0);
            UnkStruct_02039208 v3(mUnk_5c.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
            v3.y = v3.y - 0x8000;
            func_02012398(0x173, &mUnk_5c);
            func_ov054_021646e0(mUnk_5c.x, 2);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::func_ov096_02187250(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        s32 v2 = mUnk_cc.y;
        if (v2 >= 0x1800) {
            mUnk_4a6 = 4;
        } else if (v2 >= 0x1000) {
            mUnk_4a6 = 3;
        } else if (v2 > 0xd00) {
            mUnk_4a6 = 2;
        } else {
            mUnk_4a6 = 1;
        }
        mUnk_cc.y = mUnk_cc.y >> 2;
        mUnk_494 = mUnk_494 ^ -1;
        mUnk_494 = mUnk_494 + 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        if (func_ov096_02187cb0() != 0 && mUnk_4a7 != 4) {
            SetCurrentFunc(&UnkStruct_0218821c::func_ov096_021876ec, 0);
        } else {
            mUnk_cc.y = mUnk_cc.y - mUnk_494;
            s32 v3 = mUnk_494;
            if (v3 > 0) {
                if (mUnk_5c.y < mUnk_490 - (mUnk_4a6 << 12)) {
                    mUnk_494 = v3 ^ -1;
                    mUnk_494 = mUnk_494 + 1;
                    mUnk_cc.y = mUnk_cc.y >> 1;
                    mUnk_4a6 = mUnk_4a6 >> 2;
                }
            } else if (mUnk_5c.y > mUnk_490) {
                mUnk_494 = v3 ^ -1;
                mUnk_494 = mUnk_494 + 1;
                mUnk_cc.y = mUnk_cc.y >> 2;
                if (mUnk_4a6 == 0) {
                    mUnk_5c.y = mUnk_490;
                    SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
                }
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218821c::AdvanceNormalState() {
    mUnk_490 = data_ov000_020cae0c[data_02085a7c];
    (this->*mCurrentFunc)(0);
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
    mUnk_4ac.RefreshPointsFromOwner();
    func_ov000_0209c85c();
    if (mUnk_4a8 == 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

s32 UnkStruct_0218821c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_4a8 = (mUnk_08 & 1) != 0;
    mUnk_49e = 0;
    mUnk_4a0 = 0;
    mUnk_4a2 = 0;
    mUnk_4a4 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_9c.mUnk_04 = 0x4000;
    mUnk_9c.mUnk_08 = 0x4000;
    mUnk_5c.z = 0x60000;
    mUnk_490 = data_ov000_020cae0c[data_02085a7c];
    mUnk_4ac.func_0201bd60(this, 0, 0x10000, 0x4000, 0x1c000, -0x1c000, 0, 0, 0);
    mUnk_4ac.mUnk_4e = 6;
    mUnk_4ac.func_0201c080();
    SetCurrentFunc(&UnkStruct_0218821c::func_ov096_02187c38, 0);
    return TRUE;
}

s32 UnkStruct_0218821c::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_0218821c::Release() {
    mUnk_4ac.func_0201c01c();
    return TRUE;
}

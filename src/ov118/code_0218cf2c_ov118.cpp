#include "ov118/code_0218cf2c_ov118.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0218fd9c::~UnkStruct_0218fd9c() {}

s32 UnkStruct_0218fd9c::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

s32 UnkStruct_0218fd9c::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_ec.x);
    return TRUE;
}

void UnkStruct_0218fd9c::func_ov118_0218d140(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~a;
}

void UnkStruct_0218fd9c::func_ov118_0218d158(s32 a) {
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | a;
}

void UnkStruct_0218fd9c::func_ov118_0218d16c(s32 a) {
    mUnk_484.mUnk_4c = a;
}

void UnkStruct_0218fd9c::func_ov118_0218d178() {
    mUnk_484.func_0201bd60(this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, (UnkStruct_020030d8 *) &mUnk_ec);
    mUnk_484.mUnk_51 = 1;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e & ~0x40;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 4;
    mUnk_484.mUnk_4e = mUnk_484.mUnk_4e | 0x2000;
    mUnk_484.func_0201c080();
}

s32 UnkStruct_0218fd9c::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.y = mUnk_5c.y - ((mUnk_08 & 0xf) << 12);
    mUnk_500 = mUnk_5c.y;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    func_ov118_0218d178();
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0xc0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0xc0;
    mUnk_4fe = -1;
    func_ov118_0218dbc8();
    return TRUE;
}

s32 UnkStruct_0218fd9c::func_v15() {
    void *v1 = func_02009cb4(0x5d3);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

BOOL func_ov118_0218d2ec(void) {
    func_02009c64(0x5d3, 0);
    return TRUE;
}

void UnkStruct_0218fd9c::func_ov118_0218d310() {
    if (mUnk_4f4 != 0) {
        s32 v1 = data_ov118_0218fa8c[mUnk_4fe].mUnk_04;
        (this->*mUnk_4f4)(v1);
    }
}

BOOL UnkStruct_0218fd9c::func_v20() {
    func_ov118_0218d310();
    func_ov000_0209c85c();
    mUnk_484.func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d3b0(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        func_ov118_0218da5c();
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 != -1) {
        func_ov118_0218da5c();
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d400(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        mUnk_50a = a;
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 != -1) {
        mUnk_50a = mUnk_50a - 1;
        if (mUnk_50a < 0) {
            func_ov118_0218dbc8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d470(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        mUnk_500 = mUnk_5c.y;
        mUnk_51c = 0;
        mUnk_508 = a;
        if ((a & 0x100) != 0) {
            mUnk_510 = 0x100;
        } else {
            mUnk_510 = -0x100;
        }
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 == -1) {
        mUnk_5c.y = mUnk_500;
    } else {
        s32 v2 = data_02080304[(mUnk_51c >> 4) * 2];
        if (v2 >= 0) {
            v2 = -v2;
        }
        mUnk_5c.y = mUnk_500 + MUL_FIXED12_ROUNDED(v2, 0xa000);
        mUnk_51c = (mUnk_51c + 0x800) & 0xffff;
        func_02012314(0xaa, &mUnk_5c);
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_510;
        if (mUnk_9c.mUnk_08 <= -0x2000) {
            mUnk_9c.mUnk_08 = -0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mUnk_9c.mUnk_08 >= 0x2000) {
            mUnk_9c.mUnk_08 = 0x2000;
            mUnk_510 = -mUnk_510;
            mUnk_508 = mUnk_508 - 1;
        } else if (mUnk_9c.mUnk_08 == 0) {
            if ((a & 0x10000) != 0) {
                mUnk_510 = -mUnk_510;
            }
            mUnk_508 = mUnk_508 - 1;
        }
        func_ov118_0218d16c(mUnk_9c.mUnk_08);
        if (mUnk_508 == 0) {
            func_ov118_0218dbc8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d61c(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = (((a >> 16) & 0xff) << 8) & ~0xff;
        if ((a & 0xf0000000) != 0) {
            mUnk_cc.y = -mUnk_cc.y;
            func_ov118_0218d158(0x40);
        }
        mUnk_500 = mUnk_5c.y;
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 == -1) {
        func_ov118_0218d140(0x40);
    } else {
        if (mUnk_cc.y > 0x2000) {
            func_02012314(0xac, &mUnk_5c);
        } else if (mUnk_cc.y < -0x2000) {
            func_02012314(0xab, &mUnk_5c);
        }
        s32 v3 = (a & 0xff) << 16;
        s32 v2 = mUnk_5c.y - mUnk_500;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 >= v3) {
            func_ov118_0218dbc8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d70c(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_500 = mUnk_5c.y;
        mUnk_504 = -(mUnk_cc.y / 10);
        mUnk_51c = 0;
        if (mUnk_cc.y > 0) {
            mUnk_520 = 0x200;
        } else {
            mUnk_520 = -0x200;
        }
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 != -1) {
        if (v1 == 1) {
            s32 v2 = mUnk_cc.y;
            mUnk_cc.y = v2 + mUnk_504;
            if (((mUnk_cc.y ^ v2) & 0x80000000) != 0) {
                mUnk_cc.y = 0;
                mUnk_514 = mUnk_5c.y - mUnk_500;
                if (mUnk_514 < 0) {
                    mUnk_514 = -mUnk_514;
                }
                mUnk_514 = mUnk_514 >> 2;
                if (mUnk_514 < 0x3000) {
                    mUnk_514 = 0x2f00;
                }
                mUnk_518 = mUnk_514 >> 7;
                mUnk_500 = mUnk_5c.y;
                mUnk_4fc = mUnk_4fc + 1;
            }
        } else if (v1 == 2) {
            mUnk_5c.y = mUnk_500 + MUL_FIXED12_ROUNDED(mUnk_514, data_02080304[(mUnk_51c >> 4) * 2]);
            mUnk_51c = (mUnk_51c + mUnk_520) & 0xffff;
            mUnk_514 = mUnk_514 - mUnk_518;
            if ((mUnk_514 >> 12) < 2) {
                mUnk_50a = 0x40;
                mUnk_4fc = mUnk_4fc + 1;
            }
        } else if (v1 == 3) {
            mUnk_5c.y = mUnk_500 + MUL_FIXED12_ROUNDED(mUnk_514, data_02080304[(mUnk_51c >> 4) * 2]);
            mUnk_51c = (mUnk_51c + mUnk_520) & 0xffff;
            mUnk_50a = mUnk_50a - 1;
            if (mUnk_50a < 0) {
                func_ov118_0218dbc8();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d950(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = -0x800;
        mUnk_504 = -(mUnk_cc.y >> 4);
        mUnk_500 = mUnk_5c.y;
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 != -1) {
        s32 v2 = mUnk_cc.y;
        mUnk_cc.y = v2 + mUnk_504;
        if (((mUnk_cc.y ^ v2) & 0x80000000) != 0) {
            mUnk_cc.y = 0;
            mUnk_504 = -mUnk_504;
        }
        if (mUnk_5c.y >= mUnk_500) {
            func_ov118_0218dbc8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218d9f8(s32 a) {
    s16 v1 = mUnk_4fc;
    if (v1 == 0) {
        mUnk_cc.y = 0;
        mUnk_4fc = mUnk_4fc + 1;
    } else if (v1 != -1) {
        if (func_ov118_0218da5c() != 0) {
            func_02012398(0x5f, &mUnk_5c);
            func_ov118_0218dbc8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218fd9c::func_ov118_0218da5c() {
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v2 = v1->mUnk_04;
        if (v2->mUnk_11c == 1) {
            func_02020608(mUnk_120.mUnk_a7);
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

void UnkStruct_0218fd9c::func_ov118_0218dab0(Unk0218fd9cFn a, s32 b) {
    if (mUnk_4f4 != a) {
        if (mUnk_4f4 != 0) {
            mUnk_4fc = -1;
            (this->*mUnk_4f4)(b);
        }
        mUnk_4f4 = a;
        if (mUnk_4f4 != 0) {
            mUnk_4fc = 0;
            (this->*mUnk_4f4)(b);
        }
    }
}

void UnkStruct_0218fd9c::func_ov118_0218dbc8() {
    static Unk0218fd9cFn v1[7] = {data_ov118_0218fd60, data_ov118_0218fd80, data_ov118_0218fd78, data_ov118_0218fd70,
                                  data_ov118_0218fd68, data_ov118_0218fd50, data_ov118_0218fd58};
    mUnk_4fe = mUnk_4fe + 1;
    func_ov118_0218dab0(v1[data_ov118_0218fa8c[mUnk_4fe].mUnk_00], data_ov118_0218fa8c[mUnk_4fe].mUnk_04);
}

UnkStruct_0201325c *func_ov118_0218dce0(void) {
    return new UnkStruct_0218fd9c;
}

const Unk0218fa8c data_ov118_0218fa8c[14] = {{1, 0},          {5, 0},        {2, 0x80008},  {4, 0}, {2, 0x80008},
                                             {3, 8},          {6, 8},        {2, 0x100010}, {4, 0}, {2, 0x10480018},
                                             {4, 0x10000000}, {2, 0x400040}, {4, 0},        {0, 0}};
Unk0204c9a4W data_ov118_0218fd88 = {{func_ov118_0218dce0, 0xd7, 0x107}, func_ov118_0218d2ec};

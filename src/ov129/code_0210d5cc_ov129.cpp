#include "autoload_2/data_02080304.h"
#include "ov129/code_0210926c_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_0210a7b8_ov129.h"
#include "ov129/code_0210cde8_ov129.h"
#include "ov129/code_0210bce8_ov129.h"
#include "autoload_2/code_02043fe0.h"
#include "registers.h"
#include "main/code_0202509c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021d78.h"
#include "code_01ff8f20.h"
#include "main/unk_types.h"
#include "ov129/code_02107dfc_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_02007f70.h"
#include "code_02063894.h"
#include "autoload_2/code_02045760.h"
#include "ov129/code_0210fc14_ov129.h"
#include "ov129/code_02111158_ov129.h"
#include "ov129/code_02112668_ov129.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "code_0206320c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "autoload_3/data_0208b4c4.h"

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
}

static inline UnkStruct_020391e8 *func_ov129_0210dfb8_inline(UnkStruct_0210d70c *a) {
    return &a->mUnk_04;
}

static inline void func_ov129_0210a924_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

static inline void func_ov129_0210a1ac_inline1(s32 a, s32 b, s32 c) {
    s32 q[3];
    q[0] = a;
    q[1] = b;
    q[2] = c;
    NNS_G3dGeBufferOP_N(0x1b, q, 3);
}

inline UnkStruct_02110428::UnkStruct_02110428() {}
extern s32 data_ov129_0211b7f0[2];
Unk02118e0c data_ov129_0211b838 = {(void *) func_ov129_02110304, 0x17a017a, 1, 0x1e, data_ov129_0211b7f0};

UnkStruct_0210d70c::UnkStruct_0210d70c() {}

UnkStruct_0210d734::UnkStruct_0210d734() {}

UnkStruct_0210d748::UnkStruct_0210d748() {}

UnkStruct_0210d5cc *func_ov129_02110304() {
    return new UnkStruct_0210d5cc();
}

void UnkStruct_0210d734::func_ov129_021102e8() {
    mUnk_00.mUnk_04 = 0;
    mUnk_00.mUnk_08 = 0;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0;
    mUnk_18 = 0;
}

void UnkStruct_0210d734::func_ov129_021102bc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_18 = 1;
}

void UnkStruct_0210d734::func_ov129_0211024c() {
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_0c.mUnk_08;
    if (mUnk_00.mUnk_04 < -0x10000 || mUnk_00.mUnk_04 >= 0x120000 || mUnk_00.mUnk_08 < -0x20000 ||
        mUnk_00.mUnk_08 > 0xe0000) {
        mUnk_18 = 0;
    }
}

void UnkStruct_0210d734::func_ov129_021101f4() {
    if (mUnk_18 == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov127_020b53c8, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, -1);
}

BOOL UnkStruct_0210d734::func_ov129_0211017c(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_00, &a->mUnk_04);
    s32 v2 = v1.mUnk_08;
    s32 v3 = v1.mUnk_04;
    s32 v4 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    s32 v5 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
    return v5 + v4 <= 0x24000;
}

void UnkStruct_0210d70c::func_ov129_021100f0(s32 a, UnkStruct_020391e8 *b) {
    mUnk_00 = a;
    UnkStruct_020391e8 *v1 = &mUnk_04;
    UnkStruct_020391e8 *v2 = &mUnk_10;
    mUnk_04.mUnk_04 = b->mUnk_04;
    mUnk_04.mUnk_08 = b->mUnk_08;
    mUnk_10.mUnk_04 = v1->mUnk_04;
    mUnk_10.mUnk_08 = v1->mUnk_08;
    mUnk_1c.mUnk_04 = v2->mUnk_04;
    mUnk_1c.mUnk_08 = v2->mUnk_08;
    mUnk_58 = 1;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_4c = 0;
    mUnk_60.mUnk_04 = 0;
    mUnk_60.mUnk_08 = 0;
    mUnk_4d = 0;
    mUnk_6c = 0;
    mUnk_4e = 0;
    mUnk_5c = 3;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 14;
}

void UnkStruct_0210d70c::func_ov129_0210fc14() {
    mUnk_4e = 0;
    mUnk_4d = 0;
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    if (mUnk_6c > 0) {
        mUnk_6c--;
    }
    func_ov129_0210fb08();
    if (mUnk_58 == 1) {
        if (*(volatile s32 *) &mUnk_60.mUnk_04 != 0 || mUnk_60.mUnk_08 != 0) {
            mUnk_04.mUnk_04 += mUnk_60.mUnk_04;
            mUnk_04.mUnk_08 += mUnk_60.mUnk_08;
            s32 v1 = mUnk_60.func_02045e10();
            if (v1 - 0x200 < 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else if (mUnk_60.func_02045cd0() == 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else {
                mUnk_60.func_02045f14(v1 - 0x200);
            }
        } else if (data_0208b4c8[mUnk_00].mDown != 0) {
            UnkStruct_020391e8 v2;
            mUnk_04.mUnk_04 = (data_0208b4c8[mUnk_00].mX - mUnk_40.mUnk_04) << 12;
            mUnk_04.mUnk_08 = (data_0208b4c8[mUnk_00].mY - mUnk_40.mUnk_08) << 12;
            v2.func_ov000_020a8de8_inline(mUnk_04.mUnk_04 - mUnk_10.mUnk_04, mUnk_04.mUnk_08 - mUnk_10.mUnk_08);
            s32 v3 = v2.func_02045e10();
            if (mUnk_4c == 1 && v3 >= 0x10000) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else if (v3 >= 0x4000) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else {
                s32 v6 = (data_0208b4c8[mUnk_00].mX - mUnk_40.mUnk_04) << 12;
                s32 v7 = (data_0208b4c8[mUnk_00].mY - mUnk_40.mUnk_08) << 12;
                mUnk_04.mUnk_04 = v6;
                mUnk_04.mUnk_08 = v7;
                mUnk_4c = 1;
            }
            mUnk_4e = 1;
        }
    }
    if (mUnk_04.mUnk_04 < 0x10000) {
        mUnk_04.mUnk_04 = 0x10000;
    } else if (mUnk_04.mUnk_04 > 0xf0000) {
        mUnk_04.mUnk_04 = 0xf0000;
    }
    if (mUnk_04.mUnk_08 < 0x8000) {
        mUnk_04.mUnk_08 = 0x8000;
    } else if (mUnk_04.mUnk_08 > 0xa8000) {
        mUnk_04.mUnk_08 = 0xa8000;
    }
    func_ov129_0210f834();
}

void UnkStruct_0210d70c::func_ov129_0210fbf8() {
    if (mUnk_6c > 0) {
        mUnk_6c--;
    }
    func_ov129_0210f834();
}

void UnkStruct_0210d70c::func_ov129_0210fb08() {
    mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
    mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    if (mUnk_4c == 0) {
        BOOL v1 = 0;
        if (data_0208b4c8[mUnk_00].mDown != 0) {
            if (data_0208b4c8[mUnk_00].mUnk_01 != 0) {
                v1 = 1;
            }
        }
        if (v1 == 0) {
            return;
        }
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mX - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mY - mUnk_40.mUnk_08;
        mUnk_28.mUnk_04 = mUnk_34.mUnk_04;
        mUnk_28.mUnk_08 = mUnk_34.mUnk_08;
    } else {
        if (data_0208b4c8[mUnk_00].mDown == 0) {
            mUnk_4c = 0;
            return;
        }
        mUnk_34.mUnk_04 = data_0208b4c8[mUnk_00].mX - mUnk_40.mUnk_04;
        mUnk_34.mUnk_08 = data_0208b4c8[mUnk_00].mY - mUnk_40.mUnk_08;
    }
}

void UnkStruct_0210d70c::func_ov129_0210fae0() {
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    func_ov129_0210fb08();
    func_ov129_0210f834();
}

void UnkStruct_0210d70c::func_ov129_0210f99c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    if (mUnk_4d == 1) {
        return;
    }
    mUnk_4d = 1;
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_04, &b->mUnk_04);
    v1.func_02045e10();
    UnkStruct_020391e8 v2(a->mUnk_04 - mUnk_10.mUnk_04, a->mUnk_08 - mUnk_10.mUnk_08);
    if (v1.func_02045cd0() != 0) {
        if (v2.func_02045cd0() != 0) {
            s16 v3 = func_02043b6c(v2.mUnk_08, v2.mUnk_04) - func_02043b6c(v1.mUnk_08, v1.mUnk_04);
            if (v3 < 0) {
                v3 = -v3;
            }
            s32 v4 = v1.mUnk_08;
            s32 v5 = v1.mUnk_04;
            mUnk_60.mUnk_04 = v5;
            mUnk_60.mUnk_08 = v4;
            if (v3 >= 0x6000) {
                mUnk_60.func_02045f14(0x1000);
            } else if (v3 >= 0x4000) {
                mUnk_60.func_02045f14(0x1660);
            } else {
                mUnk_60.func_02045f14(0x2000);
            }
        } else {
            s32 v4 = v1.mUnk_08;
            s32 v5 = v1.mUnk_04;
            mUnk_60.mUnk_04 = v5;
            mUnk_60.mUnk_08 = v4;
            mUnk_60.func_02045f14(0x2000);
        }
    }
}

void UnkStruct_0210d70c::func_ov129_0210f834() {
    switch (mUnk_58) {
        case 4:
            break;
        case 1:
            mUnk_50++;
            if (mUnk_50 < 8) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_4e == 1) {
                func_ov130_02123270(190, mUnk_04.mUnk_04);
                mUnk_4e = 0;
            }
            if (mUnk_54 >= 2) {
                mUnk_54 = 0;
            }
            break;
        case 2:
            mUnk_50++;
            if (mUnk_50 < 12) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            func_ov130_02123270(356, mUnk_04.mUnk_04);
            mUnk_58 = 3;
            break;
        case 3:
            mUnk_50++;
            if (mUnk_50 < 6) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54++;
            if (mUnk_54 < 5) {
                return;
            }
            mUnk_50 = 0;
            mUnk_54 = 0;
            if (mUnk_5c <= 0) {
                mUnk_6c = 0;
                mUnk_58 = 4;
            } else {
                mUnk_6c = 240;
                mUnk_58 = 0;
            }
            break;
        case 0:
            if (mUnk_6c > 180) {
                return;
            }
            mUnk_04.mUnk_04 = mUnk_1c.mUnk_04;
            mUnk_04.mUnk_08 = mUnk_1c.mUnk_08;
            {
                UnkStruct_020391e8 *v1 = &mUnk_04;
                mUnk_10.mUnk_04 = v1->mUnk_04;
                mUnk_10.mUnk_08 = v1->mUnk_08;
            }
            mUnk_58 = 1;
            break;
    }
}

BOOL UnkStruct_0210d70c::func_ov129_0210f6a4(UnkStruct_0210d70c *a) {
    UnkStruct_020391e8 v1;
    s32 v2 = mUnk_04.mUnk_08 - a->mUnk_04.mUnk_08;
    s32 v3 = mUnk_04.mUnk_04 - a->mUnk_04.mUnk_04;
    s32 v7 = (s32) (((s64) v3 * v3 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
    v1.mUnk_04 = v3;
    v1.mUnk_08 = v2;
    if (v7 <= 0x100000) {
        s32 v4 = 0x10000 - v1.func_02045e10();
        if (v1.func_02045cd0() != 0) {
            if (v4 - 16 <= 0) {
                return 0;
            }
            v1.func_02045f14(v4 - 16);
            func_ov129_0210f680(UnkStruct_020391e8(v1.mUnk_04, v1.mUnk_08));
            a->func_ov129_0210f680(UnkStruct_020391e8(-v1.mUnk_04, -v1.mUnk_08));
        } else {
            func_ov129_0210f680(UnkStruct_020391e8(0x8000, 0));
            a->func_ov129_0210f680(UnkStruct_020391e8(-0x8000, 0));
        }
        return 1;
    }
    return 0;
}

void UnkStruct_0210d70c::func_ov129_0210f680(const UnkStruct_020391e8 &a) {
    mUnk_04.mUnk_04 += a.mUnk_04;
    mUnk_04.mUnk_08 += a.mUnk_08;
}

void UnkStruct_0210d70c::func_ov129_0210f648() {
    if (mUnk_58 != 1) {
        return;
    }
    mUnk_5c--;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_58 = 2;
    mUnk_60.mUnk_04 = 0;
    mUnk_60.mUnk_08 = 0;
}

void UnkStruct_0210d70c::func_ov129_0210f4f0() {
    if ((mUnk_6c > 0) & (mUnk_6c % 10 < 5)) {
        return;
    }
    switch (mUnk_58) {
        case 0:
        case 4:
            break;
        case 1:
            func_ov127_02099dc8(data_ov127_020b4c68[mUnk_54 + mUnk_00 * 2], mUnk_04.mUnk_04 / 4096,
                                mUnk_04.mUnk_08 / 4096, -1, -1);
            break;
        case 2:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_00 * 2 + 1], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096,
                                -1, -1);
            break;
        case 3:
            func_ov127_02099dc8(data_ov127_020b4b24[mUnk_54 + 8], mUnk_04.mUnk_04 / 4096, mUnk_04.mUnk_08 / 4096, -1,
                                -1);
            break;
    }
}

u8 UnkStruct_0210d70c::func_ov129_0210f4e8() {
    return mUnk_4c;
}

void UnkStruct_0210d748::func_ov129_0210f4dc() {
    mUnk_24 = 0;
}

void UnkStruct_0210d748::func_ov129_0210f438(UnkStruct_020391e8 *a, s32 b, UnkStruct_020391e8 *c) {
    if (mUnk_24 == 1) {
        return;
    }
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c = b;
    mUnk_10.mUnk_04 = c->mUnk_04;
    mUnk_10.mUnk_08 = c->mUnk_08;
    mUnk_10.mUnk_04 = mUnk_10.mUnk_08 * ((mUnk_0c - mUnk_00.mUnk_04) / 128) / 4096;
    mUnk_20 = (((func_0200e6f4() >> 16 & 0x7fff) << 12) >> 15) + 256;
    mUnk_1c = 0x400;
    mUnk_22 = 0;
    mUnk_24 = 1;
}

void UnkStruct_0210d748::func_ov129_0210f358() {
    if (mUnk_24 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_10.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_10.mUnk_08;
    if (mUnk_10.mUnk_04 >= 0) {
        if (mUnk_00.mUnk_04 > mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    } else {
        if (mUnk_00.mUnk_04 < mUnk_0c) {
            mUnk_00.mUnk_04 = mUnk_0c;
            mUnk_10.mUnk_04 = 0;
        }
    }
    mUnk_1c += ((func_0200e6f4() >> 16 & 0x7fff) << 8) >> 15;
    if (mUnk_1c >= 0x2000) {
        mUnk_1c = 0x2000;
    }
    mUnk_22 += mUnk_20;
    s32 v1;
    if (data_ov130_02139600 == 0) {
        v1 = 0x20000;
    } else {
        v1 = 0xe0000;
    }
    if (mUnk_00.mUnk_08 >= v1) {
        mUnk_24 = 0;
    }
}

void UnkStruct_0210d748::func_ov129_0210f264() {
    if (mUnk_24 == 0) {
        return;
    }
    if (data_ov130_02139600 == 0) {
        s32 v1 = func_ov127_02099ae0();
        func_ov127_02099f14(data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096 + 192 + v1, -1, 1,
                            (void *) FX_Div(0x1000, mUnk_1c), mUnk_22);
    } else {
        func_ov127_0209a0c0(data_ov127_020b53bc, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, 1,
                            (void *) FX_Div(0x1000, mUnk_1c), mUnk_22);
    }
}

BOOL UnkStruct_0210d748::func_ov129_0210f1d0(UnkStruct_020391e8 *a) {
    if (data_ov130_02139600 == 0) {
        return 0;
    }
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_00, &a->mUnk_04);
    s32 v3 = (s32) (((s64) v1.mUnk_08 * v1.mUnk_08 + 0x800) >> 12);
    s32 v4 = (s32) (((s64) v1.mUnk_04 * v1.mUnk_04 + 0x800) >> 12);
    return v4 + v3 <= 0x310000;
}

s32 UnkStruct_0210d5cc::func_v0() {
    u8 *bg3Scr;
    u8 *bg2Scr;
    func_ov127_02099af0(64);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xe403);
    func_02067258(v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x5410;
    v1 = func_020087f0(0xe404);
    func_02067258(v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    bg2Scr = (u8 *) G2_GetBG2ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg2Scr, 0x800);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x5610;
    v1 = func_020087f0(0xe405);
    func_02067258(v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    bg3Scr = (u8 *) G2_GetBG3ScrPtr() + 0x800;
    MIi_CpuClear16(0x37f, bg3Scr, 0x800);
    v1 = func_020087f0(0xe406);
    func_02067258(v1, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe407);
    func_02007684(v1, 416);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 6, 10);
    data_0208b594 |= 13;
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    v1 = func_020087f0(0xe400);
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe402);
    func_02067258(v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xe401);
    func_02007684(v1, 416);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xe408);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    func_020087c0(v1);
    v1 = func_020087f0(0xe409);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 0, 256);
    GXS_LoadOBJPltt(v1, 0, 256);
    func_020087c0(v1);
    mUnk_c0.ResetAll();
    mUnk_c0.PlaceEntriesAndCountersAtFixedY();
    func_v19(-1);
    return 1;
}

s32 UnkStruct_0210d5cc::func_v6() {
    mUnk_149c.func_ov130_021259e8();
    mUnk_14d4.func_ov130_021259e8();
    func_ov129_0210da30();
    func_ov129_0210d8c4();
    func_ov129_0210d75c();
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f358();
    }
    mUnk_c0.AdvanceBlinkingAndOffsetMove();
    if (mUnk_152c) {
        (this->*mUnk_152c)();
    }
    if (mUnk_1525 == 1) {
        if (mUnk_1bc[data_020887f0].func_ov129_0210f4e8()) {
            mUnk_1525 = 0;
        }
    }
    return 1;
}

s32 UnkStruct_0210d5cc::func_v9() {
    mUnk_c0.DrawEntriesAndCounters();
    for (s32 i = 0; i < data_02088804; i++) {
        for (s32 j = 0; j < 3; j++) {
            s32 v1 = j * 16 + (mUnk_c0.mOffset.mUnk_04 + mUnk_c0.mCounters[i].mPosX) / 4096 - 16;
            s32 v2 = mUnk_c0.ComputeCounterPosY(i) / 4096 - 192 - func_ov127_02099ae0();
            if (j < mUnk_1bc[i].mUnk_5c) {
                func_ov127_0209a024(data_ov129_0212149c[i], v1, v2, -1, 0);
            } else {
                func_ov127_0209a024(data_ov129_0211bc44[1], v1, v2, -1, 0);
            }
        }
    }
    func_ov129_0210ea48();
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210f4f0();
        if (i == data_020887f0 && mUnk_1bc[i].mUnk_58 == 1 && mUnk_1525 == 1) {
            DrawEntryByIndex(data_020887f0, mUnk_1bc[i].mUnk_04.mUnk_04 / 4096, mUnk_1bc[i].mUnk_04.mUnk_08 / 4096 - 32,
                             -1, -1);
            func_ov127_0209a024(data_ov129_0211d69c[i], mUnk_1bc[i].mUnk_04.mUnk_04 / 4096,
                                mUnk_1bc[i].mUnk_04.mUnk_08 / 4096 - 24, -1, 0);
        }
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_37c[i].func_ov129_021101f4();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f264();
    }
    mUnk_14d4.mUnk_2f = 1;
    mUnk_149c.mUnk_2f = 1;
    if (mUnk_1510 >= 0) {
        if (mUnk_1510 < 3) {
            mUnk_14d4.func_ov130_021257a8(mUnk_1514 / 4096 - 32, 116);
        } else {
            mUnk_14d4.func_ov130_021257a8(mUnk_1514 / 4096 + 32, 116);
        }
    }
    mUnk_149c.func_ov130_021257a8(mUnk_1514 / 4096, 64);
    return 1;
}

void UnkStruct_0210d5cc::func_ov129_0210ea48() {
    if (mUnk_147c > 240) {
        return;
    }
    if (mUnk_147c <= 60) {
        return;
    }
    s32 v1 = mUnk_147c / 60;
    if (v1 >= 4) {
        v1 = 3;
    }
    DrawFourDigitNumberWithMatrix(128, 96, v1, -1, -1, 0x800, 0, 0);
}

void UnkStruct_0210d5cc::func_v19(s32 a) {
    mUnk_c0.ClearBlinkValuesAndOffset();
    mUnk_c0.SetSixDigitDrawAndGlyphBases();
    HideCounterIfLive(-1);
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_020391e8 v1(((i % 2) * 128 + 64) << 12, ((i / 2) * 64 + 64) << 12);
        mUnk_1bc[i].func_ov129_021100f0(i, &v1);
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_37c[i].func_ov129_021102e8();
    }
    for (s32 i = 0; i < 64; i++) {
        mUnk_a7c[i].func_ov129_0210f4dc();
    }
    mUnk_147c = 0;
    mUnk_1490 = 0;
    mUnk_152c = data_ov129_0211b828;
    mUnk_1484 = 0;
    mUnk_1488 = 10;
    mUnk_148c = 0;
    mUnk_1494 = 0;
    mUnk_1498 = 0;
    mUnk_1525 = 1;
    mUnk_1480 = 0;
    mUnk_1514 = 0x80000;
    func_02023b94(128 - mUnk_1514 / 4096, 0);
    func_02023b80(128 - mUnk_1514 / 4096, 0);
    do {
        mUnk_1518 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
    } while (mUnk_1518 > mUnk_1514 - 0x10000 && mUnk_1518 < mUnk_1514 + 0x10000);
    mUnk_151c = 0;
    gThirdKindX = 128;
    gThirdKindY = 160;
    mUnk_149c.func_ov130_02125a7c(data_ov127_020b4ca0, 0, 1, 1, 1);
    mUnk_149c.mUnk_31 = 1;
    mUnk_149c.mUnk_28 = func_ov127_02099ae0();
    mUnk_14d4.func_ov130_02125a7c(data_ov127_020b5494, 0, 1, 1, 1);
    mUnk_14d4.mUnk_31 = 0;
    mUnk_14d4.mUnk_28 = func_ov127_02099ae0();
    mUnk_150c = 0;
    mUnk_1510 = -1;
    mUnk_1520 = 0;
}

void UnkStruct_0210d5cc::func_ov129_0210e790() {
    mUnk_152c = data_ov129_0211b820;
    mUnk_147c = 241;
}

void UnkStruct_0210d5cc::func_ov129_0210e6a4() {
    mUnk_147c--;
    if (mUnk_147c == 60) {
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else if (mUnk_147c == 120 || mUnk_147c == 180 || mUnk_147c == 240) {
        func_ov130_021232bc(22);
    } else if (mUnk_147c <= 0) {
        func_ov127_020996ac(13);
        mUnk_152c = data_ov129_0211b818;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fae0();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210e684() {
    mUnk_152c = data_ov129_0211b810;
}

void UnkStruct_0210d5cc::func_ov129_0210dfb8() {
    mUnk_1484++;
    if (mUnk_1484 >= 0xf423f) {
        mUnk_1484 = 0xf423f;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        UnkStruct_0210d70c *z = &mUnk_1bc[i];
        z->func_ov129_0210fc14();
        if (mUnk_1bc[i].mUnk_58 == 1 && mUnk_1bc[i].mUnk_6c <= 0) {
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_37c[j].mUnk_18 != 0 && mUnk_37c[j].func_ov129_0211017c(&z->mUnk_04)) {
                    z->func_ov129_0210f648();
                }
            }
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_a7c[j].mUnk_24 != 0 && mUnk_a7c[j].func_ov129_0210f1d0(&z->mUnk_04)) {
                    z->func_ov129_0210f648();
                }
            }
            if (mUnk_1bc[i].mUnk_58 == 1) {
                AddToCounterIfLive(i, 1);
            }
        }
    }
    s32 c = data_ov130_02139600;
    if (c == 0) {
        mUnk_1488 = (mUnk_1484 / 120 + 10) / 4;
    } else if (c == 1) {
        mUnk_1488 = (mUnk_1484 / 120 + 10) / 2;
    } else {
        mUnk_1488 = (mUnk_1484 / 120 + 10) * 4 / 5;
    }
    if (mUnk_1488 > 400) {
        mUnk_1488 = 400;
    }
    mUnk_148c += mUnk_1488;
    if (mUnk_148c >= 200) {
        do {
            mUnk_148c -= 200;
            for (s32 j = 0; j < 64; j++) {
                if (mUnk_37c[j].mUnk_18 == 0) {
                    s32 d;
                    s32 e;
                    switch ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) {
                        case 0:
                            d = (func_0200e6f4() >> 16 & 0x7fff) * 0x120 >> 15;
                            d -= 16;
                            e = -16;
                            break;
                        case 1:
                            d = (func_0200e6f4() >> 16 & 0x7fff) * 0x120 >> 15;
                            d -= 16;
                            e = 0xd0;
                            break;
                        case 2:
                            d = -16;
                            e = (func_0200e6f4() >> 16 & 0x7fff) * 0xe0 >> 15;
                            e -= 16;
                            break;
                        case 3:
                            d = 0x110;
                            e = (func_0200e6f4() >> 16 & 0x7fff) * 0xe0 >> 15;
                            e -= 16;
                            break;
                    }
                    d <<= 12;
                    s32 factor = data_02088804;
                    e <<= 12;
                    u32 word = func_0200e6f4();
                    s32 f = (word >> 16 & 0x7fff) * factor >> 15;
                    func_0200e6f4();
                    s32 g = mUnk_1484 + 0x1800;
                    if (c == 0) {
                        g /= 4;
                    } else if (c == 1) {
                        g /= 2;
                    }
                    UnkStruct_020391e8 h;
                    if (g >= 0x8000) {
                        g = 0x8000;
                    }
                    s32 t = mUnk_1bc[f].mUnk_04.mUnk_08 - e;
                    h.mUnk_04 = mUnk_1bc[f].mUnk_04.mUnk_04 - d;
                    h.mUnk_08 = t;
                    if (h.func_02045cd0()) {
                        h.func_02045f14(g);
                    }
                    mUnk_37c[j].func_ov129_021102bc(&UnkStruct_020391e8(d, e), &h);
                    break;
                }
            }
        } while (mUnk_148c >= 200);
    }
    for (s32 j = 0; j < 64; j++) {
        mUnk_37c[j].func_ov129_0211024c();
    }
    s32 m = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (mUnk_1bc[i].mUnk_5c <= 0) {
            m++;
        }
        if (m >= data_02088804 - 1) {
            mUnk_152c = data_ov129_0211b830;
        }
    }
    s32 n = 0;
    s32 q;
    s32 r;
    do {
        r = 0;
        for (s32 i = 0; i < data_02088804 - 1; i++) {
            if (mUnk_1bc[i].mUnk_58 == 1) {
                for (s32 j = i + 1; j < data_02088804; j++) {
                    if (mUnk_1bc[j].mUnk_58 == 1) {
                        UnkStruct_0210d70c *z2 = &mUnk_1bc[j];
                        UnkStruct_020391e8 t = *func_ov129_0210dfb8_inline(z2);
                        UnkStruct_020391e8 u = *func_ov129_0210dfb8_inline(z2);
                        if (mUnk_1bc[i].func_ov129_0210f6a4(z2)) {
                            n = 1;
                            q = (t.mUnk_04 + u.mUnk_04) / 2;
                            mUnk_1bc[i].func_ov129_0210f99c(&UnkStruct_020391e8(t),
                                                            &UnkStruct_020391e8(*func_ov129_0210dfb8_inline(z2)));
                            z2->func_ov129_0210f99c(&UnkStruct_020391e8(u),
                                                    &UnkStruct_020391e8(*func_ov129_0210dfb8_inline(&mUnk_1bc[i])));
                            r = 1;
                        }
                    }
                }
            }
        }
    } while (r != 0);
    if (n == 1) {
        func_ov130_02123270(0xbd, q);
    }
}

void UnkStruct_0210d5cc::func_ov129_0210df6c() {
    func_ov130_02122d50();
    mUnk_152c = data_ov129_0211b800;
    mUnk_c0.StartOffsetMove(0x28000);
    mUnk_1490 = 60;
    mUnk_1525 = 0;
}

void UnkStruct_0210d5cc::func_ov129_0210defc() {
    mUnk_1490--;
    if (mUnk_1490 <= 0) {
        mUnk_152c = data_ov129_0211b7f8;
    }
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fbf8();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210de2c() {
    mUnk_152c = data_ov129_0211b808;
    s16 v1 = GetCounterValueIfLive(0);
    s32 v2 = 1;
    s32 v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (v1 < GetCounterValueIfLive(i)) {
            v1 = GetCounterValueIfLive(i);
            v2 = v4;
        } else if (v1 > GetCounterValueIfLive(i)) {
            v2 = v3;
        }
    }
    if (v2 == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(ComputeCounterRankIfLive(data_020887f0) + 13);
    }
}

void UnkStruct_0210d5cc::func_ov129_0210ddec() {
    for (s32 i = 0; i < data_02088804; i++) {
        mUnk_1bc[i].func_ov129_0210fbf8();
    }
}

void UnkStruct_0210d5cc::func_ov129_0210da30() {
    if (data_ov130_02139600 == 0) {
        return;
    }
    s32 v1 = mUnk_151c;
    s32 v2 = 0;
    s32 v3 = mUnk_151c;
    if (v1 < 0) {
        v3 = -v1;
    }
    for (; v3 > 0; v3 -= 128) {
        v2 += v3;
    }
    if (v1 != 0 || mUnk_1518 != mUnk_1514) {
        s32 v4 = func_ov130_02123200(mUnk_1514);
        mUnk_1520 = func_ov130_02123120(mUnk_1520, 1, 192, 4, 0, 0, v4, 0);
        if (mUnk_1514 == mUnk_1518) {
            if (mUnk_151c > 0) {
                mUnk_151c -= 128;
                if (mUnk_151c <= 0) {
                    mUnk_151c = 0;
                }
            } else {
                mUnk_151c += 128;
                if (mUnk_151c >= 0) {
                    mUnk_151c = 0;
                }
            }
            mUnk_1514 += mUnk_151c;
            mUnk_1518 = mUnk_1514;
        } else if (mUnk_1514 < mUnk_1518) {
            if (mUnk_1518 - mUnk_1514 <= v2) {
                mUnk_151c -= 128;
            } else if (mUnk_151c < 0x1000) {
                mUnk_151c += 128;
            }
            mUnk_1514 += mUnk_151c;
            if (mUnk_1514 >= mUnk_1518) {
                mUnk_1514 = mUnk_1518;
                if (mUnk_151c <= 0) {
                    mUnk_151c = 0;
                }
            }
        } else {
            if (mUnk_1518 - mUnk_1514 >= -v2) {
                mUnk_151c += 128;
            } else if (mUnk_151c > -0x1000) {
                mUnk_151c -= 128;
            }
            mUnk_1514 += mUnk_151c;
            if (mUnk_1514 <= mUnk_1518) {
                mUnk_1514 = mUnk_1518;
                if (mUnk_151c >= 0) {
                    mUnk_151c = 0;
                }
            }
        }
    } else {
        mUnk_1494++;
        if (mUnk_1494 >= 900) {
            mUnk_1494 = 0;
            do {
                mUnk_1518 = ((func_0200e6f4() >> 16 & 0x7fff) * 224 >> 15) + 16 << 12;
            } while (mUnk_1518 > mUnk_1514 - 0x20000 && mUnk_1518 < mUnk_1514 + 0x20000);
        } else if (mUnk_1494 >= 180 && mUnk_1494 < 480) {
            mUnk_1480 = func_ov130_02123178(mUnk_1480, 1, 191, 0);
            if (mUnk_1494 % 10 == 0) {
                {
                    UnkStruct_020391e8 v5(mUnk_1518, -128 - func_ov127_02099ae0() << 12);
                    UnkStruct_020391e8 v6(0, 0x3000);
                    mUnk_a7c[mUnk_1498].func_ov129_0210f438(&v5, mUnk_1518, &v6);
                }
                mUnk_1498++;
                if (mUnk_1498 >= 64) {
                    mUnk_1498 = 0;
                }
            }
        } else if (mUnk_1494 == 75) {
            func_ov130_02123270(0xc1, mUnk_1514);
        }
    }
    func_02023b94(128 - mUnk_1514 / 4096, 0);
    func_02023b80(128 - mUnk_1514 / 4096, 0);
}

void UnkStruct_0210d5cc::func_ov129_0210d8c4() {
    if (mUnk_1494 == 60) {
        mUnk_150c = 1;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_1494 == 480) {
        mUnk_150c = 3;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_150c == 1 && mUnk_149c.mUnk_31 == 0) {
        mUnk_150c = 2;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
        return;
    }
    if (mUnk_150c == 3 && mUnk_149c.mUnk_31 == 0) {
        mUnk_150c = 0;
        mUnk_149c.func_ov130_02125a7c(&data_ov127_020b4ca0[mUnk_150c], 0, 1, 1, 1);
        mUnk_149c.mUnk_31 = 1;
    }
}

void UnkStruct_0210d5cc::func_ov129_0210d75c() {
    switch (mUnk_1510) {
        case -1:
            if (mUnk_151c == 0) {
                return;
            }
            if (mUnk_151c > 0) {
                mUnk_1510 = 0;
            } else {
                mUnk_1510 = 3;
            }
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 1, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 0:
        case 3:
            if (mUnk_14d4.mUnk_31 != 0) {
                return;
            }
            mUnk_1510++;
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 0, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 1:
        case 4:
            if (mUnk_151c != 0) {
                return;
            }
            mUnk_1510++;
            mUnk_14d4.func_ov130_02125a7c(&data_ov127_020b5494[mUnk_1510], 0, 1, 1, 1);
            mUnk_14d4.mUnk_31 = 1;
            break;
        case 2:
        case 5:
            if (mUnk_14d4.mUnk_31 == 0) {
                mUnk_1510 = -1;
            }
            break;
    }
}

UnkStruct_0210d748::~UnkStruct_0210d748() {}

UnkStruct_0210d734::~UnkStruct_0210d734() {}

UnkStruct_0210d70c::~UnkStruct_0210d70c() {}

UnkStruct_0210d5cc::~UnkStruct_0210d5cc() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

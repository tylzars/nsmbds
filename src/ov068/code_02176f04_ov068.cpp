#include "ov068/code_02176f04_ov068.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_02099b6c.h"
#include "code_01ffe660.h"
#include "main/code_0202509c.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02179194::func_ov068_02176f04(s32 a) {
    s8 v1 = mUnk_582;
    if (v1 == 0) {
        mUnk_581 = 1;
        mUnk_3f4.func_02019440(0, 0, 0x1c00, 0);
        mUnk_d0 = data_ov068_02178f7c[mUnk_2bd];
        mUnk_9c.mUnk_06 = data_ov068_02178f74[mUnk_2bd];
        mUnk_c0 = 0x4000;
        mUnk_57e = 0;
        mUnk_582 = mUnk_582 + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2(0);
        u32 v3 = data_ov000_020ca2c0;
        if (((v3 & 0xa) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((v3 & 0x14) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            func_ov000_02098f7c();
            return TRUE;
        }
        func_ov000_020a085c();
        func_ov000_0209c85c();
        Unk02020608 *v4 = func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
        mUnk_1d0.func_ov000_020aa990(0);
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if ((mUnk_24c & 0xe000) != 0) {
            mUnk_57e = 1;
            mUnk_d4 = 0;
        } else {
            if (mUnk_57e != 0) {
                mUnk_57e = 0;
                mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
                mUnk_5c.mUnk_0c = mUnk_6c.mUnk_0c;
                func_ov068_021774b8(data_ov068_02179158, 0);
                return TRUE;
            }
            func_v37((UnkStruct_020986e0 *) v4);
            return TRUE;
        }
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            func_ov068_021774b8(data_ov068_021790f0, 0);
            return TRUE;
        }
        if (v2.mUnk_04 > -0x40 && v2.mUnk_04 < 0x40) {
            func_v37((UnkStruct_020986e0 *) v4);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02179194::func_v30() {
    func_ov000_0209f0e4();
    if (mUnk_e0 == 0 && (mUnk_24c & 0x1f40) != 0) {
        mUnk_d0 = data_ov068_02178f78[mUnk_2bd];
        mUnk_e0 = mUnk_d0;
    }
    return TRUE;
}

void UnkStruct_02179194::func_v37(UnkStruct_020986e0 *a) {
    Unk02179194Fn f = data_ov068_02179160;
    BOOL e = mUnk_52c == f;
    if (e != 0) {
        func_ov000_0209f574(a);
        return;
    }
    mUnk_3df = 1;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x1000;
    mUnk_580 = 1;
    mUnk_11e = a->mUnk_11e;
    mUnk_581 = 2;
    mUnk_2bd = ((a->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    func_v38();
    mUnk_3c6[mUnk_11e] = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4800;
    mUnk_e8 = 0;
    mUnk_340 = 9;
}

BOOL UnkStruct_02179194::func_ov068_0217731c(s32 a) {
    s8 v1 = mUnk_582;
    if (v1 == 0) {
        mUnk_581 = 0;
        mUnk_3f4.func_02019440(0, 0, 0x1c00, 0);
        mUnk_d0 = data_ov068_02178f7c[mUnk_2bd];
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        mUnk_bc = -0x300;
        mUnk_e4 = -0x4000;
        mUnk_57e = 0;
        mUnk_582 = mUnk_582 + 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_24c);
        func_ov000_02099040();
        if ((mUnk_24c & 0x1f40) != 0) {
            mUnk_d4 = 0;
        }
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            func_ov068_021774b8(data_ov068_02179168, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02179194::func_ov068_02177454(s32 a) {
    if (mUnk_580 != 0) {
        u16 v1 = (u16) mUnk_9c.mUnk_04 + 0x800;
        if (v1 > 0x8000) {
            v1 = 0x8000;
        }
        mUnk_9c.mUnk_04 = v1;
    }
    (this->*mUnk_52c)(a);
}

BOOL UnkStruct_02179194::func_ov068_021774b8(Unk02179194Fn a, s32 b) {
    if (mUnk_52c != a || b != 0) {
        if (mUnk_52c != 0) {
            mUnk_582 = -1;
            (this->*mUnk_52c)(b);
        }
        mUnk_534 = mUnk_52c;
        mUnk_52c = a;
        mUnk_582 = 0;
        (this->*mUnk_52c)(b);
    }
    return TRUE;
}

UnkStruct_02179194 *func_ov068_021775b4(void) {
    return new UnkStruct_02179194;
}

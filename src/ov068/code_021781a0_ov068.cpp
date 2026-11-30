#include "ov068/code_021781a0_ov068.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a94c8.h"
#include "ov000/code_020a6d3c.h"
#include "code_01ffcedc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

// non-matching: regs, order: add r2, r5, r0 at +0x138 and array loads into r1 vs add r1, r5, r0 and loads into r2; ldr
// r3, [r5, #104] after the str at +0x160 vs ldr r7 before it; mov r4, #32 vs mov r6, #32; add ip, ip, #1 and cmp ip,
// #64 vs add r4, r4, #1 and cmp r4, #64; 43 words differ (first +0x138)
BOOL UnkStruct_021792e4::func_ov068_021781a0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_7bd = (mUnk_08 & 0x30) >> 4;
    mUnk_7bc = mUnk_08 & 1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_7bc];
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov068_0217902c[mUnk_7bd];
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + data_ov068_0217903c[mUnk_7bd];
    if (func_ov000_020a76d4(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08) == 0) {
        return FALSE;
    }
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov068_0217906c, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    u8 v7 = mUnk_7bd;
    mUnk_36c.mUnk_04 = 0x30;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_384.mUnk_04 = data_ov068_02178ffc[v7];
    mUnk_384.mUnk_08 = data_ov068_0217900c[v7];
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov068_02178ff0, &data_ov068_02178ff0, &data_ov068_02178ff0, 0);
    u8 v1 = mUnk_7bd;
    s32 v2 = mUnk_5c.mUnk_08 + data_ov068_0217905c[v1];
    mUnk_4a4.mUnk_04 = mUnk_5c.mUnk_04 + data_ov068_0217904c[v1];
    mUnk_4a4.mUnk_08 = v2;
    mUnk_4a4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_1d0.mUnk_18 = (Unk020abcfcB *) &mUnk_4a4;
    ((UnkStruct_020a94c8 *) &mUnk_1d0)->func_ov000_020a9030(data_ov068_02178fdc[mUnk_7bd], mUnk_7bc);
    mUnk_9c.mUnk_04 = *(s16 *) ((u8 *) this + 0x25c);
    if (mUnk_7bc == 0) {
        mUnk_9c.mUnk_04 = -mUnk_9c.mUnk_04;
    }
    mUnk_7b4 = data_ov000_020c4ec4[mUnk_7bc];
    mUnk_7b9 = data_ov068_02178fd4[mUnk_7bc];
    mUnk_7ba = 0x20;
    mUnk_7bb = data_ov068_02178fd0[mUnk_7bc];
    s32 v3 = mUnk_5c.mUnk_04;
    s32 v4 = mUnk_5c.mUnk_08;
    s32 v5 = v3 - (data_ov068_021792cc[mUnk_7bd] << 3);
    s32 v6 = v4 - (data_ov068_0217901c[mUnk_7bd] << 3);
    for (s32 i = 0; i < 64; i++) {
        mUnk_4b4[i].mUnk_04 = v5;
        mUnk_4b4[i].mUnk_08 = v6;
        v5 = v5 + MUL_FIXED12_ROUNDED(data_ov068_021792cc[mUnk_7bd], 0x400);
        v6 = v6 + MUL_FIXED12_ROUNDED(data_ov068_0217901c[mUnk_7bd], 0x400);
    }
    mUnk_4a4.mUnk_04 = mUnk_4b4[mUnk_7b9].mUnk_04;
    mUnk_4a4.mUnk_08 = mUnk_4b4[mUnk_7b9].mUnk_08;
    mUnk_5c.mUnk_04 = mUnk_4b4[mUnk_7ba].mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_4b4[mUnk_7ba].mUnk_08;
    func_ov068_02178044(data_ov068_021792b8, 0);
    return TRUE;
}

UnkStruct_021792e4 *func_ov068_021784c8(void) {
    return new UnkStruct_021792e4;
}

// non-matching: order: bl at +0x18 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_02179434::~UnkStruct_02179434() {}

BOOL UnkStruct_02179434::func_v3() {
    return TRUE;
}

void UnkStruct_02179434::func_v12() {}

BOOL UnkStruct_02179434::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_59c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    Unk02179434Fn f = data_ov068_02179400;
    BOOL e = mUnk_578 == f;
    if (e != 0) {
        mUnk_49c.mUnk_60 = data_0208b6e8;
        mUnk_49c.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    return TRUE;
}

void UnkStruct_02179434::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk02179434Fn f = data_ov068_021793f0;
    BOOL e = mUnk_578 == f;
    if (e != 0) {
        if (b->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 3) != 0) {
            func_ov068_02178dc4(data_ov068_021793f8, 0);
        }
    }
}

BOOL UnkStruct_02179434::func_v20() {
    func_ov068_02178d5c(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02179434::func_ov068_02178918() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if ((mUnk_08 & 0x10) != 0) {
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
    }
    if ((mUnk_08 & 0x20) != 0) {
        mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x8000;
    }
    mUnk_36c.mUnk_04 = 0x150;
    mUnk_36c.mUnk_08 = 0x150;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_3f0 = mUnk_08 & 1;
    mUnk_5c.mUnk_0c = data_ov000_020c4ed8[mUnk_3f0];
    mUnk_580 = data_ov068_02179088;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &mUnk_580, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_59e = 0;
    mUnk_59c = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    func_ov068_02178dc4(data_ov068_02179408, 0);
    return TRUE;
}

BOOL UnkStruct_02179434::func_v15() {
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x4c1), func_02009cb4(0x4c0), 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_49c.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4f9), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_52c.func_02018cf4((Unk02018e74B *) &mUnk_49c.mUnk_04, func_02009cb4(0x4fb), 0, (u32) mUnk_49c.mUnk_5c) ==
        0) {
        return FALSE;
    }
    return ((UnkStruct_02018c3c *) &mUnk_558)
               ->func_02018e74((Unk02018e74B *) &mUnk_49c.mUnk_04, func_02009cb4(0x4fa), 0, 0) != 0;
}

BOOL UnkStruct_02179434::func_ov068_02178b9c(s32 a) {
    s8 v1 = mUnk_5a0;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_59f = 0x78;
        func_02012398(0x82, (Unk02012038 *) &mUnk_5c);
        mUnk_5a0 = mUnk_5a0 + 1;
    } else if (v1 != -1) {
        func_ov068_02178d24();
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_59f = mUnk_59f - 1;
            if (mUnk_59f == 0) {
                func_ov068_02178dc4(data_ov068_02179410, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02179434::func_ov068_02178c78(s32 a) {
    s8 v1 = mUnk_5a0;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_52c.func_02018c74(0, 0, 0x800, 0);
        mUnk_5a0 = mUnk_5a0 + 1;
    } else if (v1 != -1) {
        func_ov068_02178d24();
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_52c.func_02018c54();
        *mUnk_558.mUnk_14 = mUnk_52c.mUnk_20.mUnk_04;
    }
    return TRUE;
}

void UnkStruct_02179434::func_ov068_02178d24() {
    mUnk_59e = mUnk_59e + 1;
    if ((mUnk_59e & 0x20) != 0) {
        mUnk_59c = mUnk_59c - 0x200;
    } else {
        mUnk_59c = mUnk_59c + 0x200;
    }
}

void UnkStruct_02179434::func_ov068_02178d5c(s32 a) {
    if (mUnk_578 == 0) {
        func_ov068_02178dc4(data_ov068_02179418, 0);
    }
    (this->*mUnk_578)(a);
}

BOOL UnkStruct_02179434::func_ov068_02178dc4(Unk02179434Fn a, s32 b) {
    if (mUnk_578 != a) {
        if (mUnk_578 != 0) {
            mUnk_5a0 = -1;
            (this->*mUnk_578)(b);
        }
        mUnk_578 = a;
        mUnk_5a0 = 0;
        (this->*mUnk_578)(b);
    }
    return TRUE;
}

BOOL func_ov068_02178ea8(void) {
    func_02009c64(0x4c1, 0);
    func_02009c64(0x4f9, 0);
    func_02009c64(0x4c0, 0);
    func_02009c64(0x4fb, 0);
    func_02009c64(0x4fa, 0);
    return TRUE;
}

UnkStruct_02179434 *func_ov068_02178f08(void) {
    return new UnkStruct_02179434;
}

#include "ov101/code_02186b58_ov101.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0201b518.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02186a00 *func_ov101_02186b58(void) {
    return new UnkStruct_02186a00;
}

void UnkStruct_02187180::func_ov101_02186b84() {
    u16 v1 = mUnk_9c.mUnk_08;
    s16 v2 = data_02080304[(v1 >> 4) * 2 + 1];
    s16 v3 = data_02080304[(v1 >> 4) * 2];
    s32 v5 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v2);
    s32 v4 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v3);
    mUnk_134 = v5;
    mUnk_138 = v4 - 0x3000;
    mUnk_4ac[0].mUnk_04 = mUnk_5c.mUnk_04 + v5;
    mUnk_4ac[0].mUnk_08 = mUnk_5c.mUnk_08 + v4;
    mUnk_4ac[1].mUnk_04 = mUnk_5c.mUnk_04 + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v2);
    mUnk_4ac[1].mUnk_08 = mUnk_5c.mUnk_08 + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v3);
}

// non-matching: size: addeq r1, r3, #1 and strbeq r1, [r0, #1238] after cmp r3, #0, then beq vs bne after cmp r3, #0,
// then add r1, r3, #1, strb r1, [r0, #1238] and b; size 0x4c vs 0x50
BOOL UnkStruct_02187180::func_ov101_02186c5c(s32 a) {
    s8 v1 = mUnk_4d6;
    if (v1 != -1) {
        if (v1 != 0) {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_4d4;
            func_ov101_02186b84();
        } else {
            mUnk_4d6 = v1 + 1;
        }
    }
    return TRUE;
}

void UnkStruct_02187180::func_ov101_02186cac(s32 a) {
    if (mUnk_49c == 0) {
        func_ov101_02186d14(data_ov101_021876d0, 0);
    }
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_02187180::func_ov101_02186d14(Unk02187180Fn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_4d6 = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_4a4 = mUnk_49c;
        mUnk_49c = a;
        mUnk_4d6 = 0;
        (this->*mUnk_49c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02187180::func_v20() {
    func_ov101_02186cac(0);
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02187180::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v2.mUnk_04 = mUnk_9c.mUnk_04;
    v2.mUnk_06 = mUnk_9c.mUnk_06;
    v2.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &v3.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_02187180::func_ov101_02186f34() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0xb0;
    mUnk_36c.mUnk_08 = 0xb0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0xb0;
    mUnk_378.mUnk_08 = 0xb0;
    u32 v1 = mUnk_08;
    mUnk_4d4 = data_ov101_0218742c[(v1 >> 4) & 1];
    mUnk_9c.mUnk_08 = data_ov101_02187438[v1 & 3];
    for (s32 i = 0; i < 2; i++) {
        mUnk_4ac[i].mUnk_0c = mUnk_5c.mUnk_0c;
    }
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov101_02187440, 0);
    mUnk_1ca = 1;
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov101_02186b84();
    return TRUE;
}

BOOL UnkStruct_02187180::func_v15() {
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x553), func_02009cb4(0x552), 0, 0, 0) != 0;
}

UnkStruct_02187180::~UnkStruct_02187180() {}

UnkStruct_02187180::UnkStruct_02187180() {
    Unk02187180Fn v1 = *(Unk02187180Fn *) &data_020848dc;
    mUnk_49c = v1;
    mUnk_4a4 = v1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
}

BOOL func_ov101_0218721c(void) {
    func_02009c64(0x553, 0);
    func_02009c64(0x552, 0);
    return TRUE;
}

UnkStruct_02187180 *func_ov101_02187250(void) {
    return new UnkStruct_02187180;
}

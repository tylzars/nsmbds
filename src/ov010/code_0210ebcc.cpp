#include "ov010/code_0210ebcc.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_0210ec8c_inline1(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_0210ec8c_inline2(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_0210ec8c_inline3(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

static inline s32 func_ov010_0210ec8c_inline4(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

static inline BOOL func_ov010_0210ee44_inline(UnkStruct_021284e8 *a, Unk02020608Fn1 b) {
    return a->mUnk_980 == b;
}

BOOL UnkStruct_021284e8::func_ov010_0210ebcc() {
    s32 v1 = mUnk_b9e;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_b9e = v1 + 1;
            func_ov010_02120bb8(0x1c, 0, 0, 0x1000, 0);
            func_ov010_02120a04(6);
            mUnk_778 &= ~0x80;
            mUnk_778 &= ~0x100;
            mUnk_778 &= ~0x200;
        } else {
            if (func_ov010_02120a14() != 0) {
                func_ov010_0210ef80();
                return 1;
            }
            func_ov010_02120a24();
            func_ov010_02114dd8(0);
        }
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210ec8c() {
    if ((mUnk_77c & 1) == 0) {
        return 0;
    }
    {
        if ((mUnk_778 & 0x100) == 0) {
            BOOL v1;
            if (func_ov010_0210ec8c_inline1(mUnk_688) != 0) {
                u8 v2 = data_02085a0c;
                if (v2 == 0 || v2 == 3) {
                    v1 = func_ov011_0212c720() == 0;
                } else {
                    v1 = func_ov011_0212c6e4();
                }
            } else {
                u8 v2 = data_02085a0c;
                if (v2 == 0 || (u32) ((v2 + 0xfd) & 0xff) <= 1) {
                    v1 = func_ov011_0212c6b0() == 0;
                } else {
                    v1 = func_ov011_0212c67c();
                }
            }
            if (v1 != 0) {
                mUnk_778 |= 0x80;
                if (func_ov010_0210ec8c_inline2(mUnk_688) != 0) {
                    u16 v3 = mUnk_688->mUnk_0c;
                    if ((v3 == 0x23 || v3 == 0xed) && func_ov010_0210ec8c_inline4(mUnk_b4) < 0x1000 &&
                        func_ov010_0210ec8c_inline3(this, data_ov010_02127e50) != 0) {
                        func_ov010_02104ccc();
                    } else {
                        func_ov010_021006ac(data_ov010_02127e48, 0);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_0210ee44(UnkStruct_021284e8 *b, s32 c) {
    func_ov011_0212b26c(this, (UnkStruct_020986e0 *) b);
    mUnk_77c |= 1;
    if (c != 0) {
        mUnk_778 |= 0x100;
        mUnk_778 |= 0x200;
        mUnk_778 |= 0x80;
        func_ov010_02120a34(1);
    } else {
        mUnk_778 &= ~0x80;
        mUnk_778 &= ~0x100;
        mUnk_778 &= ~0x200;
        func_ov010_02120a34(0);
    }
    if (func_ov010_0210ee44_inline(this, data_ov010_02127e68) != 0) {
        func_ov010_021006ac(data_ov010_02127e60, c);
        return;
    }
    if (mUnk_b4 != 0) {
        return;
    }
    func_ov010_021006ac(data_ov010_02127e58, c);
}

void UnkStruct_021284e8::func_ov010_0210ef80() {
    if ((mUnk_788 & 0x20) != 0) {
        mUnk_788 &= ~1;
        mUnk_cc.y = 0x1000;
        func_ov010_021006ac(data_ov010_02127e78, 0);
        return;
    }
    func_ov010_021006ac(data_ov010_02127e70, 0);
}

#include "ov089/code_0217e0f0_ov089.h"
#include "ov000/code_02099b6c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217fbb4::UnkStruct_0217fbb4() {}

// non-matching: size: ldr r0, [pc, #72] before str r0, [r4, #924] has its own pool word vs ldr r0, [pc, #64] reusing
// the pool word of the ldr r1 at +0x18; size 0x90 vs 0x8c
UnkStruct_0217fbb4::~UnkStruct_0217fbb4() {}

BOOL UnkStruct_0217fbb4::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_v9() {
    (this->*mUnk_4fc)();
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_v20() {
    func_ov089_0217e6d0(0);
    mUnk_484.mUnk_4c = mUnk_9c.mUnk_08;
    mUnk_484.func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e2bc() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    u32 v1 = mUnk_08;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_484.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, 0x84000, -0x84000, 0, 0, 0);
    mUnk_484.mUnk_50 = 1;
    mUnk_4f4 = *(Unk0217fbb4FnA *) &data_020848dc;
    u32 v2 = v1 & 0x10000000;
    mUnk_504 = v2;
    if (v2 != 0) {
        func_ov089_0217e70c(data_ov089_0217fb78, 0);
    } else {
        func_ov089_0217e70c(data_ov089_0217fb80, 0);
    }
    return TRUE;
}

void UnkStruct_0217fbb4::func_ov089_0217e3c0() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
}

void UnkStruct_0217fbb4::func_ov089_0217e42c() {}

BOOL UnkStruct_0217fbb4::func_ov089_0217e430(s32 a) {
    if (mUnk_508 == 0) {
        mUnk_508 = mUnk_508 + 1;
        mUnk_4fc = data_ov089_0217fb88;
        mUnk_484.func_0201c080();
        mUnk_50a = 0;
        mUnk_509 = 0;
    } else if (mUnk_508 != -1) {
        s32 v1 = mUnk_50a + mUnk_509;
        if (v1 < -0x7f) {
            v1 = -0x7f;
        } else if (v1 > 0x7f) {
            v1 = 0x7f;
        }
        s32 v2 = mUnk_9c.mUnk_08 + v1;
        if (v2 > 0x2000) {
            v1 = -(v1 >> 1);
            v2 = 0x2000;
        } else if (v2 < -0x2000) {
            v1 = -(v1 >> 1);
            v2 = -0x2000;
        }
        if (func_ov089_0217e670() == 0) {
            s32 v3;
            if (v2 > -0x400 && v2 < 0x400) {
                v3 = 0;
                if (v1 < 0 && v1 > -0x10) {
                    v1 = -0x10;
                } else if (v1 >= 0 && v1 < 0x10) {
                    v1 = 0x10;
                }
            } else if (v2 < 0) {
                v3 = v1 < 0 ? 2 : 1;
            } else {
                v3 = v1 > 0 ? -2 : -1;
            }
            mUnk_509 = v3;
        }
        mUnk_50a = v1;
        mUnk_9c.mUnk_08 = v2;
        if (mUnk_504 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                func_ov089_0217e70c(data_ov089_0217fb70, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e5cc(s32 a) {
    if (mUnk_508 == 0) {
        mUnk_508 = mUnk_508 + 1;
        mUnk_4fc = data_ov089_0217fb98;
        mUnk_484.func_0201c01c();
    } else if (mUnk_508 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov089_0217e70c(data_ov089_0217fb90, 0);
        }
    }
    return TRUE;
}

// non-matching: regs: mov r3, #1 and ldr r2, [ip, #4] and ldrb r1, [r2, #284] and cmp r2, r1 vs mov r1, #1 and ldr r3,
// [ip, #4] and ldrb r2, [r3, #284] and cmp r3, r2; 8 words differ (first +0x18)
BOOL UnkStruct_0217fbb4::func_ov089_0217e670() {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v4 = v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            v2 = 1;
            if (v4->mUnk_5c.mUnk_04 < mUnk_5c.mUnk_04) {
                v3 = v3 + 2;
            } else {
                v3 = v3 - 2;
            }
        }
        v1 = v1->mUnk_0c;
    }
    if (v2 != 0) {
        mUnk_509 = v3;
    }
    return v2;
}

void UnkStruct_0217fbb4::func_ov089_0217e6d0(s32 a) {
    (this->*mUnk_4f4)(a);
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e70c(Unk0217fbb4FnA a, s32 b) {
    if (mUnk_4f4 != a) {
        if (mUnk_4f4 != 0) {
            mUnk_508 = -1;
            (this->*mUnk_4f4)(b);
        }
        mUnk_4f4 = a;
        mUnk_508 = 0;
        (this->*mUnk_4f4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_v15() {
    void *v1 = func_02009cb4(0x5d4);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

BOOL func_ov089_0217e828(void) {
    func_02009c64(0x5d4, 0);
    return TRUE;
}

UnkStruct_0217fbb4 *func_ov089_0217e84c(void) {
    return new UnkStruct_0217fbb4;
}

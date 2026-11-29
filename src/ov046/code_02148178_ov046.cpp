#include "ov046/code_02148178_ov046.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline BOOL func_ov046_02148178_inline(Unk02020608 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

void UnkStruct_02146c60::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (mUnk_5da != 0) {
        return;
    }
    if (func_ov046_02148178_inline((Unk02020608 *) b)) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_02146c60::func_ov000_020994f8() {
    if (mUnk_3bc == 0) {
        mUnk_35c.mUnk_04 = mUnk_f0;
        mUnk_35c.mUnk_08 = mUnk_f4;
        mUnk_35c.mUnk_0c = mUnk_f8;
        mUnk_3a8 = 0x1000;
        return;
    }
    mUnk_3bc--;
    if (mUnk_3bc & 4) {
        mUnk_3a8 += 0x100;
    } else {
        mUnk_3a8 -= 0x100;
    }
}

void UnkStruct_02146c60::func_ov046_02148268() {
    if (mUnk_5b4 == 0) {
        func_ov046_021482b0(&data_ov046_02148690);
    }
    (this->*(*mUnk_5b4))();
}

BOOL UnkStruct_02146c60::func_ov046_021482b0(Unk02146c60Fn *a) {
    if (mUnk_5b4 != a) {
        if (mUnk_5b4 != 0) {
            mUnk_5e1 = -1;
            (this->*(*mUnk_5b4))();
        }
        mUnk_5b4 = a;
        mUnk_5e1 = 0;
        (this->*(*mUnk_5b4))();
    }
    return TRUE;
}

BOOL func_ov046_0214833c(void) {
    func_02009c64(0x4ae, 0);
    func_02009c64(0x4ad, 0);
    return TRUE;
}

inline UnkStruct_02146c60::UnkStruct_02146c60() {}

UnkStruct_02146c60 *func_ov046_02148370(void) {
    return new UnkStruct_02146c60();
}

Unk02146c60Fn data_ov046_02148690 = data_ov046_02148520;
Unk02146c60Fn data_ov046_02148688 = data_ov046_02148540;
Unk02146c60Fn data_ov046_02148698 = data_ov046_02148538;
Unk02146c60Fn data_ov046_021486a0 = data_ov046_02148530;
Unk02146c60Fn data_ov046_02148680 = data_ov046_02148528;

#include "ov118/code_0218c7c0_ov118.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209b040.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_02005230.h"
#include "main/code_0201e64c.h"
#include "main/code_0201da28.h"
#include "main/code_02021d78.h"
#include "main/code_02003bf8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218fc44::~UnkStruct_0218fc44() {}

BOOL UnkStruct_0218fc44::func_v3() {
    return TRUE;
}

void UnkStruct_0218fc44::func_v12() {}

BOOL UnkStruct_0218fc44::func_ov118_0218c88c() {
    func_0200b83c(0x19);
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_v9() {
    if (mUnk_3fd == 1) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = 0x1000;
        v1.mUnk_08 = 0x1000;
        func_0200d578(data_0216f710, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0x10, 0, 5, (s32 *) &v1, 0, 0, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218c930() {
    if ((mUnk_334 & data_0208af3c) != 0) {
        mUnk_3fe = 1;
    } else {
        mUnk_3fe = 0;
    }
    s8 v1 = mUnk_3fe;
    if (v1 != mUnk_3ff) {
        if (v1 == 1 && mUnk_3fd == 0) {
            func_ov118_0218cce0(data_ov118_0218fc08, 0);
        } else if (v1 == 0 && mUnk_3fd == 1) {
            func_ov118_0218cce0(data_ov118_0218fc10, 0);
        }
    }
    mUnk_3ff = v1;
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_v20() {
    func_ov118_0218c930();
    func_ov118_0218cc80(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218ca24() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov118_0218fa70, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        mUnk_3fe = 1;
        mUnk_3ff = 1;
        mUnk_3fd = 1;
    } else {
        mUnk_3fe = 0;
        mUnk_3ff = 0;
        mUnk_3fd = 0;
    }
    func_ov118_0218cce0(data_ov118_0218fc00, 0);
    return TRUE;
}

void UnkStruct_0218fc44::func_ov118_0218cae4() {
    u32 v1 = mUnk_08;
    UnkStruct_0209a0f4 *v2 = func_ov000_020a3d68((Unk02099b6c *) &mUnk_120);
    func_0201e864(v1 & 0xff, (v1 >> 8) & 0xff);
    func_0201e35c(data_0208b084, v2->mUnk_11e);
    v2->func_v54(&mUnk_5c);
}

BOOL UnkStruct_0218fc44::func_ov118_0218cb3c(s32 a) {
    s8 v1 = mUnk_3fc;
    if (v1 == 0) {
        mUnk_3fc = v1 + 1;
    } else if (v1 != -1) {
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08 + 0x18000;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        func_02022244(v2);
        func_ov118_0218cce0(data_ov118_0218fc18, 0);
        mUnk_3fd = 0;
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218cbd0(s32 a) {
    s8 v1 = mUnk_3fc;
    if (v1 == 0) {
        mUnk_3fc = v1 + 1;
    } else if (v1 != -1) {
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08 + 0x18000;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        func_02022244(v2);
        func_ov118_0218cce0(data_ov118_0218fc20, 0);
        mUnk_3fd = 1;
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218cc64(s32 a) {
    s8 v1 = mUnk_3fc;
    if (v1 == 0) {
        mUnk_3fc = v1 + 1;
    }
    return TRUE;
}

void UnkStruct_0218fc44::func_ov118_0218cc80(s32 a) {
    if (mUnk_3f4 == 0) {
        func_ov118_0218cce0(data_ov118_0218fc28, 0);
    }
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_0218fc44::func_ov118_0218cce0(Unk0218fc44Fn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_3fc = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_3fc = 0;
        (this->*mUnk_3f4)(b);
    }
    return TRUE;
}

static inline BOOL func_ov118_0218cdb4_inline(UnkStruct_0209a0f4 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_02098c78::func_ov118_0218cdb4(UnkStruct_02098c78 *b) {
    UnkStruct_0218fc44 *v1 = (UnkStruct_0218fc44 *) mUnk_04;
    if (v1->mUnk_3fd == 0) {
        return;
    }
    if (b->mUnk_04->mUnk_11c != 1) {
        return;
    }
    if (func_020202a0() == 1) {
        UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) func_020205ec();
        if (func_ov118_0218cdb4_inline(v2)) {
            return;
        }
        if (v2->func_v56() == 0) {
            return;
        }
        v2->func_v45(1);
        v1->func_ov118_0218cae4();
        return;
    }
    UnkStruct_0209a0f4 *v3 = (UnkStruct_0209a0f4 *) func_02020608(0);
    UnkStruct_0209a0f4 *v4 = (UnkStruct_0209a0f4 *) func_02020608(1);
    if (!func_ov118_0218cdb4_inline(v3)) {
        if (v3->func_v56() != 0) {
            v3->func_v45(1);
            v1->func_ov118_0218cae4();
        }
    }
    if (func_ov118_0218cdb4_inline(v4)) {
        return;
    }
    if (v4->func_v56() == 0) {
        return;
    }
    v4->func_v45(1);
    v1->func_ov118_0218cae4();
}

UnkStruct_0218fc44 *func_ov118_0218cf00(void) {
    return new UnkStruct_0218fc44;
}

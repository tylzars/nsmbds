#include "ov086/code_0217e3c4_ov086.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020b063c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "code_0205a094.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov086_0217e8fc_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_0217ec9c::func_ov086_0217e3c4(s32 a) {
    if (mUnk_4e8 == 0) {
        mUnk_4e8 = mUnk_4e8 + 1;
    }
    return TRUE;
}

void UnkStruct_0217ec9c::func_ov086_0217e3e0(s32 a) {
    if (mUnk_4c8 == 0) {
        func_ov086_0217e448(data_ov086_0217ec80, 0);
    }
    (this->*mUnk_4c8)(a);
}

BOOL UnkStruct_0217ec9c::func_ov086_0217e448(Unk0217ec9cFn a, s32 b) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4e8 = -1;
            (this->*mUnk_4c8)(b);
        }
        mUnk_4d0 = mUnk_4c8;
        mUnk_4c8 = a;
        mUnk_4e8 = 0;
        (this->*mUnk_4c8)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217ec9c::func_v20() {
    func_ov086_0217e3e0(0);
    mUnk_3f4.mUnk_90.func_0201feb8();
    mUnk_49c.func_02018c54();
    func_ov000_0209adb0(0);
    UnkStruct_02039208 v1;
    s32 v3 = mUnk_5c.mUnk_0c;
    s32 v2 = mUnk_5c.mUnk_08 + 0x60000;
    s32 v4 = mUnk_5c.mUnk_04;
    v1.mUnk_04 = v4;
    v1.mUnk_08 = v2;
    v1.mUnk_0c = v3;
    func_02012314(0x67, &v1);
    return TRUE;
}

BOOL UnkStruct_0217ec9c::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, (s16) (mUnk_9c.mUnk_04 + 0x800));
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0217ec9c::func_ov086_0217e658() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_5c.mUnk_0c = 0x100000;
    mUnk_4d8 = 0;
    mUnk_4dc = 0;
    func_0205a0d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 0, 5);
    func_0205a0d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 6);
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    mUnk_49c.func_02018c74(0, 0, 0x800, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov086_0217eb40, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    return TRUE;
}

BOOL UnkStruct_0217ec9c::func_v15() {
    void *v1 = func_02009cb4(0x5ce);
    void *v2 = func_02009cb4(0x5cd);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x5cf);
    return mUnk_49c.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c) != 0;
}

UnkStruct_0217ec9c::~UnkStruct_0217ec9c() {}

UnkStruct_0217ec9c::UnkStruct_0217ec9c() {}

void func_ov086_0217e8fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (!func_ov086_0217e8fc_inline(v1->mUnk_11c, 1)) {
        return;
    }
    if (func_ov086_0217e8fc_inline(((Unk02020608 *) v1)->mUnk_7ac, 3)) {
        return;
    }
    if (v1->func_v64() == 0) {
        if (!func_ov086_0217e8fc_inline(((Unk02020608 *) v1)->mUnk_7a9, 6)) {
            return;
        }
    }
    Unk0217e8fcA *v3 = (Unk0217e8fcA *) ((Unk02020608 *) v1)->pad_6d0;
    v3->mUnk_21 = 1;
    UnkStruct_02039208 *v4 = &v2->mUnk_5c;
    UnkStruct_02039208 *v5 = &v1->mUnk_5c;
    if (func_ov086_0217e8fc_inline(v3->mUnk_20, 0)) {
        s32 v6 = v5->mUnk_04 - v4->mUnk_04;
        v3->mUnk_20 = 1;
        v3->mUnk_18 = v6;
        v3->mUnk_1c = 0;
        v3->mUnk_1e = 10;
        v3->mUnk_08.x = v4->mUnk_04;
        v3->mUnk_08.y = v4->mUnk_08;
        v3->mUnk_08.z = v4->mUnk_0c;
        if (v6 < 0) {
            v3->mUnk_22 = 1;
        } else {
            v3->mUnk_22 = 0;
        }
        v1->func_v24();
    } else {
        v3->mUnk_1c = v3->mUnk_1c + 0x800;
        func_020437f4((s32 *) &v3->mUnk_18, 0, 0x800, 0x100, 0x2000);
    }
    s32 v7 = v3->mUnk_18;
    s32 v8 = data_02080304[((u16) v3->mUnk_1c >> 4) * 2 + 1];
    s32 v9 = v4->mUnk_04;
    s32 v10 = v5->mUnk_04;
    v5->mUnk_04 = v9 + MUL_FIXED12_ROUNDED(v7, v8);
    if (v5->mUnk_04 - v10 < 0) {
        v3->mUnk_14 = -0x800;
    } else {
        v3->mUnk_14 = 0x800;
    }
    if (func_02043398((u16 *) &v3->mUnk_1e) == 0) {
        v1->mUnk_d4 = 0x1000;
    }
}

BOOL func_ov086_0217eaa4(void) {
    func_02009c64(0x5ce, 0);
    func_02009c64(0x5cd, 0);
    func_02009c64(0x5cf, 0);
    return TRUE;
}

UnkStruct_0217ec9c *func_ov086_0217eae8(void) {
    return new UnkStruct_0217ec9c;
}

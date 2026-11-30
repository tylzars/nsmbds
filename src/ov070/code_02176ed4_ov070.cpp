#include "ov070/code_02176ed4_ov070.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

static inline BOOL func_ov070_0217707c_inline(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
}

UnkStruct_02177634 *func_ov070_02176ed4(void) {
    return new UnkStruct_02177634;
}

// non-matching: order: bl at +0x18 to _ZN18UnkStruct_02018f28D1Ev vs func_02018f58; 0 words differ
UnkStruct_02177754::~UnkStruct_02177754() {}

void UnkStruct_02177754::func_ov000_0209d2a0() {
    func_ov070_02177314();
}

void UnkStruct_02177754::func_ov000_0209cbf8() {
    func_ov070_02177314();
}

void UnkStruct_02177754::func_ov000_0209d568() {
    func_ov070_02177314();
}

void UnkStruct_02177754::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov070_0217707c_inline(b)) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        func_ov070_02177314();
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_02177754::func_ov070_02177108(s32 a) {
    s32 v1 = a >> 4;
    mUnk_4a8 = data_02080304[v1 * 2 + 1];
    mUnk_4aa = data_02080304[v1 * 2];
}

BOOL UnkStruct_02177754::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_02177754::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    s32 v1 = mUnk_4a4 - 0x200;
    if (v1 < 0x1000) {
        v1 = 0x1000;
    }
    mUnk_4a4 = v1;
    s32 v2 = MUL_FIXED12_ROUNDED(v1, mUnk_4a8);
    s32 v3 = MUL_FIXED12_ROUNDED(v1, mUnk_4aa);
    mUnk_d0 = v2;
    mUnk_d4 = v3;
    mUnk_e0 = v2;
    mUnk_e4 = v3;
    func_ov000_020a0a70();
    mUnk_4ac = mUnk_4ac + 1;
    *mUnk_484.mUnk_14 = (mUnk_4ac & 7) << 12;
    return TRUE;
}

BOOL UnkStruct_02177754::func_ov070_02177248() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_2c6 = 0x230;
    *(u16 *) ((u8 *) this + 0x2c8) = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_4a4 = 0x3000;
    func_ov070_02177108(0);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = 0;
    mUnk_e8 = 0;
    mUnk_bc = 0;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov070_02177460, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_4ac = 0;
    return TRUE;
}

void UnkStruct_02177754::func_ov070_02177314() {
    func_02022b64(0xac, &mUnk_5c);
    func_02022b64(0xad, &mUnk_5c);
    ((Unk0204ccec *) this)->func_0204d08c();
}

BOOL UnkStruct_02177754::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x56d), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_484)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x56e), 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_484.mUnk_14 = 0;
    return TRUE;
}

BOOL func_ov070_021773cc(void) {
    func_02009c64(0x56d, 0);
    func_02009c64(0x56e, 0);
    return TRUE;
}

UnkStruct_02177754 *func_ov070_02177400(void) {
    return new UnkStruct_02177754;
}

#include "ov097/code_0218629c_ov097.h"
#include "ov097/unk_types.h"

static inline BOOL func_ov097_0218629c_inline(UnkStruct_0218629c *p, s32 a, s32 b) {
    BOOL v1 = p->mUnk_00 == &UnkStruct_0218629c::func_ov097_021863d4;
    if (v1) {
        p->mUnk_08 = a;
        p->mUnk_14 = b;
        p->func_ov097_02186354();
    }
    return v1;
}

static inline Unk0218629cFn func_ov097_02188950_inline() {
    return &UnkStruct_0218629c::func_ov097_021863d4;
}

static inline Unk0218629cFn func_ov097_02188960_inline() {
    return &UnkStruct_0218629c::func_ov097_0218639c;
}

void UnkStruct_0218629c::func_ov097_021863d4() {}

void UnkStruct_0218629c::func_ov097_0218639c() {
    s32 v1 = mUnk_0c - 0x200;
    s32 v2 = mUnk_10 + v1;
    mUnk_0c = v1;
    mUnk_10 = v2;
    if (v2 > 0) {
        return;
    }
    func_ov097_02186378();
}

void UnkStruct_0218629c::func_ov097_02186378() {
    mUnk_10 = 0;
    mUnk_00 = func_ov097_02188950_inline();
}

void UnkStruct_0218629c::func_ov097_02186354() {
    mUnk_0c = 0x1000;
    mUnk_00 = func_ov097_02188960_inline();
}

void UnkStruct_0218629c::func_ov097_0218633c(s32 a) {
    mUnk_08 = a;
    mUnk_14 = -1;
    func_ov097_02186378();
}

void UnkStruct_0218629c::func_ov097_02186308() {
    (this->*mUnk_00)();
}

BOOL UnkStruct_0218629c::func_ov097_0218629c(s32 a, s32 b) {
    return func_ov097_0218629c_inline(this, a, b);
}

#include "itcm/code_01ffd0b0.h"
#include "code_01ff825c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "main/code_0202614c.h"

#pragma define_section ITCM ".text"                                                                                    \
                            ".bss" abs32 RWX
#pragma section ITCM begin

u32 data_01ffd1b8[2] = {0x1c, 1};
u32 data_01ffd1b0[2] = {0x18, 1};
u32 data_01ffd1a8[2] = {0x28, 1};
u32 data_01ffd1a0[2] = {0x24, 1};
u32 data_01ffd198[2] = {0x20, 1};
u32 data_01ffd1c0[2] = {0x2c, 1};

s32 func_01ffd524(UnkStruct_0201325c *a, Unk01ffd524FnA second, Unk01ffd524FnA first, Unk01ffd524FnB apply) {
    s32 value;
    s32 state;

    value = (a->*first)();
    if (value != 0) {
        value = (a->*second)();
        if (value == -1) {
            state = 3;
        } else if (value == 1) {
            state = 2;
        } else {
            state = 1;
        }
    } else {
        state = 0;
    }
    (a->*apply)(state);
    return value;
}

s32 UnkStruct_0201325c::func_v6() {
    return 1;
}

s32 UnkStruct_0201325c::func_v7() {
    if (mUnk_0f != 0 || (mUnk_13 & 2)) {
        return 0;
    }
    return 1;
}

void UnkStruct_0201325c::func_v8(s32 a) {}

s32 UnkStruct_0201325c::func_v9() {
    return 1;
}

s32 UnkStruct_0201325c::func_v10() {
    if (mUnk_0f != 0 || (mUnk_13 & 8)) {
        return 0;
    }
    return 1;
}

void UnkStruct_0201325c::func_v11(s32 a) {}

static inline BOOL func_01ffd290_inline(u8 a) {
    BOOL result;

    result = 0;
    if (a == 1) {
        result = 1;
    }
    return result;
}

static inline BOOL func_01ffd290_inline2(u8 a) {
    BOOL result;

    if (a == 2) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

static inline BOOL func_01ffd290_inline5(const Unk0204d2acB *a) {
    const Unk0204d2acB *copy = a;
    return copy->mUnk_0e != copy->mUnk_0c;
}

s32 UnkStruct_0201325c::func_01ffd290() {
    UnkStruct_0201325c *peer;
    Unk0204d2acN *node;
    u8 flags;
    Unk0204d2acB *listB;
    Unk0204d2acB *listA;
    u32 changedA;
    u32 changedB;
    u8 i;
    switch (mUnk_0f) {
        default:
            mUnk_0f = 0;
            if (func_01ffd290_inline(mUnk_0e)) {
                func_02043920(&data_0208fb18, &mUnk_14.mUnk_14);
                func_02043920(&data_0208fb38, &mUnk_14.mUnk_24);
            } else {
                func_02043920(&data_0208fb48, &mUnk_14.mUnk_14);
            }
            func_020438b0(&data_0208fb28, &mUnk_14.mUnk_14);
            mUnk_0e = 2;
            node = (Unk0204d2acN *) mUnk_14.mUnk_04;
            if (node != 0) {
                do {
                    node->mUnk_10->func_0204d08c();
                    node = (Unk0204d2acN *) node->mUnk_0c;
                } while (node != 0);
            }
            break;

        case 0:
            peer = func_0204d078();
            if (peer != 0) {
                flags = peer->mUnk_13;
                if (flags & 1 || flags & 2) {
                    mUnk_13 |= 2;
                } else if (*((vu8 *) &mUnk_13) & 2) {
                    mUnk_13 &= ~2;
                }
                flags = peer->mUnk_13;
                if (flags & 4 || flags & 8) {
                    mUnk_13 |= 8;
                } else if (mUnk_13 & 8) {
                    i = *((volatile u8 *) (&mUnk_13));
                    mUnk_13 = i & ~8;
                }
            }
            if (mUnk_0e == 1 ? TRUE : FALSE) {
                changedA = func_01ffd290_inline5(&mUnk_14.mUnk_14);
                if (changedA) {
                    func_02043920(&data_0208fb18, &mUnk_14.mUnk_14);
                    listA = &mUnk_14.mUnk_14;
                    listA->mUnk_0c = listA->mUnk_0e;
                    data_0208fb18.func_0204d4e4(&mUnk_14.mUnk_14);
                }
                changedB = func_01ffd290_inline5(&mUnk_14.mUnk_24);
                if (changedB) {
                    func_02043920(&data_0208fb38, &mUnk_14.mUnk_24);
                    listB = &mUnk_14.mUnk_24;
                    listB->mUnk_0c = listB->mUnk_0e;
                    data_0208fb38.func_0204d4e4(&mUnk_14.mUnk_24);
                }
            } else if (!(func_01ffd290_inline2(mUnk_0e))) {
                if (mUnk_11 != 0) {
                    mUnk_11 = 0;
                    func_020438e8(&data_0208fb48, &mUnk_14.mUnk_14);
                } else if (mUnk_10 != 0) {
                    mUnk_10 = 0;
                    data_0208fb18.func_0204d4e4(&mUnk_14.mUnk_14);
                    data_0208fb38.func_0204d4e4(&mUnk_14.mUnk_24);
                    mUnk_0e = 1;
                }
            }
            break;
    }

    return 1;
}

void func_01ffd22c(void *a) {
    func_01ffd524((UnkStruct_0201325c *) a, *(Unk01ffd524FnA *) data_01ffd1b0, *(Unk01ffd524FnA *) data_01ffd1b8,
                  *(Unk01ffd524FnB *) data_01ffd198);
}

void func_01ffd1c8(void *a) {
    func_01ffd524((UnkStruct_0201325c *) a, *(Unk01ffd524FnA *) data_01ffd1a0, *(Unk01ffd524FnA *) data_01ffd1a8,
                  *(Unk01ffd524FnB *) data_01ffd1c0);
}

#pragma section ITCM end

#include "ov010/code_020d0288.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "main/code_020204d0.h"

static inline BOOL func_ov010_020cf040_inline() {
    return data_02085a84 != 0;
}

static inline BOOL func_ov010_020cf0f0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov010_020cf290_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

void func_ov010_020cf384(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = ((UnkStruct_021284e8 *) b)->mPower;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (((UnkStruct_021284e8 *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_2c6 & 1) {
        b->mUnk_2c6 = b->mUnk_2c6 & ~1;
        u8 v3 = b->mUnk_3de;
        u8 v4 = a->mUnk_3dd;
        if (v3 != 2) {
            if (v3 == 0) {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(v4, 0, 0x18000, 0);
            } else {
                ((UnkStruct_020986e0 *) a)->func_ov000_0209aa04(v4, 0, 0x18000, 0);
            }
        }
        if (v4 < 8) {
            v4 = v4 + 1;
        }
        a->mUnk_3dd = v4;
    }
    b->func_ov000_020a0b5c(a->mUnk_11e);
    b->mUnk_3b4 = b->mUnk_3b4 | 0x80;
    b->mUnk_3e2 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0444(b);
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v5 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v5 == 8 || v5 == 1) {
        a->mUnk_404 = 1;
    }
}

void func_ov010_020cf290(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (func_ov010_020cf0f0_inline(b)) {
        s8 v1 = ((UnkStruct_021284e8 *) b)->mPower;
        s8 v2 = b->mUnk_11e;
        if (v1 == 3) {
            if ((u8) (data_ov000_020ca850 & 0x24)) {
                a->mUnk_411 = 0;
            } else {
                a->mUnk_40d[v2] = v2;
                a->mUnk_40f[v2] = 3;
                a->mUnk_411 = 1;
            }
        }
        a->mUnk_405[v2] = v2;
        a->mUnk_416[v2] = 1;
        if (((UnkStruct_021284e8 *) b)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            a->mUnk_413 = 2;
        }
    }
    if (!func_ov010_020cf290_inline(b)) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    if (a->mUnk_418 != 0) {
        return;
    }
    if (a->mUnk_412 == 0) {
        return;
    }
    if (b->mUnk_0c != 0x1f) {
        return;
    }
    u16 v3 = *(u16 *) ((u8 *) b + 0x5a0);
    if (v3 == 8 || v3 == 1) {
        a->mUnk_404 = 1;
    }
}

void func_ov010_020cf210(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = ((UnkStruct_021284e8 *) b)->mPower;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_412 = 1;
    a->mUnk_413 = 1;
}

void func_ov010_020cf194(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s8 v1 = ((UnkStruct_021284e8 *) b)->mPower;
    s8 v2 = b->mUnk_11e;
    if (v1 == 3) {
        if ((u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_411 = 0;
        } else {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = 2;
            a->mUnk_411 = 1;
        }
    }
    a->mUnk_407[v2] = v2;
    a->mUnk_413 = 1;
}

void func_ov010_020cf0f0(UnkStruct_020cee6c *a, UnkStruct_020986e0 *b) {
    if (!func_ov010_020cf0f0_inline(b)) {
        return;
    }
    s32 v1 = b->mUnk_5c.x - a->mUnk_5c.x;
    s8 v2 = b->mUnk_11e;
    u32 v3 = (v1 & 0x80000000) >> 31;
    a->mUnk_414[v2] = v3 + 1;
    a->mUnk_409[v2] = v2;
    if (((UnkStruct_021284e8 *) b)->mPower == 3) {
        if (!(u8) (data_ov000_020ca850 & 0x24)) {
            a->mUnk_40d[v2] = v2;
            a->mUnk_40f[v2] = v3 ^ 1;
            a->mUnk_411 = 1;
        } else {
            a->mUnk_411 = 0;
            return;
        }
    }
}

void UnkStruct_020cee6c::func_ov010_020cf040(u32 a) {
    if (!func_ov010_020cf040_inline()) {
        return;
    }
    UnkStruct_021284e8 *p = GetObjectBySlot(a);
    u8 r = (((u32) (p->mUnk_5c.x - mUnk_5c.x)) & 0x80000000) >> 31;
    UnkStruct_020391e8 v;
    v.mUnk_04 = data_ov000_020c4ec4[r] * 0xc00;
    v.mUnk_08 = 0x3000;
    p->TryKnockBackHeavy(&v, 0);
    mUnk_40b[a] = 1;
}

void UnkStruct_020cee6c::func_ov010_020cefd0() {
    if (mUnk_cc.y <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cf040(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cf040(mUnk_405[1]);
}

void UnkStruct_020cee6c::func_ov010_020cef38(u32 a) {
    UnkStruct_021284e8 *p = GetObjectBySlot(a);
    s32 v = p->mUnk_6bc->mUnk_20 + 0x480;
    if (func_ov011_0212bb90(p)) {
        v = MUL_FIXED12_ROUNDED(v, 0xd80);
    }
    p->TryJumpWithSpeed(v, 0, 1, 1, 0);
    mUnk_40b[a] = 1;
}

void UnkStruct_020cee6c::func_ov010_020ceec8() {
    if (mUnk_cc.y <= 0) {
        return;
    }
    if (mUnk_418 != 0) {
        return;
    }
    if (mUnk_40b[0] == 0 && mUnk_405[0] != -1) {
        func_ov010_020cef38(mUnk_405[0]);
    }
    if (mUnk_40b[1] != 0) {
        return;
    }
    if (mUnk_405[1] == -1) {
        return;
    }
    func_ov010_020cef38(mUnk_405[1]);
}

void UnkStruct_020cee6c::func_ov010_020cee6c() {
    mUnk_3f4.mUnk_04 = 0x1000;
    mUnk_3f4.mUnk_08 = 0x1000;
    mUnk_40b[0] = 0;
    mUnk_40b[1] = 0;
    mUnk_405[0] = -1;
    mUnk_405[1] = -1;
    mUnk_407[0] = -1;
    mUnk_407[1] = -1;
    mUnk_409[0] = -1;
    mUnk_409[1] = -1;
    mUnk_40d[0] = -1;
    mUnk_40d[1] = -1;
    mUnk_40f[0] = 0;
    mUnk_40f[1] = 0;
    mUnk_412 = 0;
    mUnk_404 = 0;
    mUnk_411 = 0;
    mUnk_413 = 0;
    mUnk_418 = 0;
}

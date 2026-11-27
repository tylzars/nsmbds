#include "ov017/code_02133040.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: no ldr r1, [pc] and str r1, [r4] after the bl, no five stores to [r4, #924] to [r4, #876] and no three stores to
// [r4, #860], [r4, #796] and [r4, #780] before mov r0, r4 and bl _ZN18UnkStruct_020a11a8D2Ev; size 0x3c vs 0x78 (D1) and 0x44 vs 0x80 (D0)
UnkStruct_02133d1c::~UnkStruct_02133d1c() {
}

void func_ov017_02133138(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_02133d1c *q = (UnkStruct_02133d1c *) a->mUnk_04;
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) b->mUnk_04;
    if (p->mUnk_11c != 1) {
        return;
    }
    s8 i = p->mUnk_11e;
    if (p->func_v25((UnkStruct_020986e0 *) q, 0, 0x4000, 0) == 0) {
        return;
    }
    if (q->mUnk_45e[i] != 0) {
        return;
    }
    q->mUnk_45e[i] = 1;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    q->mUnk_400[i].mUnk_04 = s->mUnk_04;
    q->mUnk_400[i].mUnk_08 = s->mUnk_08;
    q->mUnk_400[i].mUnk_0c = 0x200000;
    q->mUnk_3fc->mUnk_574 = 1;
    func_02012398(data_ov017_02133cf8[i], (Unk02012038 *) &q->mUnk_400[i]);
}

void func_ov017_02133200(UnkStruct_02133d1c *a, UnkStruct_ov017_0212f900 *b) {
    a->mUnk_3fc = b;
}

UnkStruct_02133d1c *func_ov017_02133208(UnkStruct_02039208 *a) {
    return (UnkStruct_02133d1c *) func_ov000_020a0b64(0x61, 0, a, 0, 0, 0);
}

BOOL UnkStruct_02133d1c::func_ov017_02133234() {
    return 1;
}

void UnkStruct_02133d1c::func_ov017_0213323c() {
}

BOOL UnkStruct_02133d1c::func_ov017_02133240() {
    return 1;
}

BOOL UnkStruct_02133d1c::func_ov017_02133248() {
    if ((data_ov000_020ca2c0 & 0x100) != 0) {
        func_0204d08c((Unk0204ccec *) this);
        return 1;
    }
    func_ov017_02133734(0);
    return 1;
}

BOOL UnkStruct_02133d1c::func_ov017_02133288() {
    mUnk_45e[0] = mUnk_45e[1] = 0;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0x200000;
    mUnk_438 = 0;
    mUnk_43c = 0;
    mUnk_440 = 0;
    mUnk_444 = 0;
    mUnk_448 = 0;
    mUnk_44c = 0;
    mUnk_450 = 0;
    mUnk_452 = 0;
    mUnk_45a = 0;
    mUnk_454 = 0;
    func_ov017_02133768(data_ov017_02133d00, 0);
    mUnk_3b4 = 0;
    return 1;
}

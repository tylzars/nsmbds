#include "ov017/code_02133040.h"
#include "main/code_020119e8.h"
#include "ov017/unk_types.h"
#include "ov000/code_020986e0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

UnkStruct_02133d1c::~UnkStruct_02133d1c() {
}

void UnkStruct_020a4820::func_ov017_02133138(UnkStruct_020a4820 *b) {
    UnkStruct_02133d1c *q = (UnkStruct_02133d1c *) mUnk_04;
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
    q->mUnk_400[i].x = s->x;
    q->mUnk_400[i].y = s->y;
    q->mUnk_400[i].z = 0x200000;
    q->mUnk_3fc->mUnk_574 = 1;
    func_02012398(data_ov017_02133cf8[i], &q->mUnk_400[i]);
}

void UnkStruct_02133d1c::func_ov017_02133200(UnkStruct_ov017_0212f900 *b) {
    mUnk_3fc = b;
}

UnkStruct_02133d1c *func_ov017_02133208(UnkStruct_02039208 *a) {
    return (UnkStruct_02133d1c *) func_ov000_020a0b64(0x61, 0, a, 0, 0, 0);
}

s32 UnkStruct_02133d1c::func_v3() {
    return 1;
}

void UnkStruct_02133d1c::func_v12() {
}

s32 UnkStruct_02133d1c::func_v9() {
    return 1;
}

BOOL UnkStruct_02133d1c::func_v20() {
    if ((data_ov000_020ca2c0 & 0x100) != 0) {
        ((UnkStruct_0201325c *) this)->func_0204d08c();
        return 1;
    }
    func_ov017_02133734(0);
    return 1;
}

s32 UnkStruct_02133d1c::func_v0() {
    mUnk_45e[0] = mUnk_45e[1] = 0;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_5c.z = 0x200000;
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

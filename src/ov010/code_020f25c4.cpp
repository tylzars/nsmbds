#include "ov010/code_020f25c4.h"

BOOL TileFollower::func_ov010_020f25c4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0xc000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_08 -= 0x20000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartLargeOrbitTopLeft();
    return v3;
}

BOOL TileFollower::func_ov010_020f26d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x8000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_04 -= 0x20000;
    b->mUnk_08 -= 0x20000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartLargeOrbitTopRight();
    return v3;
}

BOOL TileFollower::func_ov010_020f27fc(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x20000;
    b->mUnk_08 -= 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x4000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_04 -= 0x20000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartLargeOrbitBottomRight();
    return v3;
}

BOOL TileFollower::func_ov010_020f2924(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if (v4 >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartLargeOrbitBottomLeft();
    return v3;
}

BOOL TileFollower::func_ov010_020f2a28(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0xc000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_08 -= 0x10000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartSmallOrbitTopLeft();
    return v3;
}

BOOL TileFollower::func_ov010_020f2b38(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x8000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_04 -= 0x10000;
    b->mUnk_08 -= 0x10000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartSmallOrbitTopRight();
    return v3;
}

BOOL TileFollower::func_ov010_020f2c60(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if (v4 >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartSmallOrbitBottomLeft();
    return v3;
}

BOOL TileFollower::func_ov010_020f2d64(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    b->mUnk_08 -= 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x4000) >= 0x4000) {
        return 0;
    }
    mAngle = v4;
    b->mUnk_04 -= 0x10000;
    mPos.mUnk_04 = b->mUnk_04;
    mPos.mUnk_08 = b->mUnk_08;
    StartSmallOrbitBottomRight();
    return v3;
}

BOOL TileFollower::func_ov010_020f2e8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    b->mUnk_08 -= 0x8000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x40000, &v1, &v2);
    }
    if (v3) {
        mAngle = FX_Atan2Idx(d->mUnk_08, d->mUnk_04);
        b->mUnk_04 -= 0x8000;
        mPos.mUnk_04 = b->mUnk_04;
        mPos.mUnk_08 = b->mUnk_08;
        StartTileCenterOrbit();
    }
    return v3;
}

BOOL TileFollower::func_ov010_020f2f8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0e10();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f30a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0e74();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f31c0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0ed8();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f32d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0f24();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f33f4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        b->mUnk_08 += 0x8000;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        StartShallowLowerBottom();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f3524(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        StartShallowLowerTop();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f3638(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        StartShallowRiseTop();
    }
    return v4;
}

BOOL TileFollower::func_ov010_020f374c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mPos.mUnk_04 = v1.mUnk_04;
        mPos.mUnk_08 = v1.mUnk_08;
        StartShallowRiseBottom();
    }
    return v4;
}

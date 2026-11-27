#include "code_020459ac.h"

extern s16 data_02080304[];

#define FX12_MUL(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 func_02046030(u64 a) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = a << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

void func_02045ff4(Unk020391e8 *a, Unk020391e8 *b, s32 *c) {
    s32 d = b->mUnk_08 + c[1];
    s32 e = b->mUnk_04 + c[0];

    a->mUnk_00 = data_020391e8;
    a->mUnk_04 = e;
    a->mUnk_08 = d;
}

void func_02045fb8(Unk020391e8 *a, Unk020391e8 *b, s32 *c) {
    s32 d = b->mUnk_08 - c[1];
    s32 e = b->mUnk_04 - c[0];

    a->mUnk_00 = data_020391e8;
    a->mUnk_04 = e;
    a->mUnk_08 = d;
}

void func_02045f60(Unk020391e8 *a, Unk020391e8 *b, s32 c) {
    s32 d = FX12_MUL(b->mUnk_08, c);
    s32 e = FX12_MUL(b->mUnk_04, c);

    a->mUnk_00 = data_020391e8;
    a->mUnk_04 = e;
    a->mUnk_08 = d;
}

void func_02045f14(Unk020391e8 *a, s32 b) {
    a->mUnk_04 = FX12_MUL(a->mUnk_04, b);
    a->mUnk_08 = FX12_MUL(a->mUnk_08, b);
}

void func_02045e88(Unk020391e8 *a, Unk020391e8 *b, s32 c) {
    s32 d;
    s32 e;

    if (c == 0) {
        if (b->mUnk_04 > 0) {
            d = 0x7fffffff;
        } else if (b->mUnk_04 < 0) {
            d = 0x80000000;
        } else {
            d = 0;
        }
        if (b->mUnk_08 > 0) {
            e = 0x7fffffff;
        } else if (b->mUnk_08 < 0) {
            e = 0x80000000;
        } else {
            e = 0;
        }
    } else {
        d = func_01ffc9c0(b->mUnk_04, c);
        e = func_01ffc9c0(b->mUnk_08, c);
    }
    a->mUnk_00 = data_020391e8;
    a->mUnk_04 = d;
    a->mUnk_08 = e;
}

BOOL func_02045e5c(Unk020391e8 *a, s32 *b) {
    if (a->mUnk_04 == b[0] && a->mUnk_08 == b[1]) {
        return 1;
    }
    return 0;
}

BOOL func_02045e2c(Unk020391e8 *a, s32 *b) {
    if (a->mUnk_04 != b[0] || a->mUnk_08 != b[1]) {
        return 1;
    }
    return 0;
}

// non-matching: mUnk_08 loaded into r2 and mUnk_04 into r3 (r2 squared first), not into r3 and r2
s32 func_02045e10(Unk020391e8 *a) {
    s32 b = a->mUnk_08;
    s32 c = a->mUnk_04;

    return func_02046030((s64) c * c + (s64) b * b);
}

s32 func_02045ddc(Unk020391e8 *a, s32 *b) {
    s64 c = (s64) (a->mUnk_04 - b[0]) * (a->mUnk_04 - b[0]);

    c += (s64) (a->mUnk_08 - b[1]) * (a->mUnk_08 - b[1]);
    return func_02046030(c);
}

s64 func_02045dbc(Unk020391e8 *a) {
    s64 b = (s64) a->mUnk_04 * a->mUnk_04;

    b += (s64) a->mUnk_08 * a->mUnk_08;
    return b >> 12;
}

s32 func_02045d74(Unk020391e8 *a, s32 *b) {
    return FX12_MUL(a->mUnk_04, b[1]) - FX12_MUL(a->mUnk_08, b[0]);
}

void func_02045d1c(Unk020391e8 *a, Unk020391e8 *b) {
    s32 c = func_02045e10(b);

    b->mUnk_04 = func_01ffc9c0(b->mUnk_04, c);
    b->mUnk_08 = func_01ffc9c0(b->mUnk_08, c);
    a->mUnk_00 = data_020391e8;
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_08 = b->mUnk_08;
}

BOOL func_02045cd0(Unk020391e8 *a) {
    Unk020391e8 b;

    if (a->mUnk_04 == 0 && a->mUnk_08 == 0) {
        return 0;
    }
    func_02045d1c(&b, a);
    b.mUnk_00 = data_020391e8;
    return 1;
}

void func_02045c28(Unk02039208 *a, s32 b) {
    s32 h = ((u16) b >> 4) * 2;
    s32 d = data_02080304[h];
    s32 e = data_02080304[h + 1];
    s32 f = a->mUnk_04.y;
    s32 g = a->mUnk_04.x;

    a->mUnk_04.x = FX12_MUL(e, g) - FX12_MUL(d, f);
    a->mUnk_04.y = FX12_MUL(d, g) + FX12_MUL(e, f);
}

void func_02045bdc(Unk02039208 *a, Unk02039208 *b, Vec3 *c) {
    s32 d = b->mUnk_04.z + c->z;
    s32 e = b->mUnk_04.y + c->y;
    s32 f = b->mUnk_04.x + c->x;

    a->mUnk_00 = data_02039208;
    a->mUnk_04.x = f;
    a->mUnk_04.y = e;
    a->mUnk_04.z = d;
}

void func_02045b90(Unk02039208 *a, Unk02039208 *b, Vec3 *c) {
    s32 d = b->mUnk_04.z - c->z;
    s32 e = b->mUnk_04.y - c->y;
    s32 f = b->mUnk_04.x - c->x;

    a->mUnk_00 = data_02039208;
    a->mUnk_04.x = f;
    a->mUnk_04.y = e;
    a->mUnk_04.z = d;
}

void func_02045b24(Unk02039208 *a, Unk02039208 *b, s32 c) {
    s32 d = FX12_MUL(b->mUnk_04.z, c);
    s32 e = FX12_MUL(b->mUnk_04.y, c);
    s32 f = FX12_MUL(b->mUnk_04.x, c);

    a->mUnk_00 = data_02039208;
    a->mUnk_04.x = f;
    a->mUnk_04.y = e;
    a->mUnk_04.z = d;
}

void func_02045abc(Unk02039208 *a, s32 b) {
    a->mUnk_04.x = FX12_MUL(a->mUnk_04.x, b);
    a->mUnk_04.y = FX12_MUL(a->mUnk_04.y, b);
    a->mUnk_04.z = FX12_MUL(a->mUnk_04.z, b);
}

BOOL func_02045a80(Unk02039208 *a, Vec3 *b) {
    if (a->mUnk_04.x == b->x && a->mUnk_04.y == b->y && a->mUnk_04.z == b->z) {
        return 1;
    }
    return 0;
}

BOOL func_02045a40(Unk02039208 *a, Vec3 *b) {
    if (a->mUnk_04.x != b->x || a->mUnk_04.y != b->y || a->mUnk_04.z != b->z) {
        return 1;
    }
    return 0;
}

s32 func_020459fc(Unk02039208 *a, Vec3 *b) {
    s64 c = (s64) (a->mUnk_04.x - b->x) * (a->mUnk_04.x - b->x);

    c += (s64) (a->mUnk_04.y - b->y) * (a->mUnk_04.y - b->y);
    c += (s64) (a->mUnk_04.z - b->z) * (a->mUnk_04.z - b->z);
    return func_02046030(c);
}

void func_020459ac(Unk02039208 *a, Unk02039208 *b, Vec3 *c) {
    Vec3 d;

    VEC_CrossProduct(b ? &b->mUnk_04 : (Vec3 *) b, c, &d);
    a->mUnk_00 = data_02039208;
    a->mUnk_04.x = d.x;
    a->mUnk_04.y = d.y;
    a->mUnk_04.z = d.z;
}

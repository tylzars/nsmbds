#include "autoload_2/code_02045760.h"

extern const s16 data_02080304[];

#define FX12_MUL(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 func_02046030(u64 a) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = a << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

UnkStruct_020391e8 func_02045ff4(UnkStruct_020391e8 *a, s32 *b) {
    return UnkStruct_020391e8(a->mUnk_04 + b[0], a->mUnk_08 + b[1]);
}

UnkStruct_020391e8 func_02045fb8(UnkStruct_020391e8 *a, s32 *b) {
    return UnkStruct_020391e8(a->mUnk_04 - b[0], a->mUnk_08 - b[1]);
}

UnkStruct_020391e8 func_02045f60(UnkStruct_020391e8 *a, s32 b) {
    return UnkStruct_020391e8(FX12_MUL(a->mUnk_04, b), FX12_MUL(a->mUnk_08, b));
}

void func_02045f14(UnkStruct_020391e8 *a, s32 b) {
    a->mUnk_04 = FX12_MUL(a->mUnk_04, b);
    a->mUnk_08 = FX12_MUL(a->mUnk_08, b);
}

UnkStruct_020391e8 func_02045e88(UnkStruct_020391e8 *a, s32 b) {
    s32 d;
    s32 e;

    if (b == 0) {
        if (a->mUnk_04 > 0) {
            d = 0x7fffffff;
        } else if (a->mUnk_04 < 0) {
            d = 0x80000000;
        } else {
            d = 0;
        }
        if (a->mUnk_08 > 0) {
            e = 0x7fffffff;
        } else if (a->mUnk_08 < 0) {
            e = 0x80000000;
        } else {
            e = 0;
        }
    } else {
        d = func_01ffc9c0(a->mUnk_04, b);
        e = func_01ffc9c0(a->mUnk_08, b);
    }
    return UnkStruct_020391e8(d, e);
}

BOOL func_02045e5c(UnkStruct_020391e8 *a, s32 *b) {
    if (a->mUnk_04 == b[0] && a->mUnk_08 == b[1]) {
        return 1;
    }
    return 0;
}

BOOL func_02045e2c(UnkStruct_020391e8 *a, s32 *b) {
    if (a->mUnk_04 != b[0] || a->mUnk_08 != b[1]) {
        return 1;
    }
    return 0;
}

s32 func_02045e10(UnkStruct_020391e8 *a) {
    s32 b;
    s32 c = a->mUnk_04;
    b = a->mUnk_08;
    return func_02046030((s64) c * c + (s64) b * b);
}

s32 func_02045ddc(UnkStruct_020391e8 *a, s32 *b) {
    s64 c = (s64) (a->mUnk_04 - b[0]) * (a->mUnk_04 - b[0]);

    c += (s64) (a->mUnk_08 - b[1]) * (a->mUnk_08 - b[1]);
    return func_02046030(c);
}

s64 func_02045dbc(UnkStruct_020391e8 *a) {
    s64 b = (s64) a->mUnk_04 * a->mUnk_04;

    b += (s64) a->mUnk_08 * a->mUnk_08;
    return b >> 12;
}

s32 func_02045d74(UnkStruct_020391e8 *a, s32 *b) {
    return FX12_MUL(a->mUnk_04, b[1]) - FX12_MUL(a->mUnk_08, b[0]);
}

UnkStruct_020391e8 func_02045d1c(UnkStruct_020391e8 *a) {
    s32 c = func_02045e10(a);

    a->mUnk_04 = func_01ffc9c0(a->mUnk_04, c);
    a->mUnk_08 = func_01ffc9c0(a->mUnk_08, c);
    return *a;
}

BOOL func_02045cd0(UnkStruct_020391e8 *a) {
    if (a->mUnk_04 == 0 && a->mUnk_08 == 0) {
        return 0;
    }
    func_02045d1c(a);
    return 1;
}

void func_02045c28(UnkStruct_020391e8 *a, s16 b) {
    s32 h = ((u16) b >> 4) * 2;
    s32 d = data_02080304[h];
    s32 e = data_02080304[h + 1];
    s32 f = a->mUnk_08;
    s32 g = a->mUnk_04;

    a->mUnk_04 = FX12_MUL(e, g) - FX12_MUL(d, f);
    a->mUnk_08 = FX12_MUL(d, g) + FX12_MUL(e, f);
}

UnkStruct_02039208 func_02045bdc(UnkStruct_02039208 *a, Vec3 *b) {
    return UnkStruct_02039208(a->x + b->x, a->y + b->y, a->z + b->z);
}

UnkStruct_02039208 func_02045b90(UnkStruct_02039208 *a, Vec3 *b) {
    return UnkStruct_02039208(a->x - b->x, a->y - b->y, a->z - b->z);
}

UnkStruct_02039208 func_02045b24(UnkStruct_02039208 *a, s32 b) {
    return UnkStruct_02039208(FX12_MUL(a->x, b), FX12_MUL(a->y, b), FX12_MUL(a->z, b));
}

void func_02045abc(UnkStruct_02039208 *a, s32 b) {
    a->x = FX12_MUL(a->x, b);
    a->y = FX12_MUL(a->y, b);
    a->z = FX12_MUL(a->z, b);
}

BOOL func_02045a80(UnkStruct_02039208 *a, Vec3 *b) {
    if (a->x == b->x && a->y == b->y && a->z == b->z) {
        return 1;
    }
    return 0;
}

BOOL func_02045a40(UnkStruct_02039208 *a, Vec3 *b) {
    if (a->x != b->x || a->y != b->y || a->z != b->z) {
        return 1;
    }
    return 0;
}

s32 func_020459fc(UnkStruct_02039208 *a, Vec3 *b) {
    s64 c = (s64) (a->x - b->x) * (a->x - b->x);

    c += (s64) (a->y - b->y) * (a->y - b->y);
    c += (s64) (a->z - b->z) * (a->z - b->z);
    return func_02046030(c);
}

UnkStruct_02039208 func_020459ac(UnkStruct_02039208 *a, Vec3 *b) {
    Vec3 d;

    VEC_CrossProduct(a, b, &d);
    return UnkStruct_02039208(d);
}

UnkStruct_02039208 func_02045958(UnkStruct_02039208 *a, Vec3 *b, Vec3 *c) {
    VEC_CrossProduct(b, c, a);
    return *a;
}

UnkStruct_02039208 func_02045908(UnkStruct_02039208 *a) {
    VEC_Normalize(a, a);
    return *a;
}

BOOL func_020458b0(UnkStruct_02039208 *a) {
    if (a->x == 0 && a->y == 0 && a->z == 0) {
        return 0;
    }
    func_02045908(a);
    return 1;
}

void func_02045808(UnkStruct_02039208 *a, s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = a->y;
    z = a->z;
    a->y = FX12_MUL(cs, y) - FX12_MUL(sn, z);
    a->z = FX12_MUL(sn, y) + FX12_MUL(cs, z);
}

void func_02045760(UnkStruct_02039208 *a, s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = a->x;
    z = a->z;
    a->x = FX12_MUL(cs, x) + FX12_MUL(sn, z);
    a->z = FX12_MUL(cs, z) - FX12_MUL(sn, x);
}

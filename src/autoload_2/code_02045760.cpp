#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "registers.h"
#include "code_01ffc968.h"

extern const s16 data_02080304[];

#define FX12_MUL(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 func_02046030(u64 a) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = a << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

UnkStruct_020391e8 UnkStruct_020391e8::func_02045ff4(s32 *b) {
    return UnkStruct_020391e8(mUnk_04 + b[0], mUnk_08 + b[1]);
}

UnkStruct_020391e8 func_02045fb8(UnkStruct_020391e8 *a, s32 *b) {
    return UnkStruct_020391e8(a->mUnk_04 - b[0], a->mUnk_08 - b[1]);
}

UnkStruct_020391e8 UnkStruct_020391e8::func_02045f60(s32 b) {
    return UnkStruct_020391e8(FX12_MUL(mUnk_04, b), FX12_MUL(mUnk_08, b));
}

void UnkStruct_020391e8::func_02045f14(s32 b) {
    mUnk_04 = FX12_MUL(mUnk_04, b);
    mUnk_08 = FX12_MUL(mUnk_08, b);
}

UnkStruct_020391e8 UnkStruct_020391e8::func_02045e88(s32 b) {
    s32 d;
    s32 e;

    if (b == 0) {
        if (mUnk_04 > 0) {
            d = 0x7fffffff;
        } else if (mUnk_04 < 0) {
            d = 0x80000000;
        } else {
            d = 0;
        }
        if (mUnk_08 > 0) {
            e = 0x7fffffff;
        } else if (mUnk_08 < 0) {
            e = 0x80000000;
        } else {
            e = 0;
        }
    } else {
        d = FX_Div(mUnk_04, b);
        e = FX_Div(mUnk_08, b);
    }
    return UnkStruct_020391e8(d, e);
}

BOOL UnkStruct_020391e8::func_02045e5c(s32 *b) {
    if (mUnk_04 == b[0] && mUnk_08 == b[1]) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020391e8::func_02045e2c(s32 *b) {
    if (mUnk_04 != b[0] || mUnk_08 != b[1]) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020391e8::func_02045e10() {
    s32 b;
    s32 c = mUnk_04;
    b = mUnk_08;
    return func_02046030((s64) c * c + (s64) b * b);
}

s32 UnkStruct_020391e8::func_02045ddc(s32 *b) {
    s64 c = (s64) (mUnk_04 - b[0]) * (mUnk_04 - b[0]);

    c += (s64) (mUnk_08 - b[1]) * (mUnk_08 - b[1]);
    return func_02046030(c);
}

s64 UnkStruct_020391e8::func_02045dbc() {
    s64 b = (s64) mUnk_04 * mUnk_04;

    b += (s64) mUnk_08 * mUnk_08;
    return b >> 12;
}

s32 UnkStruct_020391e8::func_02045d74(s32 *b) {
    return FX12_MUL(mUnk_04, b[1]) - FX12_MUL(mUnk_08, b[0]);
}

UnkStruct_020391e8 UnkStruct_020391e8::func_02045d1c() {
    s32 c = func_02045e10();

    mUnk_04 = FX_Div(mUnk_04, c);
    mUnk_08 = FX_Div(mUnk_08, c);
    return *this;
}

BOOL UnkStruct_020391e8::func_02045cd0() {
    if (mUnk_04 == 0 && mUnk_08 == 0) {
        return 0;
    }
    func_02045d1c();
    return 1;
}

void UnkStruct_020391e8::func_02045c28(s16 b) {
    s32 h = ((u16) b >> 4) * 2;
    s32 d = data_02080304[h];
    s32 e = data_02080304[h + 1];
    s32 f = mUnk_08;
    s32 g = mUnk_04;

    mUnk_04 = FX12_MUL(e, g) - FX12_MUL(d, f);
    mUnk_08 = FX12_MUL(d, g) + FX12_MUL(e, f);
}

UnkStruct_02039208 func_02045bdc(UnkStruct_02039208 *a, Vec3 *b) {
    return UnkStruct_02039208(a->x + b->x, a->y + b->y, a->z + b->z);
}

UnkStruct_02039208 func_02045b90(UnkStruct_02039208 *a, Vec3 *b) {
    return UnkStruct_02039208(a->x - b->x, a->y - b->y, a->z - b->z);
}

UnkStruct_02039208 UnkStruct_02039208::func_02045b24(s32 b) {
    return UnkStruct_02039208(FX12_MUL(x, b), FX12_MUL(y, b), FX12_MUL(z, b));
}

void UnkStruct_02039208::func_02045abc(s32 b) {
    x = FX12_MUL(x, b);
    y = FX12_MUL(y, b);
    z = FX12_MUL(z, b);
}

BOOL UnkStruct_02039208::func_02045a80(Vec3 *b) {
    if (x == b->x && y == b->y && z == b->z) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02039208::func_02045a40(Vec3 *b) {
    if (x != b->x || y != b->y || z != b->z) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_02039208::func_020459fc(Vec3 *b) {
    s64 c = (s64) (x - b->x) * (x - b->x);

    c += (s64) (y - b->y) * (y - b->y);
    c += (s64) (z - b->z) * (z - b->z);
    return func_02046030(c);
}

UnkStruct_02039208 UnkStruct_02039208::func_020459ac(Vec3 *b) {
    Vec3 d;

    VEC_CrossProduct(this, b, &d);
    return UnkStruct_02039208(d);
}

UnkStruct_02039208 UnkStruct_02039208::func_02045958(Vec3 *b, Vec3 *c) {
    VEC_CrossProduct(b, c, this);
    return *this;
}

UnkStruct_02039208 UnkStruct_02039208::func_02045908() {
    VEC_Normalize(this, this);
    return *this;
}

BOOL UnkStruct_02039208::func_020458b0() {
    if (x == 0 && y == 0 && z == 0) {
        return 0;
    }
    func_02045908();
    return 1;
}

void UnkStruct_02039208::func_02045808(s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = this->y;
    z = this->z;
    this->y = FX12_MUL(cs, y) - FX12_MUL(sn, z);
    this->z = FX12_MUL(sn, y) + FX12_MUL(cs, z);
}

void UnkStruct_02039208::func_02045760(s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = this->x;
    z = this->z;
    this->x = FX12_MUL(cs, x) + FX12_MUL(sn, z);
    this->z = FX12_MUL(cs, z) - FX12_MUL(sn, x);
}

UnkStruct_020030d8 data_0208b764(0, 0);

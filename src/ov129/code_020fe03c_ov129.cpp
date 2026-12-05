#include "ov129/code_020fe03c_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020fc7e8::func_ov129_020fe904(s32 a, s32 b, s32 c, s32 d) {
    mUnk_19c[a][b] = c;
    mUnk_854[a][b].func_ov129_021000bc(c, d);
}

BOOL UnkStruct_020fc7e8::func_ov129_020fe894(s32 a) {
    for (s32 i = 1; i <= mUnk_e0; i++) {
        for (s32 j = 1; j <= mUnk_e0; j++) {
            if (func_ov129_020fe2d0(i, j, mUnk_d0[a])) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020fc7e8::func_ov129_020fe830() {
    for (s32 i = 1; i <= mUnk_e0; i++) {
        for (s32 j = 1; j <= mUnk_e0; j++) {
            if (mUnk_19c[i][j] == -1) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020fc7e8::func_ov129_020fe7cc() {
    s32 v1 = 0;
    for (s32 i = 0; i < data_02088804; i++) {
        if (func_ov129_020fe764(i) <= 0) {
            v1++;
        }
    }
    return v1 >= data_02088804 - 1;
}

s32 UnkStruct_020fc7e8::func_ov129_020fe764(s32 a) {
    s32 v1 = 0;
    for (s32 i = 1; i <= mUnk_e0; i++) {
        for (s32 j = 1; j <= mUnk_e0; j++) {
            if (a == mUnk_19c[i][j]) {
                v1++;
            }
        }
    }
    return v1;
}

BOOL UnkStruct_020fc7e8::func_ov129_020fe72c(s32 a, s32 b) {
    if (a <= 0) {
        return 0;
    }
    if (b <= 0) {
        return 0;
    }
    if (a > mUnk_e0) {
        return 0;
    }
    return b <= mUnk_e0;
}

s32 UnkStruct_020fc7e8::func_ov129_020fe63c(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Unk020fc7e8P p(a, b);
    if (!func_ov129_020fe72c(p.mUnk_00, p.mUnk_04)) {
        return 0;
    }
    Unk020fc7e8P q(d, e);
    p += q;
    s32 v3 = mUnk_19c[p.mUnk_00][p.mUnk_04];
    if (v3 == -1 || c == v3) {
        return 0;
    }
    p += q;
    for (s32 i = 2;; i++, p += q) {
        if (!func_ov129_020fe72c(p.mUnk_00, p.mUnk_04)) {
            return 0;
        }
        s32 v4 = mUnk_19c[p.mUnk_00][p.mUnk_04];
        if (v4 == -1) {
            return 0;
        }
        if (c == v4) {
            return i;
        }
    }
}

s32 UnkStruct_020fc7e8::func_ov129_020fe618(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, -1, 0);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe5f4(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, 1, 0);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe5d0(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, 0, -1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe5ac(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, 0, 1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe58c(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, -1, -1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe568(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, 1, -1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe544(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, -1, 1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe524(s32 a, s32 b, s32 c) {
    return func_ov129_020fe63c(a, b, c, 1, 1);
}

s32 UnkStruct_020fc7e8::func_ov129_020fe4e8(s32 a) {
    s32 v1 = mUnk_c8;
    for (s32 i = 0; i < a; i++) {
        v1++;
        if (v1 >= data_02088804) {
            v1 = 0;
        }
    }
    return v1;
}

BOOL UnkStruct_020fc7e8::func_ov129_020fe2d0(s32 a, s32 b, s32 c) {
    if (!func_ov129_020fe72c(a, b)) {
        return 0;
    }
    if (mUnk_19c[a][b] != -1) {
        return 0;
    }
    if (c == 4 && func_ov129_020fe764(c) == 0) {
        if (mUnk_19c[a - 1][b - 1] != -1) {
            return 1;
        }
        if (mUnk_19c[a - 1][b] != -1) {
            return 1;
        }
        if (mUnk_19c[a - 1][b + 1] != -1) {
            return 1;
        }
        if (mUnk_19c[a][b - 1] != -1) {
            return 1;
        }
        if (mUnk_19c[a][b + 1] != -1) {
            return 1;
        }
        if (mUnk_19c[a + 1][b - 1] != -1) {
            return 1;
        }
        if (mUnk_19c[a + 1][b] != -1) {
            return 1;
        }
        if (mUnk_19c[a + 1][b + 1] != -1) {
            return 1;
        }
        return 0;
    }
    if (func_ov129_020fe618(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe5f4(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe5d0(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe5ac(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe58c(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe568(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe544(a, b, c) > 0) {
        return 1;
    }
    if (func_ov129_020fe524(a, b, c) > 0) {
        return 1;
    }
    return 0;
}

void UnkStruct_020fc7e8::func_ov129_020fe03c(s32 a, s32 b, s32 c) {
    s32 v1 = func_ov129_020fe618(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a - i, b, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe5f4(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a + i, b, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe5d0(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a, b - i, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe5ac(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a, b + i, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe58c(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a - i, b - i, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe568(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a + i, b - i, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe544(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a - i, b + i, c, 0x60 + i * 16);
    }
    v1 = func_ov129_020fe524(a, b, c);
    for (s32 i = 1; i < v1; i++) {
        func_ov129_020fe904(a + i, b + i, c, 0x60 + i * 16);
    }
}

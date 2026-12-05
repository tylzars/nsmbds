#include "ov129/code_020b8920_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02025f50.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline s32 func_ov129_020b9018_inline(s32 k) {
    s32 r = 3;
    switch (k) {
        case 1:
            r = 5;
            break;
        case 2:
            r = 7;
            break;
    }
    return r;
}

UnkStruct_0209ce28 *data_ov129_021214c8;
UnkStruct_0209ce28 *data_ov129_021214c4;
void *data_ov129_021214cc;
UnkStruct_020b9698 *data_ov129_021214c0;
UnkStruct_0209ce28 *data_ov129_021214d4;
void *data_ov129_021214d0;

UnkStruct_020b9ce0::UnkStruct_020b9ce0() {}

UnkStruct_020b9ce0::~UnkStruct_020b9ce0() {}

void UnkStruct_020b9ce0::func_v30() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b5f8 = 1;
    func_02024ee0();
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(64);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBGExtPltt(0);
    GX_SetBankForOBJ(16);
    GX_SetBankForBG(2);
    data_ov129_021214d0 = func_020087f0(0xdb01);
    u8 *q = (u8 *) HW_OBJ_VRAM;
    q += 0x4000;
    func_02067258((const u8 *) data_ov129_021214d0, (u16 *) q);
    data_ov129_021214cc = func_020087f0(0xdb00);
    GX_LoadOBJPltt(data_ov129_021214cc, 0x100, 0x100);
    GXS_LoadOBJPltt(data_ov129_021214cc, 0x100, 0x100);
    func_ov127_020986e4();
    func_ov127_020998f8();
    func_ov129_020ba284();
    func_02006674(1);
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(5);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    UnkStruct_0209ce28 *a;
    u8 v1 = data_020887f0;
    if (v1 == 255) {
        a = data_ov129_021214c4;
    } else {
        a = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[v1 * 2];
    }
    data_ov129_021214c4 = a;
    UnkStruct_0209ce28 *b;
    u8 v2 = data_020887f0;
    if (v2 == 255) {
        b = data_ov129_021214d4;
    } else {
        b = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[v2 * 2 + 1];
    }
    data_ov129_021214d4 = b;
    data_ov129_021214c8 = a;
}

void UnkStruct_020b9ce0::func_ov129_020b9fb4() {
    data_0208b5f8 = 0;
}

s32 UnkStruct_020b9ce0::func_v1() {
    if (!UnkStruct_020b9698::func_v1()) {
        return 0;
    }
    mUnk_efc = 0;
    return 1;
}

void UnkStruct_020b9ce0::func_v2(s32 a) {
    if (a == 2) {
        mUnk_708.func_02022dd0(0);
    }
    mUnk_f00 = 0;
    UnkStruct_020b9698::func_v2(a);
}

s32 UnkStruct_020b9ce0::func_v7() {
    if (!UnkStruct_020b9698::func_v7()) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mUnk_708.func_02022c3c();
    }
    return 1;
}

s32 UnkStruct_020b9ce0::func_v10() {
    if (!UnkStruct_020b9698::func_v10()) {
        return 0;
    }
    func_02022be4();
    return 1;
}

void UnkStruct_020b9ce0::func_v11(s32 a) {
    s32 b = reg_GX_VCOUNT;
    if (b > 185 && b <= 192) {
        do {
            b = reg_GX_VCOUNT;
        } while (b < 192);
    }
    UnkStruct_0203d2d0::func_v11(a);
}

void UnkStruct_020b9ce0::func_v5(s32 a) {
    if (a == 2) {
        reg_G3_LIGHT_VECTOR = 0x296a5800;
        reg_G3_LIGHT_COLOR = 0x7fff;
        reg_G3_LIGHT_VECTOR = 0x696a5800;
        reg_G3_LIGHT_COLOR = 0x40007fff;
        func_ov129_020b9fb4();
        func_020087c0(data_ov129_021214d0);
        func_020087c0(data_ov129_021214cc);
    }
    data_ov130_0213ace0 = 0;
    UnkStruct_020b9698::func_v5(a);
}

const u8 data_ov129_02114f28[8] = {0, 0x40, 0x80, 0xc0, 0xc0, 0, 0, 0};
s32 data_ov129_021183a0[4] = {0, 1, 2, 3};

s32 UnkStruct_020b9ce0::func_v24() {
    if (!UnkStruct_020b9698::func_v24()) {
        return 0;
    }
    if (func_v28() == 0) {
        if (data_0208b584 == 0) {
            return 0;
        }
        if (data_ov127_020b6f48 == 0) {
            data_ov127_020b6f48 = 1;
            data_ov129_021214c8 = data_ov129_021214d4;
        } else {
            data_ov127_020b6f48 = 0;
            data_ov129_021214c8 = data_ov129_021214c4;
        }
        data_ov129_021214c8->func_ov127_0209d094();
        if (data_ov127_020b6f48 == 1) {
            func_ov129_020ba358();
        } else {
            func_ov129_020ba3e8();
            if (mUnk_f00 == 0) {
                mUnk_f00 = 1;
                data_0208b590 = data_0208b590 & ~4;
            }
            if (data_ov130_0213ace0 == 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
                data_ov130_0213ace0 = 1;
            }
        }
    }
    return 1;
}

s32 UnkStruct_020b9ce0::func_v25() {
    return UnkStruct_020b9698::func_v25() != 0;
}

s32 UnkStruct_020b9ce0::func_v27() {
    return 2;
}

void func_ov129_020b9ca8(s32 a, s32 b) {
    func_ov130_02123270(a, b + 0x80000);
}

void func_ov129_020b9c60(s32 a, s32 b, s32 c) {
    b += data_ov129_02114f28[a];
    func_ov130_02123314(0, b, 4, 0, 0, func_ov129_020b9c18(c));
}

void func_ov129_020b9c28(s32 a, s32 b, s32 c) {
    func_ov130_021231c8(a, 6, 0, c, func_ov130_02123200(b + 0x80000));
}

s32 func_ov129_020b9c18(s32 a) {
    return func_ov130_02123200(a + 0x80000);
}

void UnkStruct_020b979c::func_v30() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_ov127_020b6f54 = 0;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b594 = 16;
    data_0208b590 = 16;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(16);
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(32);
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *p = func_020087f0(0xdb01);
    u8 *q = (u8 *) HW_OBJ_VRAM;
    q += 0x4000;
    func_02067258(p, (u16 *) q);
    q = (u8 *) HW_DB_OBJ_VRAM;
    q += 0x4000;
    func_02067258(p, (u16 *) q);
    func_020087c0(p);
    p = func_020087f0(0xdb00);
    func_02007684(p, 0x100);
    GX_LoadOBJPltt(p, 0x100, 0x100);
    GXS_LoadOBJPltt(p, 0x100, 0x100);
    func_020087c0(p);
    func_ov127_020998f8();
    func_02006674(1);
    G3X_SetFog(0, 0, 2, 0x1000);
    func_ov127_020986e4();
    func_ov127_020996ac(47);
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
}

void UnkStruct_020b979c::func_v2(s32 a) {
    if (a == 2) {
        mUnk_188.func_02022dd0(0);
    }
    UnkStruct_020b9698::func_v2(a);
}

s32 UnkStruct_020b979c::func_v7() {
    if (!UnkStruct_020b9698::func_v7()) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mUnk_188.func_02022c3c();
    }
    return 1;
}

s32 UnkStruct_020b979c::func_v10() {
    if (!UnkStruct_020b9698::func_v10()) {
        return 0;
    }
    func_02022be4();
    return 1;
}

void UnkStruct_020b979c::func_v5(s32 a) {
    if (a == 2) {
        NNS_G3dGlbLightVector(0, 0, -0xb50, -0xb50);
        NNS_G3dGlbLightColor(0, 0x7fff);
    }
    UnkStruct_020b9698::func_v5(a);
}

s32 UnkStruct_020b979c::func_v27() {
    return 1;
}

void UnkStruct_020b9698::func_ov129_020b98cc() {
    void *p = func_020087f0(0xcd00);
    data_0208b594 = data_0208b594 | 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x214;
    func_02067258(p, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(p);
    p = func_020087f0(0xcd01);
    GX_LoadBGPltt(p, 0x60, 0x1a0);
    func_020087c0(p);
    p = func_020087f0(0xcd03);
    GX_LoadBG3Scr(p, 0, 0x800);
    func_020087c0(p);
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
}

void UnkStruct_020b9698::func_ov129_020b97fc() {
    void *p = func_020087f0(0xcd00);
    data_0208b590 = data_0208b590 | 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x214;
    func_02067258(p, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(p);
    p = func_020087f0(0xcd01);
    GXS_LoadBGPltt(p, 0x60, 0x1a0);
    func_020087c0(p);
    p = func_020087f0(0xcd02);
    GXS_LoadBG3Scr(p, 0, 0x800);
    func_020087c0(p);
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
}

UnkStruct_020b9698::UnkStruct_020b9698() {
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    data_ov129_021214c0 = this;
    mUnk_64 = 0;
    mUnk_7c = 0;
}

UnkStruct_020b9698::~UnkStruct_020b9698() {
    data_ov129_021214c0 = 0;
}

s32 UnkStruct_020b9698::func_v23() {
    return 1;
}

s32 UnkStruct_020b9698::func_v22() {
    return 1;
}

s32 UnkStruct_020b9698::func_v24() {
    return 1;
}

s32 UnkStruct_020b9698::func_v25() {
    return 1;
}

void UnkStruct_020b9698::func_v26() {
    func_02024bec(data_ov130_02137de4, 0, 0);
}

void UnkStruct_020b9698::func_v29() {
    func_02024bec(0x14f, 0, 0);
}

s32 UnkStruct_020b9698::func_v27() {
    return 0;
}

s32 UnkStruct_020b9698::func_v1() {
    if (!UnkStruct_0203d2d0::func_v1()) {
        return 0;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    data_0208b588 = 0;
    data_0208b58c = 0;
    if (!func_0200e73c()) {
        return 0;
    }
    u8 a = data_02088804;
    mUnk_bc = (s32) func_0200eb10(data_020887f0) % a;
    if (func_v27() == 0) {
        func_02023bd0();
    } else {
        func_02023bfc();
    }
    func_ov129_020bb98c();
    for (s32 i = 0; i < 4; i++) {
        data_ov129_021183a0[i] = i;
    }
    func_v30();
    mUnk_5c = 600;
    mUnk_60 = 15;
    return 1;
}

void UnkStruct_020b9698::func_v2(s32 a) {
    if (a == 2) {
        func_ov127_02098df8();
    }
    UnkStruct_02099be0::func_v2(a);
}

void UnkStruct_020b9698::func_v5(s32 a) {
    if (a == 2) {
        func_ov127_020996ac(47);
    }
    UnkStruct_02099be0::func_v5(a);
}

s32 UnkStruct_020b9698::func_v7() {
    s32 i;
    if (!UnkStruct_0203d2d0::func_v7()) {
        return 0;
    }
    if (data_ov129_021218d8 != 0) {
        if (func_ov130_02122d78() == 0) {
            func_ov130_02122d28();
            data_ov129_021218d8 = 0;
        }
    }
    if (mUnk_80.mUnk_28 == 0) {
        func_ov127_0209a468();
        mUnk_80.func_ov129_020bb5f4();
    }
    func_ov127_0209c9ac();
    if (mUnk_68 == 0) {
        if (data_0208b614->func_v5() == 0) {
            return 0;
        }
    }
    mUnk_7c++;
    if (mUnk_7c >= 40) {
        mUnk_7c = 0;
    }
    for (i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (func_02043464(&data_ov129_021183a0[i], data_02088804, 1)) {
                data_ov129_021183a0[i] = 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020b9698::func_v8(s32 a) {
    UnkStruct_0203d2d0::func_v8(a);
}

s32 UnkStruct_020b9698::func_v10() {
    if (!UnkStruct_0203d2d0::func_v10()) {
        return 0;
    }
    func_ov127_0209a3e4();
    if (mUnk_80.mUnk_28 == 0) {
        mUnk_80.func_ov129_020bb59c();
        func_ov127_0209a3e4();
    }
    func_ov127_0209c96c();
    return 1;
}

void UnkStruct_020b9698::func_v30() {
    data_ov127_020b6f54 = 0;
    reg_GXS_DB_DISPCNT |= 0x10000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_ov127_0209a3d8();
    func_ov127_0209a368();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(16);
    data_0208b594 = 16;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *p = func_020087f0(0xdb01);
    u8 *q = (u8 *) HW_OBJ_VRAM;
    q += 0x4000;
    func_02067258(p, (u16 *) q);
    q = (u8 *) HW_DB_OBJ_VRAM;
    q += 0x4000;
    func_02067258(p, (u16 *) q);
    func_020087c0(p);
    p = func_020087f0(0xdb00);
    func_02007684(p, 0x100);
    GX_LoadOBJPltt(p, 0x100, 0x100);
    GXS_LoadOBJPltt(p, 0x100, 0x100);
    func_020087c0(p);
    data_0208b590 = 16;
    func_ov127_020998f8();
    func_ov127_020996ac(47);
    func_02006674(1);
}

s32 UnkStruct_020b9698::func_v28() {
    return 0;
}

s32 func_ov129_020b9200(s32 a) {
    return data_ov129_021183a0[a];
}

void func_ov129_020b91cc(s32 a) {
    if (data_ov129_021214c0 == 0) {
        return;
    }
    data_ov129_021214c0->mUnk_80.func_ov129_020bb650(a);
}

void func_ov129_020b9194(s32 a, s32 b, s32 c, s32 d) {
    func_ov127_02099a64(data_ov129_0211bc44[2], a, b, c, d);
}

void func_ov129_020b9144(s32 a) {
    func_ov129_020b8ef4(128, 12, a, 1, 0, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 96, 12, 0);
}

void UnkStruct_020b9698::func_ov129_020b910c(s32 a, s32 b) {
    s32 i;
    if (mUnk_7c < 20) {
        i = 20;
    } else {
        i = 21;
    }
    func_ov127_02099dc8(data_ov129_0211bc44[i], a, b, -1, -1);
}

void func_ov129_020b90e4(s32 a, s32 b, s32 c, s32 d, s32 e) {
    func_ov127_02099a00(data_ov127_020b6ef0[a], b, c, d, e);
}

void func_ov129_020b9018(s32 a, s32 b, s32 c, s32 d, s32 e) {
    void *v;
    switch (func_ov129_020b9018_inline(data_ov130_02139600)) {
        case 3:
            v = data_ov129_0211d2d8[0];
            break;
        case 5:
            v = data_ov129_0211d2d8[1];
            break;
        case 7:
        default:
            v = data_ov129_0211d2d8[2];
            break;
    }
    func_ov129_020b8924(b - 12, c + 7, a + 1, d, e, 0, 50);
    func_ov127_02099a00(v, b, c, d, e);
}

void func_ov129_020b8ef4(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u32 t = c;
    s32 n;
    s32 o;
    n = 0;
    if (c != 0) {
        do {
            t /= 10;
            n++;
        } while (t != 0);
    }
    o = 0;
    switch (f) {
        case 0:
            o = n * 8 - 8;
            break;
        case 1:
            break;
        case 2:
            o = n * 16 - 16;
            break;
    }
    if (c == 0) {
        func_ov127_02099a64(data_ov129_021201a8[g], a, b, d, e);
        return;
    }
    while (c > 0) {
        func_ov127_02099a64(data_ov129_021201a8[c % 10 + g], a + o, b, d, e);
        c /= 10;
        o -= 16;
    }
}

void func_ov129_020b8c9c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, u16 g, s32 h) {
    s32 p;
    s32 j;
    s32 i;
    s32 m[4];
    if (c >= 9999) {
        c = 9999;
    }
    p = 0;
    i = 0;
    j = 0;
    while (c >= 1000) {
        c -= 1000;
        p++;
    }
    while (c >= 100) {
        c -= 100;
        i++;
    }
    while (c >= 10) {
        c -= 10;
        j++;
    }
    data_02080304_inline4(m, g, f);
    if (p != 0) {
        func_ov127_02099984(data_ov129_021201a8[p + h], a - 48, b, d, e, m);
        func_ov127_02099984(data_ov129_021201a8[i + h], a - 16, b, d, e, m);
        func_ov127_02099984(data_ov129_021201a8[j + h], a + 16, b, d, e, m);
        a += 48;
    } else if (i != 0) {
        func_ov127_02099984(data_ov129_021201a8[i + h], a - 32, b, d, e, m);
        func_ov127_02099984(data_ov129_021201a8[j + h], a, b, d, e, m);
        a += 32;
    } else if (j != 0) {
        func_ov127_02099984(data_ov129_021201a8[j + h], a - 16, b, d, e, m);
        a += 16;
    }
    func_ov127_02099984(data_ov129_021201a8[c + h], a, b, d, e, m);
}

void func_ov129_020b8924(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    s32 v[6];
    s32 i;
    s32 j;
    if (c >= 999999) {
        c = 999999;
    }
    for (i = 0; i < 6; i++) {
        v[i] = 0;
    }
    v[0] = c;
    while (v[0] >= 100000) {
        v[5]++;
        v[0] -= 100000;
    }
    while (v[0] >= 10000) {
        v[4]++;
        v[0] -= 10000;
    }
    while (v[0] >= 1000) {
        v[3]++;
        v[0] -= 1000;
    }
    while (v[0] >= 100) {
        v[2]++;
        v[0] -= 100;
    }
    while (v[0] >= 10) {
        v[1]++;
        v[0] -= 10;
    }
    if (g == 0) {
        g = 10;
    } else if (g == 0) {
        g = 10;
    } else if (g == 20) {
        g = 30;
    } else if (g == 10) {
        g = 10;
    }
    if (v[5] != 0) {
        if (f == 0) {
            a -= 20;
        } else if (f == 1) {
            a -= 40;
        }
        for (j = 5, i = 0; i < 5; i++, j--) {
            func_ov127_02099a64(data_ov129_021201a8[g + v[j]], a, b, d, e);
            a += 8;
        }
    } else if (v[4] != 0) {
        if (f == 0) {
            a -= 16;
        } else if (f == 1) {
            a -= 32;
        }
        for (i = 4, j = 0; j < 4; j++, i--) {
            func_ov127_02099a64(data_ov129_021201a8[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[3] != 0) {
        if (f == 0) {
            a -= 12;
        } else if (f == 1) {
            a -= 24;
        }
        for (i = 3, j = 0; j < 3; j++, i--) {
            func_ov127_02099a64(data_ov129_021201a8[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[2] != 0) {
        if (f == 0) {
            a -= 8;
        } else if (f == 1) {
            a -= 16;
        }
        for (i = 2, j = 0; j < 2; j++, i--) {
            func_ov127_02099a64(data_ov129_021201a8[g + v[i]], a, b, d, e);
            a += 8;
        }
    } else if (v[1] != 0) {
        if (f == 0) {
            a -= 4;
        } else if (f == 1) {
            a -= 8;
        }
        func_ov127_02099a64(data_ov129_021201a8[g + v[1]], a, b, d, e);
        a += 8;
    }
    func_ov127_02099a64(data_ov129_021201a8[v[0] + g], a, b, d, e);
}

void UnkStruct_020b9698::func_v31() {}

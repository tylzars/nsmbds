#include "main/code_0200aed8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_0201fb30.h"

UnkStruct_020391e8 func_0200b2ac(s32 b, s32 c, s16 d) {
    UnkStruct_020391e8 a;
    s32 i = (u16) d >> 4;
    s32 s = data_02080304[i * 2];
    s32 t = data_02080304[i * 2 + 1];

    a.mUnk_04 = (s32) (((s64) b * t + 0x800) >> 12) - (s32) (((s64) c * s + 0x800) >> 12);
    a.mUnk_08 = (s32) (((s64) b * s + 0x800) >> 12) + (s32) (((s64) c * t + 0x800) >> 12);
    return a;
}

UnkStruct_020391e8 func_0200b288(Unk0200ace4 *b, s16 c) {
    return func_0200b2ac(b->mUnk_04, b->mUnk_08, c);
}

void func_0200b26c(s32 *a, s32 *b) {
    s32 i;

    for (i = 0; i < 9; i++) {
        b[i] = a[i];
    }
}

BOOL func_0200b104(UnkStruct_02039208 *a, const Unk0200ace4 *b, s8 c, s32 d) {
    u8 k = 0;
    if (!(data_ov000_020ca8d0 & 0x1000) && func_0200b0f0(d) != 0x27) {
        u32 tab1c;
        u32 bound;
        u32 maskPlusOne;
        s32 p;
        u32 x;
        u32 diff;
        p = b->mUnk_08 + 0x50000;
        UnkStruct_02039208 o(p, 0, 0);
        x = a->x + b->mUnk_00 - p;
        tab1c = data_ov000_020cae1c[c];
        x &= data_02085aa4;
        maskPlusOne = data_02085aa4 + 1;
        x -= maskPlusOne;
        diff = x;
        diff -= tab1c;
        bound = data_ov000_020cada4[c] + p * 2;
        if ((diff + p * 2) <= bound) {
            k++;
        }
        x = x & data_02085aa4;
        if ((x - tab1c + (u32) p * 2) <= bound) {
            k++;
        }
        if ((x - (tab1c + maskPlusOne) + p * 2u) <= bound) {
            k++;
        }
        if ((x - (tab1c - maskPlusOne) + (s32) ((u64) p << 1)) <= bound) {
            k++;
        }
        if (k == 0) {
            return 1;
        }
    }
    s32 r;
    if ((u8) (data_0208b168[0]->mUnk_02 & 8)) {
        r = b->mUnk_0c + 0xc0000;
    } else {
        r = b->mUnk_0c + 0x100000;
    }
    s32 q = a->y + b->mUnk_04;
    UnkStruct_02039208 o2(0, r, 0);
    s32 w = q + o2.y + data_ov000_020cad94[c];
    w = -w;
    UnkStruct_02039208 v(0, w, 0);
    return (u32) (v.y + o2.y * 2) > (u32) (data_ov000_020cad8c[c] + o2.y * 2);
}

u16 func_0200b0f0(s32 a) {
    return data_ov000_020cae98[a];
}

BOOL func_0200b000(UnkStruct_02039208 *a, const Unk0200ace4 *b, s8 c, s32 d) {
    s32 w = b->mUnk_08 + 0x50000;
    s32 r = (u8) (data_0208b168[0]->mUnk_02 & 8) ? b->mUnk_0c + 0xc0000 : b->mUnk_0c + 0x100000;
    UnkStruct_02039208 o(w, r, 0);
    s32 py = a->y + b->mUnk_04;
    s32 relX = (a->x + b->mUnk_00) - o.x - data_ov000_020cae1c[c];
    s32 relY = -(py + o.y + data_ov000_020cad94[c]);
    UnkStruct_02039208 u(relX, relY, 0);
    if (!(data_ov000_020ca8d0 & 0x1000) && func_0200b0f0(d) != 0x27) {
        if ((u32) (u.x + o.x * 2) > (u32) (data_ov000_020cada4[c] + o.x * 2)) {
            return 1;
        }
    }
    return (u32) (u.y + o.y * 2) > (u32) (data_ov000_020cad8c[c] + o.y * 2);
}

BOOL func_0200aed8(UnkStruct_02039208 *a, const Unk0200ace4 *b, s32 c) {
    BOOL r;
    BOOL s;

    if (func_020202a0() < 2) {
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            return func_0200b104(a, b, data_02085a7c, c);
        }
        return func_0200b000(a, b, data_02085a7c, c);
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        r = func_0200b104(a, b, 0, c);
        s = func_0200b104(a, b, 1, c);
    } else {
        r = func_0200b000(a, b, 0, c);
        s = func_0200b000(a, b, 1, c);
    }
    if (r != 0 && s != 0) {
        return 1;
    }
    return 0;
}

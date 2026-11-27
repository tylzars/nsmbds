#include "ov008/code_020cd6e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov008_020ce5ec(void) {
    data_ov008_020ee3f0 = 3;
    data_ov008_020ee398 = 2;
    data_ov008_020ee3e0 = 0;
    data_ov008_020ee378 = 1;
    data_ov008_020ee37c = 1;
    data_ov008_020ee3d0 = 0;
    func_ov008_020cdc30(7, 1, data_ov008_020ee3f4);
    func_02012398(0xe6, 0);
}

// non-matching: str lr, [r0] of the -1 store to data_ov008_020ee3b8 is first of the five stores, before str r6, [ip]
// of the 0 store to data_ov008_020ee3e0, not last after str r5, [r1] of the 1 store to data_ov008_020ee3d0;
// 5 words differ (first +0x258)
void UnkStruct_020e67ec::func_ov008_020ce330() {
    if (data_ov008_020ee37c != 0) {
        data_ov008_020ee37c = 0;
        data_ov008_020ee3a4 = 0;
        mUnk_87f = 0;
        mUnk_874 = 1;
    }
    switch (mUnk_87f) {
        case 0:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 + 0x200;
            if (data_ov008_020ee3e0 >= 0x1000) {
                data_ov008_020ee3e0 = 0x1000;
                mUnk_87f = 1;
            }
            return;
        case 1: {
            u16 a = data_02087648[0];
            if (((a & 0x10) != 0 && data_ov008_020ee3a4 == 0) || ((a & 0x20) != 0 && data_ov008_020ee3a4 == 1)) {
                func_02012398(0xe5, 0);
                data_ov008_020ee3a4 = data_ov008_020ee3a4 ^ 1;
            }
            if ((data_02087652[data_02087634].mUnk_00 & 1) != 0) {
                func_02012398(0xe9, 0);
                if (data_ov008_020ee3a4 == 0) {
                    data_ov008_020ee398 = 3;
                    func_ov008_020cdc30(0xb, 0, data_ov008_020ee3f4);
                    data_02088f30 = 0;
                    mUnk_87f = 2;
                    mUnk_868 = 0x78;
                    data_02085974 |= 0x10;
                } else {
                    func_02012398(0xe7, 0);
                    mUnk_87f = 4;
                }
            }
        }
        case 2:
            mUnk_868 = mUnk_868 - 1;
            if (mUnk_868 != 0) {
                return;
            }
            if (func_02012d98(data_02088bdc.mUnk_34c, &data_02088bdc) != 0) {
                data_ov008_020ee398 = 4;
                func_ov008_020cdc30(0xc, 0, data_ov008_020ee3f4);
                data_02088f30 = 1;
                mUnk_87f = 3;
            } else {
                func_020131d8(0xf);
            }
            data_02085974 &= ~0x10;
            return;
        case 3:
            if ((data_02087652[data_02087634].mUnk_00 & 1) != 0) {
                func_02012398(0xe9, 0);
                mUnk_87f = 4;
            }
            return;
        case 4:
            data_ov008_020ee3e0 = data_ov008_020ee3e0 - 0x200;
            if (data_ov008_020ee3e0 > 0) {
                return;
            }
            data_ov008_020ee3e0 = 0;
            data_ov008_020ee3f0 = 1;
            data_ov008_020ee398 = 0;
            data_ov008_020ee3d0 = 1;
            data_ov008_020ee3b8 = -1;
            mUnk_87c = 0;
            data_ov008_020ee374 = 0;
            func_ov008_020cdbd0();
            return;
    }
}

s32 func_ov008_020ce298(s32 a) {
    s32 b;
    s32 c = func_020201b8(0);
    switch (a) {
        case 0:
            b = 1;
            break;
        case 1:
            if (c != 4) {
                b = 2;
            } else {
                b = 3;
            }
            break;
        case 2:
            b = 4;
            break;
        case 3:
            b = 4;
            break;
        case 4:
            if (c != 4) {
                b = 5;
            } else {
                b = 6;
            }
            break;
        case 5:
            b = 7;
            break;
        case 6:
            b = 7;
            break;
        case 7:
            b = 7;
            break;
    }
    return b;
}

void func_ov008_020ce22c(void) {
    s32 a = data_02088bdc.mUnk_20;
    data_ov008_020ee3f0 = 4;
    data_ov008_020ee3d0 = 0;
    data_02088c3c.mUnk_00[a] |= 0x80;
    if (a != 7) {
        a = func_ov008_020ce298(a);
    }
    func_ov008_020cdb44(9, a | 0x3000);
}

void UnkStruct_020e67ec::func_ov008_020ce228() {}

s32 func_ov008_020ce214(s32 a, s32 b) {
    return data_ov008_020e8794[a][b];
}

s32 func_ov008_020ce200(s32 a, s32 b) {
    return data_ov008_020e77a4[a][b].mUnk_00;
}

s32 func_ov008_020ce1ec(s32 a, s32 b) {
    return data_ov008_020e77a4[a][b].mUnk_04;
}

s32 func_ov008_020ce1d8(s32 a, s32 b) {
    return data_ov008_020e77a4[a][b].mUnk_08;
}

s32 func_ov008_020ce1c4(s32 a, s32 b) {
    return data_ov008_020e77a4[a][b].mUnk_0c;
}

s32 func_ov008_020ce1b4(s32 a) {
    return data_ov008_020e6714[a].mUnk_00;
}

s32 func_ov008_020ce184(s32 a) {
    s32 b = data_ov008_020e6714[a].mUnk_04;
    if (a == 7 && (u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x80) != 0) {
        b = 0x420000;
    }
    return b;
}

s32 func_ov008_020ce16c(s32 a) {
    return data_ov008_020e6bf0[a].mUnk_00;
}

s32 func_ov008_020ce154(s32 a) {
    return data_ov008_020e6bf0[a].mUnk_04;
}

s32 func_ov008_020ce13c(s32 a) {
    return data_ov008_020e6bf0[a].mUnk_08;
}

s32 func_ov008_020ce12c(s32 a) {
    return data_ov008_020e650c[a];
}

UnkStruct_02039208 func_ov008_020ce0e4(s32 a) {
    return UnkStruct_02039208(data_ov008_020e2d58[a].mUnk_00, data_ov008_020e2d58[a].mUnk_04,
                              data_ov008_020e2d58[a].mUnk_08);
}

s32 func_ov008_020ce0d4(s32 a) {
    return data_ov008_020e2d3c[a];
}

void func_ov008_020ce0a0(void) {
    data_02088bdc.mUnk_18 = func_ov008_020cdf9c();
    data_02088bdc.mUnk_1c = func_ov008_020cdec0();
    func_ov008_020cddd8();
    func_ov008_020cdcf8();
}

// non-matching: g in r7 and e in r5, not g in r5 and e in r7; ldrh r3, [r3, #32] then mov r5, r6 and ands r7, r3, #255
// before the data_ov008_020e79c4 pool load, not ldrh r5 then the pool load then mov r7, r6; 9 words differ (first
// +0x34)
u32 func_ov008_020cdf9c(void) {
    Unk020e79c4A *h;
    u32 a = 0;
    u32 b = 0;
    u8 c;
    u8 g;
    for (c = 0; c < 8; c++) {
        u32 d = 0;
        g = data_ov008_020e79c4[c].mUnk_20;
        h = data_ov008_020e79c4[c].mUnk_00;
        u32 e = 0;
        for (u8 f = 0; f < g; f++) {
            if ((h->mUnk_08 & 1) != 0) {
                for (s32 i = 0; i < 3; i++) {
                    if ((u8) ((u8) (1 << i) & data_02088bdc.mUnk_70.mUnk_00[c][f]) != 0) {
                        e++;
                        a++;
                    }
                    d++;
                    b++;
                }
            }
            h++;
        }
        if (e == d) {
            data_ov008_020ee390 |= (1 << c);
        }
    }
    if (a == b) {
        data_02088bdc.mUnk_08 |= 8;
    }
    return a;
}

u32 func_ov008_020cdec0(void) {
    Unk020e79c4B *f;
    u32 a = 0;
    u32 b = 0;
    u8 e;
    u8 c;
    for (c = 0; c < 8; c++) {
        e = data_ov008_020e79c4[c].mUnk_22;
        f = data_ov008_020e79c4[c].mUnk_04;
        for (u8 d = 0; d < e; d++) {
            if ((f->mUnk_02 & 2) != 0) {
                if ((u8) (data_02088bdc.mUnk_138.mUnk_00[c][d] & 0x80) != 0) {
                    a += ((u8 *) f)[1];
                }
                b += ((u8 *) f)[1];
            }
            f++;
        }
    }
    u32 g = data_02088bdc.mUnk_08;
    if ((g & 0x80000) != 0) {
        a += 20;
    }
    if ((g & 0x100000) != 0) {
        a += 20;
    }
    if ((g & 0x200000) != 0) {
        a += 20;
    }
    if ((g & 0x400000) != 0) {
        a += 20;
    }
    if (a == b + 0x50) {
        data_02088bdc.mUnk_08 |= 0x10;
    }
    return a;
}

u32 func_ov008_020cddd8(void) {
    Unk020e79c4A *h;
    u32 a = 0;
    u32 b = 0;
    u32 c = 0;
    u32 d = 0;
    u8 g;
    u8 e;
    for (e = 0; e < 8; e++) {
        g = data_ov008_020e79c4[e].mUnk_20;
        h = data_ov008_020e79c4[e].mUnk_00;
        for (u8 f = 0; f < g; f++) {
            if ((h->mUnk_08 & 1) != 0) {
                b++;
                if ((u8) (data_02088bdc.mUnk_70.mUnk_00[e][f] & 0x80) != 0) {
                    a++;
                }
            }
            if (h->mUnk_07 == 0x10) {
                d++;
                if ((u8) (data_02088bdc.mUnk_70.mUnk_00[e][f] & 0x80) != 0) {
                    c++;
                }
            }
            h++;
        }
    }
    if (a != b) {
        return a;
    }
    data_02088bdc.mUnk_08 |= 1;
    if (c == d) {
        data_02088bdc.mUnk_08 |= 0x100;
    }
    return a;
}

u32 func_ov008_020cdcf8(void) {
    Unk020e79c4B *i;
    u32 a = 0;
    u32 b = 0;
    u32 d = 0;
    u32 c = 0;
    u8 h;
    u8 f;
    for (f = 0; f < 8; f++) {
        h = data_ov008_020e79c4[f].mUnk_22;
        i = data_ov008_020e79c4[f].mUnk_04;
        for (u8 g = 0; g < h; g++) {
            if ((i->mUnk_02 & 0xc0) == 0) {
                b++;
                if ((u8) (data_02088bdc.mUnk_138.mUnk_00[f][g] & 0x80) != 0) {
                    a++;
                }
                if ((i->mUnk_02 & 2) != 0) {
                    if ((u8) (data_02088bdc.mUnk_138.mUnk_00[f][g] & 0x80) != 0) {
                        d++;
                    }
                    c++;
                }
            }
            i++;
        }
    }
    if (a == b) {
        data_02088bdc.mUnk_08 |= 2;
    }
    if (d == c) {
        data_02088bdc.mUnk_08 |= 4;
    }
    return a;
}

void func_ov008_020cdccc(u32 a) {
    u32 b = 0;
    do {
        data_02088bdc.mUnk_60.mUnk_00[b] |= 0x3e;
        b++;
    } while (b <= a);
}

u8 func_ov008_020cdcac(s32 a) {
    return data_ov008_020e5cc8[a][data_ov008_020ee380];
}

// non-matching: data_ov008_020ee3b8 is read into lr and the 1 is stored with strb r0, [ip] after cmp lr, r5, not read
// into ip with mov lr, #1 and strb lr, [r0] before cmp ip, r5; moveq r0, #0 where the target has mov r0, #0; 6 words
// differ (first +0x10)
Unk02015258 *func_ov008_020cdc30(s32 a, s32 b, void *c) {
    data_ov008_020ee3a4 = 1;
    s32 d = data_ov008_020ee3b8;
    if (d == a) {
        return 0;
    }
    data_ov008_020ee3b8 = a;
    if (b != 0) {
        data_ov008_020ee58c.func_02014254();
    } else {
        data_ov008_020ee58c.func_02014268();
    }
    s32 e = a;
    return data_ov008_020ee58c.func_020146d0(c, &e);
}

// non-matching: the data_ov008_020ee3f4 pool word is loaded into r2 before the two ldrb, not after the
// data_ov008_020e64ec pool word; a in lr and b in r3, not a in r3 and b in r1; movne r1, #1 before the table load, not
// mov r1, #0 before it and movne r1, #1 after it; 11 words differ (first +0x8)
void func_ov008_020cdbd0(void) {
    u8 a = data_ov008_020ee374;
    u8 b = data_ov008_020ee380;
    s32 d = data_ov008_020e64ec[a][b];
    Unk02015258 *c = func_ov008_020cdc30(d, a != 0, data_ov008_020ee3f4);
    if (c != 0) {
        ((u8 *) c)[0x14e] = 0xb;
    }
}

void func_ov008_020cdb70(s32 a, s32 b) {
    switch (a) {
        case 1:
        case 2:
            data_ov008_020ee58c.func_020144bc(b, 0, 0);
            break;
        case 3:
            func_02014824(0, 0);
            break;
    }
    data_ov008_020ee58c.func_020145f8(0, 0);
}

void func_ov008_020cdb44(u32 a, u32 b) {
    func_02011e3c(0x1e);
    func_020131fc(a, b);
}

BOOL func_ov008_020cdab8(s32 a) {
    Unk020e79c4A *b = data_ov008_020e79c4[a].mUnk_00;
    u8 d = data_ov008_020e79c4[a].mUnk_20;
    for (u8 c = 0; c < d; c++) {
        if ((b->mUnk_08 & 0x10) != 0 && (u8) (data_02088bdc.mUnk_70.mUnk_00[a][c] & 0x80) != 0) {
            return 1;
        }
        b++;
    }
    return 0;
}

s32 func_ov008_020cda94(s32 a, s32 b) {
    return data_ov008_020e79c4[a].mUnk_00[b].mUnk_00;
}

u16 func_ov008_020cda7c(s32 a) {
    return data_ov008_020e79c4[a].mUnk_20;
}

u16 func_ov008_020cda4c(s32 a, s32 b, u32 c) {
    return c & data_ov008_020e79c4[a].mUnk_00[b].mUnk_08;
}

u8 func_ov008_020cda24(s32 a, s32 b, u32 c) {
    return c & data_ov008_020e79c4[a].mUnk_04[b].mUnk_02;
}

UnkStruct_020e67ec::~UnkStruct_020e67ec() {}

UnkStruct_020e59dc *func_ov008_020cd950(void) {
    return new UnkStruct_020e59dc();
}

// non-matching: mov r4, r0 is first, then ldr r2, [r4] and ldr r3, [r2, #52], not ldr r3, [r0] first with mov r4, r0
// after mov r1, #0; 6 words differ (first +0x4)
s32 UnkStruct_020e59dc::func_ov008_020cd8d0() {
    if (((s32(*)(UnkStruct_020e59dc *, s32, s32))((void **) *(void **) this)[13])(this, 0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_5c.mUnk_04 = 0;
    mUnk_5c.mUnk_08 = 0;
    mUnk_5c.mUnk_0c = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    mUnk_5b4 = 0x30000;
    mUnk_5b8 = 0;
    mUnk_5bb = 0;
    func_ov008_020cd520(0);
    return 1;
}

s32 UnkStruct_020e59dc::func_ov008_020cd86c() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_120[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov008_020e59b4[i]), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_020e59dc::func_ov008_020cd864() {
    return 1;
}

void UnkStruct_020e59dc::func_ov008_020cd860() {}

s32 UnkStruct_020e59dc::func_ov008_020cd6e8() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    s32 d = data_020caa38->mUnk_100;
    a.mUnk_08 = 0;
    for (s32 i = 0; i < 8; i++) {
        u16 e;
        if (i == ((u32) (u16) mUnk_5b8 >> 13) && mUnk_5a8 == 0) {
            b.mUnk_04 = 0x1800;
            b.mUnk_08 = 0x1800;
            b.mUnk_0c = 0x1800;
        } else {
            b.mUnk_04 = 0x1000;
            b.mUnk_08 = 0x1000;
            b.mUnk_0c = 0x1000;
        }
        e = i * 0x2000 - (s16) mUnk_5b8;
        a.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_5b4, data_02080304[(e >> 4) * 2]);
        a.mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_5b4, data_02080304[(e >> 4) * 2 + 1]);
        func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
        func_020448b4(&data_0208b6e8, d);
        mUnk_120[i].mUnk_60 = data_0208b6e8;
        mUnk_120[i].func_v3((Vec3 *) &b.mUnk_04);
    }
    return 1;
}

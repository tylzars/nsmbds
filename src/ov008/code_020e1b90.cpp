#include "ov008/code_020e1b90.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020ee2dc::func_ov008_020e1b90() {
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1830();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e0914();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e0fa0();
    return 1;
}

BOOL UnkStruct_020ee2dc::func_ov008_020e1bc0() {
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1a4c();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e09ac();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e1058();
    return 1;
}

// non-matching: `ldr r3, [r3, #60]` for the func_v13 call, not `ldr r3, [r3, #52]`; 1 word differs (first +0xc)
BOOL UnkStruct_020ee2dc::func_ov008_020e1bf0() {
    if (func_v13(0x200, data_0208b720) == 0) {
        return 0;
    }
    data_ov008_020f146c = 0;
    func_ov008_020e2124();
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1a64();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e09c8();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e1070();
    return 1;
}

BOOL UnkStruct_020ee2dc::func_ov008_020e1c5c() {
    if (((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1a8c() == 0) {
        return 0;
    }
    if (((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e0a24() == 0) {
        return 0;
    }
    return ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e10cc() != 0;
}

void func_ov008_020e1cac(s32 a, NNSG3dResMdl *b, u32 c, u32 d) {
    Unk020207f4A *v1;
    Unk020207f4B *v2;
    MtxFx43 v3;
    func_01ff9010();
    v1 = OFFSET_PTR(Unk020207f4A, b, b->mOfsMat);
    v2 = OFFSET_PTR(Unk020207f4B, v1, *(u32 *) ((u8 *) v1 + v1->mUnk_04.mOfsEntry + 8));
    reg_G3_TEXIMAGE_PARAM = v2->mUnk_14 + (c >> 3);
    reg_G3_TEXPLTT_BASE = v2->mUnk_1c + (d >> 4);
    func_02044814(&data_0208b6e8, 0x80000, -0x60000, a);
    func_020449f8(&data_0208b6e8, 0x20000, 0x20000, 0x20000);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &v3);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&v3);
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    reg_G3_POLYGON_ATTR = 0x1f00c1;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_NORMAL = 0x1ff00000;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0x3000c000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0xc000000;
    reg_G3_VTX_16 = 0xd000c000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000;
    reg_G3_VTX_16 = 0x30004000;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0xc001000;
    reg_G3_VTX_16 = 0xd0004000;
    reg_G3_VTX_16 = 0;
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_POP = 1;
}

// non-matching: f is loaded once into r5 (`ldr r5, [sp, #28]`) for `mov r1, r5` and `mov r2, r5`, not loaded by
// `ldr r1, [sp, #28]` and `ldr r2, [sp, #28]` at each use; size 0xa4 vs 0xa0
void func_ov008_020e1e50(NNSG3dResMdl *a, char *b, u8 *c, u32 d, u8 *e, s32 f) {
    Unk020207f4A *v1 = OFFSET_PTR(Unk020207f4A, a, a->mOfsMat);
    NNSG3dResDictEntryHeader *v2;
    Unk020207f4B *v3;
    u32 v4;
    s32 v5;
    s32 v6;
    v6 = func_ov008_020e2a50(a, b);
    v2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v1->mUnk_04, v1->mUnk_04.mOfsEntry);
    v3 = OFFSET_PTR(Unk020207f4B, v1, *(u32 *) (v2->mData + v2->mSizeUnit * v6));
    v4 = func_ov008_020e2a8c(v3);
    v5 = func_ov008_020e2a68(v3);
    func_02007684(c, d);
    func_02063e34();
    func_02063cd0(c, v4, d);
    func_02063c60();
    func_02007684(e, f);
    func_02063c18();
    func_02063ba4(e, v5, f);
    func_02063b4c();
}

BOOL func_ov008_020e1ef0(void) {
    BOOL v1 = func_ov008_020e1fd4();
    BOOL v2 = func_ov008_020e1f88();
    BOOL v3 = func_ov008_020e1f38();
    if (v1 != 0 && v2 != 0 && v3 != 0) {
        return 1;
    }
    return 0;
}

BOOL func_ov008_020e1f38(void) {
    Unk02022cb4 *v1 = func_02009c64(0x57e, 0);
    BOOL v2 = func_02009c64(0x432, 0) != 0;
    if (v1 != 0 && v2 != 0) {
        return 1;
    }
    return 0;
}

BOOL func_ov008_020e1f88(void) {
    Unk02022cb4 *v1 = func_02009c64(0x431, 0);
    BOOL v2 = func_02009c64(0x430, 0) != 0;
    if (v1 != 0 && v2 != 0) {
        return 1;
    }
    return 0;
}

BOOL func_ov008_020e1fd4(void) {
    Unk02022cb4 *v1 = func_02009c64(0x434, 0);
    BOOL v2 = func_02009c64(0x49f, 0) != 0;
    BOOL v3 = func_02009c64(0x433, 0) != 0;
    BOOL v4 = func_02009c64(0x435, 0) != 0;
    if (v1 != 0 && v2 != 0 && v3 != 0 && v4 != 0) {
        return 1;
    }
    return 0;
}

s32 func_ov008_020e206c(s16 a) {
    u32 v1 = a + 1;
    while (v1 < 0x69) {
        if (func_ov008_020e22c8(v1) != 0) {
            return v1;
        }
        v1++;
    }
    return -1;
}

u8 func_ov008_020e20a4(s16 a) {
    s32 v1 = 0;
    s16 v2;
    for (v2 = 0; (u32) v2 < 0x69; v2++) {
        if (func_ov008_020e22c8(v2) != 0) {
            if (v2 == a) {
                return v1 & 1;
            }
            v1++;
        }
    }
    return 0;
}

s32 func_ov008_020e20f4(void) {
    u32 v1;
    for (v1 = 0; v1 < 0x69; v1++) {
        if (func_ov008_020e22c8(v1) != 0) {
            return v1;
        }
    }
    return -1;
}

void func_ov008_020e2124(void) {
    s32 v1 = 0;
    u32 v2;
    for (v2 = 0; v2 < 0x69; v2++) {
        if (func_ov008_020e22c8(v2) != 0) {
            v1++;
        }
    }
    if (func_ov008_020e22c8(0x68) != 0) {
        v1++;
    }
    if (v1 == 0) {
        func_ov008_020e21c0(0);
        v1 = 1;
    }
    func_ov008_020e2184(v1);
}

void func_ov008_020e2184(s32 a) {
    data_ov008_020ee210 = a;
    data_ov008_020ee214 = (Unk020ee214 *) (func_0207e344(0x3f48, a) - 0x41);
}

void func_ov008_020e21c0(s32 a) {
    func_ov008_020e21d0(a, 1);
}

void func_ov008_020e21d0(s32 a, s32 b) {
    if (a < 0 || (u32) a >= 0x69) {
        return;
    }
    if (data_ov008_020e41b0[a].mUnk_00 != 0) {
        if (b != 0) {
            data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] |= 0x10;
        } else {
            data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] &= ~0x10;
        }
    } else {
        if (b != 0) {
            data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] |= 0x80;
        } else {
            data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] &= ~0x80;
        }
    }
}

BOOL func_ov008_020e22c8(s32 a) {
    if (a >= 0 && (u32) a < 0x69) {
        if (data_ov008_020e41b0[a].mUnk_00 != 0) {
            if ((u8) (data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] & 0x10) !=
                0) {
                return 1;
            }
        } else {
            if ((u8) (data_02088c4c.mUnk_00[data_ov008_020e41b0[a].mUnk_01][data_ov008_020e41b0[a].mUnk_02] & 0x80) !=
                0) {
                return 1;
            }
        }
    }
    return 0;
}

// non-matching: no `add r0, r6, #196` and bl after the bl that follows `mov r0, r6`; size 0x88 vs 0x90
UnkStruct_020ee2dc *func_ov008_020e236c(void) {
    return new UnkStruct_020ee2dc();
}

void func_ov008_020e23fc(s32 a, s32 b) {
    s32 v1[2];
    if (b != 0) {
        data_ov008_020f15d0.func_02014254();
    } else {
        data_ov008_020f15d0.func_02014268();
    }
    v1[0] = a;
    data_ov008_020f15d0.func_020146d0(data_ov008_020f15c0, &v1[0]);
}

void func_ov008_020e244c(void) {
    func_ov008_020e23fc(12, 0);
    data_ov008_020f15b4 = 8;
    data_ov008_020f15b8 = 0x78;
}

void func_ov008_020e2488(void) {
    func_ov008_020e23fc(11, 0);
    data_ov008_020f15b4 = 7;
    data_ov008_020f15b8 = 0x78;
    data_02085974 |= 0x10;
}

void func_ov008_020e24d8(void) {
    func_ov008_020e23fc(9, 1);
    data_ov008_020f15b4 = 6;
    data_ov008_020f15b0 = 1;
}

void func_ov008_020e2514(void) {
    func_ov008_020e23fc(7, 1);
    data_ov008_020f15b4 = 5;
    data_ov008_020f15b0 = 0;
}

void func_ov008_020e2550(void) {
    if (data_ov008_020f15b4 != 0) {
        return;
    }
    data_ov008_020f15b4 = 1;
    data_02088bdc.mUnk_08 = data_02088bdc.mUnk_08 | 0x20;
}

void func_ov008_020e2584(void) {
    if (data_ov008_020f15b4 <= 2) {
        return;
    }
    switch (data_ov008_020f15b4) {
        case 4:
        case 5:
        case 6:
            data_ov008_020f15d0.func_020144bc(data_ov008_020f15b0, 0, 0);
            break;
        case 8:
            if (data_ov008_020f15b8 == 0) {
                func_02014824(0, 0);
            }
            break;
    }
    data_ov008_020f15d0.func_020145f8(0, 0);
    func_0201486c(0, 0, 0);
}

void func_ov008_020e2640(void) {
    switch (data_ov008_020f15b4) {
        case 1: {
            u32 v1;
            data_ov008_020f15bc = 30;
            func_ov008_020e2514();
            data_ov008_020f15b4 = 4;
            v1 = data_02085a88 & ~3;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v1 << 8);
            data_02085a88 = v1;
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -16);
            break;
        }
        case 4: {
            s32 v1 = data_ov008_020f15bc - 1;
            s32 v2;
            data_ov008_020f15bc = v1;
            if (v1 <= 0) {
                G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0);
                data_ov008_020f15b4 = 5;
                return;
            }
            v2 = (v1 << 4) / 30;
            if (v2 > 16) {
                v2 = 16;
            } else if (v2 < 0) {
                v2 = 0;
            }
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, -v2);
            break;
        }
        case 5:
        case 6: {
            u16 v1 = data_02087652[data_02087634].mUnk_00;
            if ((v1 & 0x20) != 0) {
                if (data_ov008_020f15b0 == 0) {
                    return;
                }
                data_ov008_020f15b0 = data_ov008_020f15b0 - 1;
                func_02012398(0xe5, 0);
            } else if ((v1 & 0x10) != 0) {
                if (data_ov008_020f15b0 >= 1) {
                    return;
                }
                data_ov008_020f15b0 = data_ov008_020f15b0 + 1;
                func_02012398(0xe5, 0);
            } else if ((v1 & 1) != 0) {
                func_02012398(0xe9, 0);
                switch (data_ov008_020f15b4) {
                    case 5:
                        if (data_ov008_020f15b0 != 0) {
                            func_ov008_020e24d8();
                        } else {
                            func_ov008_020e2488();
                        }
                        break;
                    case 6:
                        if (data_ov008_020f15b0 != 0) {
                            func_ov008_020e2514();
                        } else {
                            func_020131fc(4, 0);
                            data_ov008_020f15b4 = 9;
                        }
                        break;
                }
            } else if ((v1 & 2) != 0) {
                func_02012398(0xe9, 0);
                switch (data_ov008_020f15b4) {
                    case 5:
                        func_ov008_020e24d8();
                        break;
                    case 6:
                        func_ov008_020e2514();
                        break;
                }
            }
            break;
        }
        case 7:
            if (data_ov008_020f15b8 > 0) {
                data_ov008_020f15b8 = data_ov008_020f15b8 - 1;
                return;
            }
            if (func_02012d70(data_02088bdc.mUnk_34c, &data_02088bdc) != 0) {
                func_ov008_020e244c();
            } else {
                func_020131d8(15);
            }
            data_02085974 = data_02085974 & ~0x10;
            break;
        case 8:
            if (data_ov008_020f15b8 > 0) {
                data_ov008_020f15b8 = data_ov008_020f15b8 - 1;
                return;
            }
            if ((data_02087652[data_02087634].mUnk_00 & 1) == 0) {
                return;
            }
            func_02012398(0xe9, 0);
            func_020131fc(4, 0);
            data_ov008_020f15b4 = 9;
            break;
    }
}

void func_ov008_020e29b4(void) {
    func_020087c0(data_ov008_020f15c0);
}

void func_ov008_020e29cc(void) {
    data_ov008_020f15b4 = 0;
    data_ov008_020f15b0 = 0;
    func_0200b87c();
    data_02087700 = 0;
    func_0200b83c(0);
    func_02009a30(0x75c, 0, 1);
    data_ov008_020f15d0.func_020144a8();
    data_ov008_020f15d0.func_0201443c();
    data_ov008_020f15c0 = func_020087f0(func_02017190(0));
}

s32 func_ov008_020e2a50(NNSG3dResMdl *a, char *b) {
    return func_ov008_020e2aa4((Unk0205a390 *) ((u8 *) a + a->mOfsMat + 4), (u8 *) b);
}

s32 func_ov008_020e2a68(Unk020207f4B *a) {
    if (((a->mUnk_14 & 0x1c000000) >> 26) == 2) {
        return a->mUnk_1c << 3;
    } else {
        return a->mUnk_1c << 4;
    }
}

u32 func_ov008_020e2a8c(Unk020207f4B *a) {
    return (a->mUnk_14 & 0xffff) << 3;
}

s32 func_ov008_020e2aa4(Unk0205a390 *a, const u8 *b) {
    Unk0205a390K v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0c = 0;
    func_0207d428((u8 *) &v1, b);
    return func_0205a390(a, &v1);
}

void func_ov008_020e2ae0(const void *a, u32 b, u32 c) {
    func_02007684(a, c);
    func_02063c18();
    func_02063ba4(a, b, c);
    func_02063b4c();
}

void func_ov008_020e2b14(const void *a, u32 b, u32 c) {
    func_02007684(a, c);
    func_02063e34();
    func_02063cd0(a, b, c);
    func_02063c60();
}

BOOL func_ov008_020e2b48(u8 *a, s32 b, s32 c, u8 d) {
    s32 v1 = data_ov008_020f1648;
    Unk020f164c *v2;
    if (v1 >= 10) {
        return 0;
    }
    v2 = &data_ov008_020f164c[v1];
    v2->mUnk_0c = d;
    v2->mUnk_04 = a;
    data_ov008_020f164c[v1].mUnk_00 = b;
    v2->mUnk_08 = c;
    data_ov008_020f1648 = data_ov008_020f1648 + 1;
    return 1;
}

BOOL func_ov008_020e2ba0(NNSG3dResMdl *a, char *b, u8 *c, u32 d, u8 *e, s32 f, u32 g, u32 h) {
    Unk020207f4A *v1 = OFFSET_PTR(Unk020207f4A, a, a->mOfsMat);
    NNSG3dResDictEntryHeader *v2;
    Unk020207f4B *v3;
    s32 v4;
    s32 v5;
    BOOL v6;
    s32 v7;
    v7 = func_ov008_020e2a50(a, b);
    v2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v1->mUnk_04, v1->mUnk_04.mOfsEntry);
    v3 = OFFSET_PTR(Unk020207f4B, v1, *(u32 *) (v2->mData + v2->mSizeUnit * v7));
    v4 = g + func_ov008_020e2a8c(v3);
    v5 = h + func_ov008_020e2a68(v3);
    v6 = 1;
    while (d > data_ov008_020ee32c) {
        v6 = v6 & func_ov008_020e2b48(c, v4, data_ov008_020ee32c, 0);
        d = d - data_ov008_020ee32c;
        c = c + data_ov008_020ee32c;
        v4 = v4 + data_ov008_020ee32c;
    }
    v6 = v6 & func_ov008_020e2b48(c, v4, d, 0);
    return v6 & func_ov008_020e2b48(e, v5, f, 1);
}

BOOL func_ov008_020e2c70(void) {
    return data_ov008_020f1648 > 0;
}

void func_ov008_020e2c8c(void) {
    s32 v1 = data_ov008_020f1648;
    Unk020f164c *v2;
    if (v1 <= 0) {
        return;
    }
    v1 = v1 - 1;
    data_ov008_020f1648 = v1;
    v2 = &data_ov008_020f164c[v1];
    switch (v2->mUnk_0c) {
        case 0:
            func_ov008_020e2b14(v2->mUnk_04, v2->mUnk_00, v2->mUnk_08);
            break;
        case 1:
            func_ov008_020e2ae0(v2->mUnk_04, v2->mUnk_00, v2->mUnk_08);
            break;
    }
}

void func_ov008_020e2d0c(void) {
    data_ov008_020f1648 = 0;
}

void func_ov008_020e2d20(void) {
    data_ov008_020f1648 = 0;
}

// non-matching: one function for all four; no bl func_02014820, func_ov008_020d1478 or func_ov008_020d0614, three fewer
// bl func_0207fec0, and no copy into data_ov008_020ee4b4
void (UnkStruct_020e58f0::*data_ov008_020ee34c[])() = {&UnkStruct_020e58f0::func_ov008_020ccd78};
void (UnkStruct_020e58f0::*data_ov008_020ee344[])() = {&UnkStruct_020e58f0::func_ov008_020ccd74};
void (UnkStruct_020e59dc::*data_ov008_020ee354[])() = {&UnkStruct_020e59dc::func_ov008_020cd664,
                                                       &UnkStruct_020e59dc::func_ov008_020cd5dc};
void (UnkStruct_020e59dc::*data_ov008_020ee364[])() = {&UnkStruct_020e59dc::func_ov008_020cd5e8,
                                                       &UnkStruct_020e59dc::func_ov008_020cd54c};

UnkStruct_02039208 data_ov008_020ee48c;

void (UnkStruct_020e8c44::*data_ov008_020ee604[])() = {&UnkStruct_020e8c44::func_ov008_020d1880,
                                                       &UnkStruct_020e8c44::func_ov008_020d1808};
void (UnkStruct_020e8c44::*data_ov008_020ee614[])() = {&UnkStruct_020e8c44::func_ov008_020d1850,
                                                       &UnkStruct_020e8c44::func_ov008_020d16cc};

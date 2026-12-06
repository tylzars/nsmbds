#include "ov008/code_020e1b90.h"
#include "registers.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_020119e8.h"
#include "main/code_02016e98.h"
#include "main/code_0201fb30.h"
#include "main/code_020204d0.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020df110.h"
#include "ov008/code_020e0634.h"
#include "ov008/unk_types.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_0205a050.h"
#include "code_02044cc8.h"
#include "code_02063b4c.h"
#include "code_0207d1b8.h"
#include "code_01ff9010.h"

u8 data_ov008_020f15b0 __attribute__((aligned(4)));
void *data_ov008_020f15c0;
s32 data_ov008_020f15bc;
u8 data_ov008_020f15b4 __attribute__((aligned(4)));
s32 data_ov008_020f15b8;

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov008_020e2b14(const void *a, u32 b, u32 c) {
    func_02007684(a, c);
    GX_BeginLoadTex();
    GX_LoadTex(a, b, c);
    GX_EndLoadTex();
}

void func_ov008_020e2ae0(const void *a, u32 b, u32 c) {
    func_02007684(a, c);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(a, b, c);
    GX_EndLoadTexPltt();
}

s32 func_ov008_020e2aa4(NNSG3dResDict *a, const u8 *b) {
    Unk0205a390K v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0;
    v1.mUnk_0c = 0;
    strcpy((u8 *) &v1, b);
    return NNS_G3dGetResDictIdxByName(a, &v1);
}

u32 Unk020207f4B::func_ov008_020e2a8c() {
    return (mUnk_14 & 0xffff) << 3;
}

s32 Unk020207f4B::func_ov008_020e2a68() {
    if (((mUnk_14 & 0x1c000000) >> 26) == 2) {
        return mUnk_1c << 3;
    } else {
        return mUnk_1c << 4;
    }
}

s32 func_ov008_020e2a50(NNSG3dResMdl *a, const char *b) {
    return func_ov008_020e2aa4((NNSG3dResDict *) ((u8 *) a + a->mOfsMat + 4), (const u8 *) b);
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

void func_ov008_020e29b4(void) {
    func_020087c0(data_ov008_020f15c0);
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
            u16 v1 = data_02087650[data_02087634].mPressedBits;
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
            if (func_02012d70(data_02088bdc.mUnk_33c.mUnk_10, &data_02088bdc) != 0) {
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
            if ((data_02087650[data_02087634].mPressedBits & 1) == 0) {
                return;
            }
            func_02012398(0xe9, 0);
            func_020131fc(4, 0);
            data_ov008_020f15b4 = 9;
            break;
    }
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

void func_ov008_020e2550(void) {
    if (data_ov008_020f15b4 != 0) {
        return;
    }
    data_ov008_020f15b4 = 1;
    data_02088bdc.mUnk_08 = data_02088bdc.mUnk_08 | 0x20;
}

void func_ov008_020e2514(void) {
    func_ov008_020e23fc(7, 1);
    data_ov008_020f15b4 = 5;
    data_ov008_020f15b0 = 0;
}

void func_ov008_020e24d8(void) {
    func_ov008_020e23fc(9, 1);
    data_ov008_020f15b4 = 6;
    data_ov008_020f15b0 = 1;
}

void func_ov008_020e2488(void) {
    func_ov008_020e23fc(11, 0);
    data_ov008_020f15b4 = 7;
    data_ov008_020f15b8 = 0x78;
    data_02085974 |= 0x10;
}

void func_ov008_020e244c(void) {
    func_ov008_020e23fc(12, 0);
    data_ov008_020f15b4 = 8;
    data_ov008_020f15b8 = 0x78;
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

UnkStruct_020ee2dc *func_ov008_020e236c(void) {
    return new UnkStruct_020ee2dc();
}

BOOL func_ov008_020e22c8(s32 a) {
    if (a >= 0 && (u32) a < 0x69) {
        if (data_ov008_020e4198[a].mUnk_18 != 0) {
            if ((u8) (data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] &
                      0x10) != 0) {
                return 1;
            }
        } else {
            if ((u8) (data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] &
                      0x80) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void func_ov008_020e21d0(s32 a, s32 b) {
    if (a < 0 || (u32) a >= 0x69) {
        return;
    }
    if (data_ov008_020e4198[a].mUnk_18 != 0) {
        if (b != 0) {
            data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] |= 0x10;
        } else {
            data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] &= ~0x10;
        }
    } else {
        if (b != 0) {
            data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] |= 0x80;
        } else {
            data_02088bdc.mUnk_70.mUnk_00[data_ov008_020e4198[a].mUnk_19][data_ov008_020e4198[a].mUnk_1a] &= ~0x80;
        }
    }
}

void func_ov008_020e21c0(s32 a) {
    func_ov008_020e21d0(a, 1);
}

void func_ov008_020e2184(s32 a) {
    data_ov008_020ee210 = a;
    data_ov008_020ee214 = _u32_div_f(0x3f48, a) - 0x41;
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

s32 func_ov008_020e20f4(void) {
    u32 v1;
    for (v1 = 0; v1 < 0x69; v1++) {
        if (func_ov008_020e22c8(v1) != 0) {
            return v1;
        }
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

BOOL func_ov008_020e1f88(void) {
    Unk02022cb4 *v1 = func_02009c64(0x431, 0);
    BOOL v2 = func_02009c64(0x430, 0) != 0;
    if (v1 != 0 && v2 != 0) {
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

BOOL func_ov008_020e1ef0(void) {
    BOOL v1 = func_ov008_020e1fd4();
    BOOL v2 = func_ov008_020e1f88();
    BOOL v3 = func_ov008_020e1f38();
    if (v1 != 0 && v2 != 0 && v3 != 0) {
        return 1;
    }
    return 0;
}

void func_ov008_020e1e50(NNSG3dResMdl *a, const char *b, u8 *c, u32 d, u8 *e, s32 f) {
    Unk020207f4A *v1 = OFFSET_PTR(Unk020207f4A, a, a->mOfsMat);
    NNSG3dResDictEntryHeader *v2;
    Unk020207f4B *v3;
    u32 v4;
    s32 v5;
    s32 v6;
    v6 = func_ov008_020e2a50(a, b);
    v2 = OFFSET_PTR(NNSG3dResDictEntryHeader, &v1->mUnk_04, v1->mUnk_04.mOfsEntry);
    v3 = OFFSET_PTR(Unk020207f4B, v1, *((u32 *) (v2->mData + v2->mSizeUnit * v6)));
    v4 = v3->func_ov008_020e2a8c();
    v5 = v3->func_ov008_020e2a68();
    func_02007684(c, d);
    GX_BeginLoadTex();
    GX_LoadTex(c, v4, d);
    GX_EndLoadTex();
    func_02007684(e, (s64) f);
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(e, v5, f);
    GX_EndLoadTexPltt();
}

void func_ov008_020e1cac(s32 a, NNSG3dResMdl *b, u32 c, u32 d) {
    Unk020207f4A *v1;
    Unk020207f4B *v2;
    MtxFx43 v3;
    NNS_G3dGeFlushBuffer();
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

s32 UnkStruct_020ee2dc::func_v15() {
    if (((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1a8c() == 0) {
        return 0;
    }
    if (((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e0a24() == 0) {
        return 0;
    }
    return ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e10cc() != 0;
}

s32 UnkStruct_020ee2dc::func_v0() {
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

s32 UnkStruct_020ee2dc::func_v6() {
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1a4c();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e09ac();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e1058();
    return 1;
}

s32 UnkStruct_020ee2dc::func_v9() {
    ((UnkStruct_020e1120 *) &mUnk_8c0)->func_ov008_020e1830();
    ((UnkStruct_020e0590 *) &mUnk_7c4)->func_ov008_020e0914();
    ((UnkStruct_020e0a7c *) &mUnk_120)->func_ov008_020e0fa0();
    return 1;
}

UnkStruct_020141b8 data_ov008_020f15d0;

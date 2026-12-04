#include "ov116/code_0218c7c0_ov116.h"
#include "ov116/code_0218d758_ov116.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "code_02066e98.h"
#include "code_0205a094.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov116/unk_types.h"
#include "ov010/code_02108bec.h"
#include "ov116/code_0218d758_ov116.h"
#include "main/code_020119e8.h"
#include "main/code_0201da28.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"

void UnkStruct_ov116_0218c7c0::func_ov116_0218c7c0(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    UnkStruct_020391e8 *v1 = func_ov010_020f4800(b, c, d, 4, 0x400);
    a->func_ov010_020f5d70(&data_ov010_0212acf0);
    func_ov116_0218ca24(d, v1);
    s32 v2 = d->mUnk_08 >> 6;
    func_ov116_0218c960(d->mUnk_04, v2);
    func_ov116_0218c89c(v1[-1].mUnk_04, v2);
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c844() {
    func_ov010_020f5f90(this, &mUnk_08, 0x10000, 0, 0);
    func_ov010_020f5f90(this, &mUnk_10, 0, 1, 1);
    func_ov010_020f5f90(this, &mUnk_18, 0, 2, 2);
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c89c(s32 a, s32 b) {
    func_ov010_020f5d4c(&mUnk_18);
    s16 v1 = b;
    s32 v2 = (a << 10) >> 16;
    s32 v3 = ((a + 0x10000) << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) v2 | (u16) v1 << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v3;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v3 | (u16) v1 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218c960(s32 a, s32 b) {
    func_ov010_020f5d4c(&mUnk_10);
    s16 v1 = b;
    s32 v2 = ((a - 0x10000) << 10) >> 16;
    s32 v3 = (a << 10) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = (u16) v2 | (u16) v1 << 16;
    reg_G3_TEXCOORD = 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    reg_G3_TEXCOORD = 0x2300100;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v3;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v3 | (u16) v1 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_ov116_0218c7c0::func_ov116_0218ca24(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    func_ov010_020f5d4c(&mUnk_08);
    *((vu32 *) 0x04000500) = 3;
    s32 v3 = (s16) (a->mUnk_08 >> 6);
    s32 v1 = (s16) (a->mUnk_04 >> 8);
    s32 v2 = (s16) (a->mUnk_04 >> 6);
    *((vu32 *) 0x04000488) = (u16) v1;
    *((vu32 *) 0x0400048c) = (u16) v2 | (u16) v3 << 16;
    *((vu32 *) 0x0400048c) = 0;
    *((vu32 *) 0x04000488) = (u16) v1 | 0x2300000;
    *((vu32 *) 0x04000494) = -0x4c00000 | (u16) v2;
    a++;
    do {
        s32 v6 = (s16) (a->mUnk_04 >> 6);
        s32 v7 = (s16) (a->mUnk_08 >> 6);
        s32 v5 = (s16) (a->mUnk_04 >> 8);
        a++;
        *((vu32 *) 0x04000488) = (u16) v5;
        *((vu32 *) 0x04000494) = (u16) v6 | (u16) v7 << 16;
        *((vu32 *) 0x04000488) = (u16) v5 | 0x2300000;
        *((vu32 *) 0x04000494) = -0x4c00000 | (u16) v6;
    } while (a < b);
    *((vu32 *) 0x04000504) = 0;
}

BOOL UnkStruct_ov116_0218c7c0::func_ov116_0218cb44() {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x55b)) != 0;
}

void func_ov116_0218cb74(void) {
    func_02009c64(0x55b, 0);
}

UnkStruct_0218efd4::~UnkStruct_0218efd4() {}

s32 UnkStruct_0218efd4::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x &= -0x1000;
    v1.y &= -0x1000;
    ((UnkStruct_ov116_0218c7c0 *) &mUnk_3f4)
        ->func_ov116_0218c7c0(&v1, (UnkStruct_020391e8 *) mUnk_141c, (UnkStruct_020391e8 *) mUnk_1cdc, (UnkStruct_020391e8 *) mUnk_15b4);
    return TRUE;
}

BOOL UnkStruct_0218efd4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    MIi_CpuClear32(0x10000, (u32 *) mUnk_1bc0, mUnk_1cd4);
    MIi_CpuClear32(0x10000, (u32 *) mUnk_1c48, mUnk_1cd4);
    func_ov116_0218d528();
    func_ov116_0218d298();
    func_ov116_0218d200();
    func_ov116_0218d134();
    func_ov116_0218d06c();
    func_ov116_0218cfb0();
    func_ov116_0218cf70();
    return TRUE;
}

s32 UnkStruct_0218efd4::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0x180000;
    u8 *p = (u8 *) mUnk_1cd0;
    p[0] = 0;
    p[1] = 0;
    s32 v1 = mUnk_08 & 0xf;
    ((UnkStruct_ov116_0218c7c0 *) &mUnk_3f4)->func_ov116_0218c844();
    s32 v2 = (v1 + 1) * 2;
    mUnk_1ce4 = v2;
    mUnk_1cd4 = (v2 + 2) << 2;
    mUnk_1cd8 = &mUnk_1284[2] + v2;
    mUnk_1cdc = &mUnk_141c[2] + v2;
    mUnk_1ce0 = &mUnk_414[1] + v2;
    func_ov116_0218d5dc();
    func_ov116_0218d558();
    return TRUE;
}

void UnkStruct_0218efd4::func_ov116_0218cf70() {
    UnkStruct_020030a4 *v1 = mUnk_414;
    UnkStruct_020030a4 *v2 = mUnk_1ce0;
    do {
        v1->func_v2();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0218efd4::func_ov116_0218cfb0() {
    UnkStruct_020030a4 *v1 = mUnk_414;
    UnkStruct_020030a4 *v2 = mUnk_1ce0 - 1;
    UnkStruct_020030d8 *v3 = mUnk_1284;
    do {
        v1->func_0201b88c(v3->mUnk_04, v3->mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
        if (v3->mUnk_08 != v3[1].mUnk_08) {
            v1->mUnk_4e |= 0x1000;
            v1[1].mUnk_4e |= 0x1000;
        }
        v1++;
        v3++;
    } while (v1 < v2);
    v1->func_0201b88c(v3->mUnk_04, v3->mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
    if (v3->mUnk_08 != v3[1].mUnk_08) {
        v1->mUnk_4e |= 0x1000;
    }
}

void UnkStruct_0218efd4::func_ov116_0218d06c() {
    s32 *v1 = mUnk_1c48;
    UnkStruct_020030d8 *v2 = mUnk_141c;
    UnkStruct_020030d8 *v3 = mUnk_1cdc;
    do {
        s32 v4 = *v1++;
        s32 v5 = v2->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            s32 v7 = MUL_FIXED12_ROUNDED(v6, 0x300) - 0x80;
            if (v7 < -0x1000) {
                v7 = -0x1000;
            }
            v5 += v7;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            s32 v7 = (v6 >> 5) + 0x80;
            if (v7 > 0x1000) {
                v7 = 0x1000;
            }
            v5 += v7;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v2->mUnk_08 = v5;
        v2++;
    } while (v2 < v3);
}

void UnkStruct_0218efd4::func_ov116_0218d134() {
    s32 *v2 = mUnk_1bc0;
    UnkStruct_020030d8 *v3 = mUnk_1284;
    UnkStruct_020030d8 *v1 = mUnk_1cd8;
    do {
        s32 v4 = *v2++;
        s32 v5 = v3->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            s32 v7 = MUL_FIXED12_ROUNDED(v6, 0xc00);
            if (v7 > -0x200) {
                v7 = -0x200;
            } else if (v7 < -0x4000) {
                v7 = -0x4000;
            }
            v5 += v7;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            s32 v7 = v6 >> 5;
            if (v7 < 0x200) {
                v7 = 0x200;
            }
            v5 += v7;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v3->mUnk_08 = v5;
        v3++;
    } while (v3 < v1);
}

void UnkStruct_0218efd4::func_ov116_0218d200() {
    s32 v3 = 0x10000;
    u32 v2 = 3;
    u32 v1 = mUnk_1ce4 - 3;
    if (v1 > 3) {
        do {
            v3 -= 0xa000;
            if (mUnk_1bc0[v2] < v3) {
                mUnk_1bc0[v2] = v3;
            }
            v2++;
        } while (v2 < v1);
    }
    s32 v5 = 0x10000;
    u32 v4 = mUnk_1ce4 - 2;
    if (v4 > 3) {
        do {
            v5 -= 0xa000;
            if (mUnk_1bc0[v4] < v5) {
                mUnk_1bc0[v4] = v5;
            }
            v4--;
        } while (v4 > 3);
    }
}

void UnkStruct_0218efd4::func_ov116_0218d298() {
    u8 v1[2] = {0, 0};
    s32 v3 = 0;
    do {
        for (Unk0201b0e8B *v4 = mUnk_414[v3].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
            UnkStruct_021284e8 *v5 = (UnkStruct_021284e8 *) v4->mUnk_04;
            if (v5->mUnk_11c != 1) {
                continue;
            }
            s32 v6 = v5->mUnk_7ac;
            u32 v7 = v5->mUnk_778 & 0x800000;
            if ((v6 == 4 ? 1 : 0) != 0 && v7 == 0) {
                v5->mUnk_784 |= 0x10;
                continue;
            }
            s32 v15 = v5->mUnk_11e;
            if ((u32) v15 >= 2) {
                continue;
            }
            v1[v15] = 1;
            if (mUnk_1cd0[v15] == 0) {
                v5->func_ov011_0212bf00();
            }
            s32 v8 = v5->mUnk_7ac;
            s32 v9 = v3;
            s32 v11;
            const s32 *v13;
            s32 v10 = v3;
            s32 v12;
            const s32 *v14;
            if ((v8 == 3 ? 1 : 0) != 0) {
                v9 -= 2;
                v10 -= 1;
                v13 = data_ov116_0218ef54;
                v11 = v9 + 7;
                v14 = data_ov116_0218ef70;
                v12 = v10 + 7;
            } else if ((v8 == 4 ? 1 : 0) != 0) {
                v11 = v3 + 2;
                v13 = data_ov116_0218ef2c;
                v14 = data_ov116_0218ef14;
                v12 = v11;
            } else if ((v8 == 0 ? 1 : 0) != 0) {
                v9 -= 1;
                v13 = data_ov116_0218ef34;
                v14 = data_ov116_0218ef1c;
                v11 = v9 + 3;
                v12 = v3 + 2;
            } else {
                v9 -= 2;
                v13 = data_ov116_0218ef40;
                v11 = v9 + 5;
                v14 = data_ov116_0218ef24;
                v12 = v3 + 2;
            }
            for (; v9 < v11; v13++, v9++) {
                if (v9 > 2 && v9 < mUnk_1ce4 - 1) {
                    s32 v15 = *v13;
                    mUnk_1bc0[v9] = v15;
                    if (v7 != 0) {
                        mUnk_1284[v9].mUnk_08 = v15;
                    }
                }
            }
            for (; v10 < v12; v14++, v10++) {
                if (v10 > 2 && v10 < mUnk_1ce4 - 1) {
                    s32 v15 = *v14;
                    mUnk_1c48[v10] = v15;
                    if (v7 != 0) {
                        mUnk_141c[v10].mUnk_08 = v15;
                    }
                }
            }
        }
        v3++;
    } while (v3 < mUnk_1ce4 + 1);
    u8 *v19 = mUnk_1cd0;
    volatile u8 *v16 = (u8 *) (void *) v1;
    u8 v17 = v16[0];
    u8 v18 = v16[1];
    v19[0] = v17;
    v19[1] = v18;
}

void UnkStruct_0218efd4::func_ov116_0218d528() {
    UnkStruct_020030a4 *v1 = mUnk_414;
    UnkStruct_020030a4 *v2 = mUnk_1ce0;
    do {
        v1->mUnk_4e &= ~0x1000;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0218efd4::func_ov116_0218d558() {
    UnkStruct_020030a4 *v1 = mUnk_414;
    UnkStruct_020030a4 *v3 = mUnk_1ce0;
    UnkStruct_020030d8 *v2 = mUnk_1284;
    do {
        v1->func_0201b918(this, v2->mUnk_04, v2->mUnk_08, v2[1].mUnk_04, v2[1].mUnk_08);
        v1->mUnk_4e |= 1;
        v1->mUnk_55 = 12;
        v1->func_0201c080();
        v1++;
        v2++;
    } while (v1 < v3);
}

void UnkStruct_0218efd4::func_ov116_0218d5dc() {
    MIi_CpuClear32(0, (u32 *) mUnk_1284, 0x198);
    s32 v1 = -0x84000;
    UnkStruct_020030d8 *v2 = mUnk_1284;
    UnkStruct_020030d8 *v3 = mUnk_1cd8;
    do {
        v2->mUnk_04 = v1;
        v2->mUnk_08 = 0x10000;
        v2++;
        v1 += 0x8000;
    } while (v2 < v3);
    MIi_CpuCopy32((u32 *) mUnk_1284, (u32 *) mUnk_141c, 0x198);
}

s32 UnkStruct_0218efd4::func_v15() {
    return ((UnkStruct_ov116_0218c7c0 *) &mUnk_3f4)->func_ov116_0218cb44();
}

BOOL func_ov116_0218d660(void) {
    func_ov116_0218cb74();
    return TRUE;
}

UnkStruct_0201325c *func_ov116_0218d678(void) {
    return new UnkStruct_0218efd4;
}

Unk0204c9a4W data_ov116_0218efc0 = {{func_ov116_0218d678, 0xc8, 0xf7}, func_ov116_0218d660};
const s32 data_ov116_0218ef1c[2] = {0xd800, 0xd800};
const s32 data_ov116_0218ef24[2] = {0xb000, 0xb000};
const s32 data_ov116_0218ef2c[2] = {0xb000, 0xb000};
const s32 data_ov116_0218ef14[2] = {0xec00, 0xec00};
const s32 data_ov116_0218ef34[3] = {0x6000, 0x6000, 0x6000};
const s32 data_ov116_0218ef40[5] = {0x6000, -0x4000, -0x4000, -0x4000, 0x6000};
const s32 data_ov116_0218ef54[7] = {0x6000, -0x4000, -0x4000, -0x4000, -0x4000, -0x4000, 0x6000};
const s32 data_ov116_0218ef70[7] = {0xd800, 0xb000, 0xb000, 0xb000, 0xb000, 0xb000, 0xd800};

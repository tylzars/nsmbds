#include "ov116/code_0218c7c0_ov116.h"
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

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218efd4::UnkStruct_0218efd4() {}

void UnkStruct_0218c7c0::func_ov116_0218c7c0(UnkStruct_02039208 *a, Unk020cccf8 *b, Unk020cccf8 *c, Unk020cccf8 *d) {
    Unk020cccf8 *v1 = func_ov010_020f4800(b, c, d, 4, 0x400);
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov116_0218ca24(d, v1);
    s32 v2 = d->mUnk_08 >> 6;
    func_ov116_0218c960(d->mUnk_04, v2);
    func_ov116_0218c89c(v1[-1].mUnk_04, v2);
}

void UnkStruct_0218c7c0::func_ov116_0218c844() {
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x10000, 0, 0);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_10, 0, 1, 1);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_18, 0, 2, 2);
}

void UnkStruct_0218c7c0::func_ov116_0218c89c(s32 a, s32 b) {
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

void UnkStruct_0218c7c0::func_ov116_0218c960(s32 a, s32 b) {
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

// non-matching: size, frame: push {r4, r5, r6, lr} vs push {r4, r5, r6, r7, lr}, no sub sp, sp, #4 at entry or add sp,
// sp, #4 before the pop; lsr lr, r0, #16 vs lsr r7, r0, #16, rsb ip, r0, #0 vs rsb lr, r0, #0; size 0x118 vs 0x120
void UnkStruct_0218c7c0::func_ov116_0218ca24(Unk020cccf8 *a, Unk020cccf8 *b) {
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 3;
    s32 v1 = (a->mUnk_04 << 8) >> 16;
    s32 v3 = (a->mUnk_08 << 10) >> 16;
    s32 v2 = (a->mUnk_04 << 10) >> 16;
    reg_G3_TEXCOORD = (u16) v1;
    reg_G3_VTX_16 = (u16) v2 | (u16) v3 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (u16) v1 | 0x2300000;
    reg_G3_VTX_XY = -0x4c00000 | (u16) v2;
    a++;
    do {
        s32 v5 = (a->mUnk_04 << 8) >> 16;
        s32 v6 = (a->mUnk_04 << 10) >> 16;
        s32 v7 = (a->mUnk_08 << 10) >> 16;
        a++;
        reg_G3_TEXCOORD = (u16) v5;
        reg_G3_VTX_XY = (u16) v6 | (u16) v7 << 16;
        reg_G3_TEXCOORD = (u16) v5 | 0x2300000;
        reg_G3_VTX_XY = -0x4c00000 | (u16) v6;
    } while (a < b);
    reg_G3_END_VTXS = 0;
}

BOOL UnkStruct_0218c7c0::func_ov116_0218cb44() {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x55b)) != 0;
}

void func_ov116_0218cb74(void) {
    func_02009c64(0x55b, 0);
}

UnkStruct_0218efd4::~UnkStruct_0218efd4() {}

BOOL UnkStruct_0218efd4::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    v1.mUnk_04 &= -0x1000;
    v1.mUnk_08 &= -0x1000;
    ((UnkStruct_0218c7c0 *) &mUnk_3f4)
        ->func_ov116_0218c7c0(&v1, (Unk020cccf8 *) mUnk_141c, (Unk020cccf8 *) mUnk_1cdc, (Unk020cccf8 *) mUnk_15b4);
    return TRUE;
}

BOOL UnkStruct_0218efd4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_02066e98(0x10000, (u32 *) mUnk_1bc0, mUnk_1cd4);
    func_02066e98(0x10000, (u32 *) mUnk_1c48, mUnk_1cd4);
    func_ov116_0218d528();
    func_ov116_0218d298();
    func_ov116_0218d200();
    func_ov116_0218d134();
    func_ov116_0218d06c();
    func_ov116_0218cfb0();
    func_ov116_0218cf70();
    return TRUE;
}

// non-matching: size: mov r0, #1 before str r0, [r4, #948], and strb r1, [r0, #3281] sharing add r0, r4, #4096 vs mov
// r1, #1 after ldr r0, [pc, #164], and strb r2, [r0, #1] after add r0, r4, r0; size 0xe8 vs 0xf4
BOOL UnkStruct_0218efd4::func_ov116_0218ce7c() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_1cd0[0] = 0;
    mUnk_1cd0[1] = 0;
    s32 v1 = mUnk_08 & 0xf;
    ((UnkStruct_0218c7c0 *) &mUnk_3f4)->func_ov116_0218c844();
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

// non-matching: size: the zero stores through add r1, sp, #8 and add r0, sp, #4 vs str r5, [sp, #4] and add r0, sp,
// #20; the last stores ldrb r0, [sp, #4] with strb r0, [r1, #3280] and ldrb r0, [sp, #5] with strb r0, [r1, #3281] vs
// add r2, sp, #20 with ldrb r3, [r2], and ldr r0, [pc, #48] with strb r2, [r0, #1]; the second-loop table pointer in r9
// vs r2 with ldr r2, [r9] vs ldr r8, [r2]; size 0x288 vs 0x290
void UnkStruct_0218efd4::func_ov116_0218d298() {
    s32 v2[4] = {0, 0, 0, 0};
    u8 v1[2] = {0, 0};
    s32 v3 = 0;
    do {
        for (Unk0201b0e8B *v4 = mUnk_414[v3].mUnk_10; v4 != 0; v4 = v4->mUnk_0c) {
            Unk02020608 *v5 = (Unk02020608 *) v4->mUnk_04;
            if (v5->mUnk_11c != 1) {
                continue;
            }
            s32 v6 = v5->mUnk_7ac;
            u32 v7 = v5->mUnk_778 & 0x800000;
            if ((v6 == 4 ? 1 : v2[0]) != 0 && v7 == 0) {
                v5->mUnk_784 |= 0x10;
                continue;
            }
            if ((u32) v5->mUnk_11e >= 2) {
                continue;
            }
            v1[v5->mUnk_11e] = 1;
            if (mUnk_1cd0[v5->mUnk_11e] == 0) {
                func_ov011_0212bf00(v5);
            }
            s32 v8 = v5->mUnk_7ac;
            s32 *v14;
            s32 *v13;
            s32 v12;
            s32 v11;
            s32 v10 = v3;
            s32 v9 = v3;
            if ((v8 == 3 ? 1 : v2[1]) != 0) {
                v9 -= 2;
                v10 -= 1;
                v13 = data_ov116_0218ef54;
                v11 = v9 + 7;
                v14 = data_ov116_0218ef70;
                v12 = v10 + 7;
            } else if ((v8 == 4 ? 1 : v2[2]) != 0) {
                v11 = v3 + 2;
                v13 = data_ov116_0218ef2c;
                v14 = data_ov116_0218ef14;
                v12 = v11;
            } else if ((v8 == 0 ? 1 : v2[3]) != 0) {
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
            for (; v9 < v11; v9++, v13++) {
                if (v9 > 2 && v9 < mUnk_1ce4 - 1) {
                    s32 v15 = *v13;
                    mUnk_1bc0[v9] = v15;
                    if (v7 != 0) {
                        mUnk_1284[v9].mUnk_08 = v15;
                    }
                }
            }
            for (; v10 < v12; v10++, v14++) {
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
    mUnk_1cd0[0] = v1[0];
    mUnk_1cd0[1] = v1[1];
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
        v1->func_0201b918((Unk0201a834A *) this, v2->mUnk_04, v2->mUnk_08, v2[1].mUnk_04, v2[1].mUnk_08);
        v1->mUnk_4e |= 1;
        v1->mUnk_55 = 12;
        v1->func_0201c080();
        v1++;
        v2++;
    } while (v1 < v3);
}

// non-matching: regs: add r0, r4, #4096 with ldr ip, [r0, #3288] and cmp r1, ip vs add r2, r4, #4096 with ldr r2, [r2,
// #3288] and cmp r1, r2; ldr r2, [pc, #68] and mov r1, #540672 with rsb r3, r1, #0 vs ldr r1, [pc, #68] and mov r0,
// #540672 with rsb r3, r0, #0; 7 words differ (first +0x1c)
void UnkStruct_0218efd4::func_ov116_0218d5dc() {
    func_02066e98(0, (u32 *) mUnk_1284, 0x198);
    UnkStruct_020030d8 *v3 = mUnk_1cd8;
    s32 v1 = -0x84000;
    UnkStruct_020030d8 *v2 = mUnk_1284;
    do {
        v2->mUnk_04 = v1;
        v2->mUnk_08 = 0x10000;
        v2++;
        v1 += 0x8000;
    } while (v2 < v3);
    MIi_CpuCopy32((u32 *) mUnk_1284, (u32 *) mUnk_141c, 0x198);
}

BOOL UnkStruct_0218efd4::func_v15() {
    return ((UnkStruct_0218c7c0 *) &mUnk_3f4)->func_ov116_0218cb44();
}

BOOL func_ov116_0218d660(void) {
    func_ov116_0218cb74();
    return TRUE;
}

UnkStruct_0218efd4 *func_ov116_0218d678(void) {
    return new UnkStruct_0218efd4;
}

UnkStruct_0218f17c::~UnkStruct_0218f17c() {}

BOOL UnkStruct_0218f17c::func_ov116_0218d898() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    for (s32 v1 = 0; v1 < 4; v1++) {
        func_0205a2d8((Unk0205a094 *) mUnk_3f4[v1].mUnk_58, 1, 0x80);
        func_0205a2d8((Unk0205a094 *) mUnk_3f4[v1].mUnk_58, 1, 0x400);
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov116_0218ef98, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov116_0218ef8c, 0, 0, 0);
    mUnk_1d0.mUnk_24 = 0;
    mUnk_6c4 = (mUnk_08 & 1) != 0;
    mUnk_688.mUnk_04 = mUnk_9c.mUnk_04;
    mUnk_688.mUnk_06 = mUnk_9c.mUnk_06;
    mUnk_688.mUnk_08 = mUnk_9c.mUnk_08;
    mUnk_638.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_638.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_638.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_648.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_648.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_648.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_668.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_668.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_668.mUnk_0c = mUnk_5c.mUnk_0c;
    if (mUnk_6c4 == 0) {
        mUnk_668.mUnk_04 += 0x5000;
        mUnk_648.mUnk_04 += 0x17000;
        mUnk_648.mUnk_08 += 0x5000;
        mUnk_688.mUnk_08 = 0xc00;
        mUnk_694 = 0x17000;
        mUnk_698 = 0x5000;
    } else {
        mUnk_668.mUnk_04 -= 0x5000;
        mUnk_648.mUnk_04 -= 0x17000;
        mUnk_648.mUnk_08 += 0x5000;
        mUnk_688.mUnk_08 = -0xc00;
        mUnk_694 = -0x17000;
        mUnk_698 = 0x5000;
    }
    mUnk_69c = 0xc000;
    mUnk_6a0 = 0x6000;
    mUnk_134 = mUnk_694;
    mUnk_138 = mUnk_698;
    mUnk_13c = mUnk_69c;
    mUnk_140 = mUnk_6a0;
    mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
    mUnk_658.mUnk_04 = mUnk_648.mUnk_04;
    mUnk_658.mUnk_08 = mUnk_648.mUnk_08;
    mUnk_658.mUnk_0c = mUnk_648.mUnk_0c;
    mUnk_6c6 = 0;
    mUnk_634 = 0;
    mUnk_678.mUnk_04 = mUnk_f0;
    mUnk_678.mUnk_08 = mUnk_f4;
    mUnk_678.mUnk_0c = mUnk_f8;
    mUnk_6c2 = 0;
    func_ov116_0218eac0(data_ov116_0218f120, 0);
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_v9() {
    UnkStruct_02039208 v1(mUnk_648);
    if (mUnk_6b8 != data_ov116_0218f0e8) {
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        if (mUnk_6c2 == 4) {
            if (mUnk_678.mUnk_08 > 0) {
                mUnk_3f4[3].mUnk_60 = data_0208b6e8;
                mUnk_3f4[3].func_v3((Vec3 *) &mUnk_678.mUnk_04);
            }
        } else if (mUnk_f4 > 0) {
            mUnk_3f4[0].mUnk_60 = data_0208b6e8;
            mUnk_3f4[0].func_v3((Vec3 *) &mUnk_f0);
        }
    }
    v1 = mUnk_668;
    v1.mUnk_0c = -0x1000;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_688.mUnk_04, mUnk_688.mUnk_06, mUnk_688.mUnk_08);
    mUnk_3f4[mUnk_6c4 + 1].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_6c4 + 1].func_v3((Vec3 *) &v2.mUnk_04);
    return TRUE;
}

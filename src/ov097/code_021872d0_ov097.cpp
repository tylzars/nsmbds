#include "ov097/code_021872d0_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02019c18::UnkStruct_02019c18() {
    ((UnkStruct_020391e8 *) &mUnk_28)->UnkStruct_020391e8::~UnkStruct_020391e8();
    ((UnkStruct_020391e8 *) &mUnk_34)->UnkStruct_020391e8::~UnkStruct_020391e8();
    ((UnkStruct_020391e8 *) &mUnk_40)->UnkStruct_020391e8::~UnkStruct_020391e8();
}

inline UnkStruct_02019c18::~UnkStruct_02019c18() {
    ((UnkStruct_020391e8 *) &mUnk_40)->UnkStruct_020391e8::~UnkStruct_020391e8();
    ((UnkStruct_020391e8 *) &mUnk_34)->UnkStruct_020391e8::~UnkStruct_020391e8();
    ((UnkStruct_020391e8 *) &mUnk_28)->UnkStruct_020391e8::~UnkStruct_020391e8();
}

// non-matching: size, frame: add fp, sl, #464 after the ldr r1 pool load vs before mov r5, #0; v6 in r9 vs r7, v7 in r8
// vs r6, the data_ov097_02188968 pointer in r6 vs r4, 0 and 1 constants in r4 and r5 vs r8 and r9; mov fp, #12288 vs
// str to [sp, #20] and ldr r1, [sp, #20] in the loop; sub sp, sp, #36 vs #44; size 0x294 vs 0x2c8
void UnkStruct_02188984::func_ov097_021872d0() {
    Unk021872d0A *v1 = (Unk021872d0A *) mUnk_430.mUnk_10;
    if (v1 != 0) {
        do {
            UnkStruct_020986e0 *v2 = v1->mUnk_04;
            if (v2 != 0) {
                BOOL v3 = v2->mUnk_11c == 1;
                if (v3) {
                    s32 v4 = v1->mUnk_8e;
                    if ((u32) v4 < 2) {
                        s32 v5 = v1->mUnk_18->mUnk_04;
                        if (mUnk_49c[0].func_ov097_0218629c(v5 + 0x3000 - mUnk_5c.mUnk_04, v4)) {
                            mUnk_3f4[1] = v5 + 0x3000 - mUnk_5c.mUnk_04;
                            ((UnkStruct_020abcfc *) &mUnk_1d0)
                                ->func_ov000_020ab010((s32) this, 0, (Unk020abcfcB *) mUnk_3f4, 0, 0);
                            mUnk_25e = v4;
                            mUnk_11e = v4;
                        }
                    }
                }
            }
            v1 = v1->mUnk_2c;
        } while (v1 != 0);
    }
    Unk021872d0A *v6 = (Unk021872d0A *) mUnk_430.mUnk_0c;
    if (v6 == 0) {
        return;
    }
    do {
        UnkStruct_020986e0 *v7 = v6->mUnk_04;
        if (v7 != 0) {
            UnkStruct_0218629c *v8 = mUnk_49c;
            UnkStruct_0218629c *v9 = (UnkStruct_0218629c *) mUnk_4b4;
            do {
                if (!(v8->mUnk_00 == data_ov097_02188968)) {
                    s32 v10 = v8->mUnk_08 + mUnk_5c.mUnk_04;
                    BOOL v11 = v7->mUnk_11c == 1;
                    if (v11) {
                        s32 v12 = v7->mUnk_5c.mUnk_04 - v10;
                        if (v12 >= -0x10000 && v12 < 0x10000) {
                            UnkStruct_020391e8 v13;
                            v13.mUnk_08 = 0x3000;
                            if (v12 < 0) {
                                v13.mUnk_04 = -0xc00;
                            } else {
                                v13.mUnk_04 = 0xc00;
                            }
                            ((UnkStruct_0209a0f4 *) v7)->func_v29(&v13, 0);
                            break;
                        }
                    } else if (v7->mUnk_11c == 2) {
                        s32 v14 = v7->mUnk_5c.mUnk_04 - v10;
                        if (v14 >= -0x10000 && v14 < 0x10000 && v7->mUnk_340 != 5 && v7->mUnk_0c != 0x42 &&
                            v7->mUnk_3d4 == 0) {
                            if ((v7->mUnk_2c6 & 1) != 0) {
                                v7->mUnk_2c6 = v7->mUnk_2c6 & ~1;
                            }
                            v7->mUnk_3d4 = 8;
                            v7->func_ov000_020a0b5c(v8->mUnk_14);
                            v7->mUnk_3b4 = v7->mUnk_3b4 | 0x80;
                            v7->mUnk_3e2 = (u32) v14 >> 31;
                            break;
                        }
                    }
                }
                v8++;
            } while (v8 < v9);
        }
        v6 = v6->mUnk_28;
    } while (v6 != 0);
}

BOOL UnkStruct_02188984::func_v15() {
    return mUnk_400.func_ov097_02186bbc();
}

BOOL func_ov097_021875a8(UnkStruct_021863d8 *a) {
    a->func_ov097_02186c0c();
    return TRUE;
}

UnkStruct_02188984 *func_ov097_021875c0(void) {
    return new UnkStruct_02188984();
}

void UnkStruct_02187620::func_ov097_02187620(UnkStruct_02039208 *a, u16 b) {
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    s16 v1 = -mUnk_20;
    func_ov010_020f5d4c(&mUnk_08[0]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0xff00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = mUnk_18;
    u32 v3 = ((u16) v1 << 16) | 0xff00;
    reg_G3_VTX_XY = v3;
    reg_G3_TEXCOORD = mUnk_1c;
    u32 v4 = ((u16) v1 << 16) | 0x100;
    reg_G3_VTX_XY = v4;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = 0x100;
    reg_G3_END_VTXS = 0;
    func_ov010_020f5d4c(&mUnk_08[1]);
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v3;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = ((u16) (s16) (v1 - 0x200) << 16) | 0xff00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = ((u16) (s16) (v1 - 0x200) << 16) | 0x100;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v4;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_02187620::func_ov097_0218775c(s32 a) {
    func_ov097_021877b4(a);
    func_ov097_02187774();
}

void UnkStruct_02187620::func_ov097_02187774() {
    func_ov010_020f5f90(&mUnk_00, &mUnk_08[0], 0x20000, 0, 0);
    func_ov010_020f5f90(&mUnk_00, &mUnk_08[1], 0, 1, 1);
}

void UnkStruct_02187620::func_ov097_021877b4(s32 a) {
    s32 v1 = (a << 9) >> 16;
    mUnk_20 = a >> 6;
    u32 v2 = (u16) v1 << 16;
    mUnk_18 = v2;
    mUnk_1c = v2 | 0x100;
}

BOOL UnkStruct_02187620::func_ov097_021877e0() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5f7)) != 0;
}

void func_ov097_02187810(void) {
    func_02009c64(0x5f7, 0);
}

UnkStruct_02188aac::~UnkStruct_02188aac() {}

BOOL UnkStruct_02188aac::func_v3() {
    mUnk_4a8.func_0201a3e4();
    return TRUE;
}

BOOL UnkStruct_02188aac::func_v9() {
    {
        UnkStruct_02039208 v1(mUnk_5c);
        v1.mUnk_04 = v1.mUnk_04 & -0x1000;
        v1.mUnk_08 = v1.mUnk_08 & -0x1000;
        v1.mUnk_0c = v1.mUnk_0c + 0x400;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    UnkStruct_02039208 v2(mUnk_5c);
    v2.mUnk_04 = v2.mUnk_04 & -0x1000;
    v2.mUnk_08 = v2.mUnk_08 & -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_484.func_ov097_02187620(&v2, mUnk_9c.mUnk_08);
    return TRUE;
}

BOOL UnkStruct_02188aac::func_v20() {
    if (mUnk_4a8.mUnk_10 == 0) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    if (mUnk_5a2 != 0) {
        mUnk_504.func_ov010_020ea140();
        UnkStruct_020030d8 v1 = mUnk_504.func_ov010_020ea120();
        mUnk_5c.mUnk_04 = v1.mUnk_04;
        mUnk_5c.mUnk_08 = v1.mUnk_08;
    }
    func_ov097_02188294(0);
    s32 v2 = mUnk_59e;
    if (mUnk_5a2 != 0 && (mUnk_504.mUnk_6f & 1) != 0) {
        mUnk_504.mUnk_6f &= ~1;
        mUnk_504.mUnk_70 = 1;
        v2 = (s16) -v2;
        mUnk_59e = v2;
        mUnk_5a3 = 8;
    }
    if (mUnk_5a3 == 0) {
        mUnk_578.mUnk_08 = mUnk_578.mUnk_08 + v2;
    } else {
        mUnk_5a3 = mUnk_5a3 - 1;
        if (mUnk_5a3 == 0) {
            mUnk_504.mUnk_70 = 0;
        }
    }
    mUnk_4a8.mUnk_1e = mUnk_590;
    mUnk_4a8.func_0201a020(mUnk_9c.mUnk_08);
    mUnk_4a8.func_0201a1fc();
    return TRUE;
}

// non-matching: regs: this in r5 vs r4, v1 in r4 vs r6, v3 in r8 vs r7, v4 in r6 vs r5, v5 in r7 vs r8, v6 in r8 vs r7,
// the asr #12 result before strh [r2, #152] in r7 vs r8; 54 words differ (first +0x1c)
BOOL UnkStruct_02188aac::func_ov097_02187c74() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x400;
    mUnk_36c.mUnk_08 = 0x400;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0xa0;
    mUnk_5a1 = 0;
    mUnk_596 = 0;
    u32 v1 = mUnk_08;
    s32 v3 = (v1 & 7) + 4;
    s32 v4 = v3 << 12;
    mUnk_592 = (v1 & 7) * 0xffe0 + 0x200;
    mUnk_598 = func_01ffc9c0(0x200000, v4) >> 12;
    mUnk_59a = func_01ffc9c0(-0x800000, v4) >> 12;
    mUnk_59c = func_01ffc9c0(-0x200000, v4) >> 12;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_5c.mUnk_0c = 0x100000;
    s32 v5 = v3 << 16;
    mUnk_58c = v5;
    mUnk_4a8.func_0201a2f8((Unk02019d20 *) this, 0, 0, 0xd000, -0x8000 - (v3 << 16), 0, 0,
                           (Unk02019e18 *) ((u8 *) this + 0xec), 1, 1);
    mUnk_4a8.func_0201a448();
    u32 v6 = (v1 & 0x10) >> 4;
    mUnk_5a2 = v6;
    if (v6 != 0) {
        s32 v7 = data_ov097_021886e8[(v1 & 0x100) >> 8];
        UnkStruct_020030d8 v8(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08);
        mUnk_504.func_ov010_020ea18c(&v8, v7, 0);
        mUnk_504.func_ov010_020ea010();
    }
    func_ov097_021883b4(func_ov097_021883dc);
    func_ov097_02188460(this);
    mUnk_578.mUnk_04 = 0;
    mUnk_578.mUnk_06 = 0;
    mUnk_578.mUnk_08 = 0;
    mUnk_484.func_ov097_0218775c(v5 - 0x8000);
    if (v6 == 0) {
        mUnk_59e = 0x400;
    } else {
        mUnk_59e = data_ov097_021886e4[(v1 & 0x100) >> 8];
    }
    mUnk_5a3 = 0;
    mUnk_584 = 0;
    func_ov097_021882d0(data_ov097_02188a90, 0);
    return TRUE;
}

// non-matching: size: asrs r1, r1, #14 vs asrs r2, r1, #14 at +0xa0; add r1, r0, r1 and rsb r2, r1, #0 vs rsb r1, r0,
// #0 and sub r2, r1, r2 at +0xa8; sub r2, r1, r0 vs rsb r1, r0, #0 and add r2, r1, r2 at +0xd8; size 0x1ec vs 0x1f0
BOOL UnkStruct_02188aac::func_ov097_02187ef4(s32 a) {
    s32 v1 = mUnk_5a0;
    if (v1 == 0) {
        mUnk_5a0 = v1 + 1;
        mUnk_590 = 0;
        mUnk_594 = mUnk_590;
        mUnk_9c.mUnk_08 = 0;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5 = func_ov097_021881fc(&v2, &v3, &v4);
        if (v5 != 0 && mUnk_5a1 == 0) {
            s32 v6 = mUnk_9c.mUnk_08;
            s32 v7 = *(s32 *) ((u8 *) &mUnk_4a8 + 0x18) * data_02080304[((u16) v6 >> 4) * 2 + 1];
            if (v6 < 0) {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    s32 v9 = -v6;
                    mUnk_596 = v9 - v8;
                    mUnk_590 = func_ov010_020f4984(v6, mUnk_596);
                    mUnk_590 = 0x8000 - mUnk_590;
                } else {
                    s32 v9 = -v6;
                    mUnk_596 = v9 + v8;
                    mUnk_590 = func_ov010_020f4984(v6, mUnk_596);
                }
            } else {
                s32 v8 = v7 >> 14;
                if (v8 < 0) {
                    mUnk_596 = v6 - v8;
                    mUnk_590 = func_ov010_020f4984(v6, mUnk_596);
                    mUnk_590 = 0x8000 - mUnk_590;
                } else {
                    mUnk_596 = v6 + v8;
                    mUnk_590 = func_ov010_020f4984(v6, mUnk_596);
                }
            }
        }
        s32 v10 = mUnk_596;
        if (v10 < 0) {
            mUnk_596 = 0;
        } else if (v10 > 0x3fff) {
            mUnk_596 = 0x3fff;
        }
        s16 v11 = mUnk_590 + mUnk_592;
        mUnk_590 = v11;
        func_ov097_021881cc();
        func_ov097_021880e4(v2, v4);
        if (mUnk_596 <= 0) {
            if (v2 < 0) {
                v11 = -0x8000;
            } else {
                v11 = 0;
            }
            mUnk_590 = v11;
        }
        mUnk_5a1 = v5;
        mUnk_594 = v11;
    }
    return TRUE;
}

// non-matching: regs: adds r2, r2, r1 vs adds r2, r1, r2; 1 words differ (first +0xb4)
void UnkStruct_02188aac::func_ov097_021880e4(s32 a, s32 b) {
    s32 v1 = mUnk_590;
    s32 v2 = data_02080304[((v1 & 0x7fff) >> 4) * 2];
    s32 v3 = 0x1000 - v2;
    if (b != 0) {
        a = 2;
    } else if (a != 0) {
        s32 v4 = (s16) (v1 + 0x4000);
        if ((v4 ^ a) < 0) {
            a = 2;
        } else {
            a = 1;
        }
    } else {
        a = 0;
    }
    switch (a) {
        case 0:
            v3 = (v3 * mUnk_59c) >> 12;
            break;
        case 1:
            v3 = (v3 * mUnk_598) >> 12;
            break;
        default:
            v3 = (v3 * mUnk_59a) >> 12;
            break;
    }
    s32 v5 = mUnk_596;
    v3 = v5 + v3;
    if (v3 < 0) {
        v3 = 0;
    } else if (v3 > 0x3fff) {
        v3 = 0x3fff;
    }
    mUnk_596 = v3;
}

void UnkStruct_02188aac::func_ov097_021881cc() {
    u16 v1 = mUnk_590;
    s32 v2 = mUnk_596;
    s32 v3 = data_02080304[(v1 >> 4) * 2];
    mUnk_9c.mUnk_08 = (s32) ((u32) v3 * v2) >> 12;
}

s32 UnkStruct_02188aac::func_ov097_021881fc(s32 *a, s32 *b, s32 *c) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 0;
    UnkStruct_0201a544 *v5 = mUnk_4a8.mUnk_10;
    if (v5 != 0) {
        do {
            s32 v6 = ((UnkStruct_020986e0 *) v5->mUnk_00)->mUnk_11e;
            if ((u32) v6 < 2) {
                u16 v7 = data_02087660[v6];
                v1++;
                if ((v7 & 0x20) != 0) {
                    v3++;
                    v2--;
                } else if ((v7 & 0x10) != 0) {
                    v3++;
                    v2++;
                } else if ((v7 & 0x40) != 0 || (v7 & 0x80) != 0) {
                    v4++;
                }
            }
            v5 = v5->mUnk_04;
        } while (v5 != 0);
    }
    *a = v2;
    *b = v3;
    *c = v4;
    return v1;
}

void UnkStruct_02188aac::func_ov097_02188294(s32 a) {
    (this->*mUnk_584)(a);
}

BOOL UnkStruct_02188aac::func_ov097_021882d0(Unk02188aacFn a, s32 b) {
    if (mUnk_584 != a) {
        if (mUnk_584 != 0) {
            mUnk_5a0 = -1;
            (this->*mUnk_584)(b);
        }
        mUnk_584 = a;
        mUnk_5a0 = 0;
        (this->*mUnk_584)(b);
    }
    return TRUE;
}

void UnkStruct_02188aac::func_ov097_021883b4(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov097_021883dc(NNSG3dRS *a) {
    UnkStruct_02188aac *v1 = (UnkStruct_02188aac *) a->mRenderObj->mPtrUser;
    if (a->mC[1] != 2) {
        return;
    }
    a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
    func_020446b4(&data_0208b6e8, v1->mUnk_578.mUnk_08);
    func_02044888(&data_0208b6e8, v1->mUnk_578.mUnk_06);
    func_020448b4(&data_0208b6e8, v1->mUnk_578.mUnk_04);
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_02188aac::func_ov097_02188460(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_02188aac::func_v15() {
    void *v1 = func_02009cb4(0x5fd);
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_ov097_021877e0();
}

BOOL func_ov097_021884b0(void) {
    func_02009c64(0x5fd, 0);
    func_ov097_02187810();
    return TRUE;
}

UnkStruct_02188aac *func_ov097_021884d8(void) {
    return new UnkStruct_02188aac();
}

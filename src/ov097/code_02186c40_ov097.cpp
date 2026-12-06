#include "ov097/code_02186c40_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200c7d4.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204c568.h"
#include "ov097/unk_types.h"
#include "registers.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200bed4.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov097_02186c40_inline(UnkStruct_0218629c *p) {
    return p->mUnk_00 == &UnkStruct_0218629c::func_ov097_021863d4;
}

inline UnkStruct_02019c18::UnkStruct_02019c18() {}

inline UnkStruct_02019c18::~UnkStruct_02019c18() {}

UnkStruct_0201325c *func_ov097_021875c0(void) {
    return new UnkStruct_02188984();
}

BOOL UnkStruct_021863d8::func_ov097_021875a8() {
    func_ov097_02186c0c();
    return TRUE;
}

s32 UnkStruct_02188984::TryCreateModelsOrLocateTex() {
    return mUnk_400.func_ov097_02186bbc();
}

void UnkStruct_02188984::func_ov097_021872d0() {
    Unk021872d0A *v1 = (Unk021872d0A *) mUnk_430.mUnk_0c[1];
    if (v1 != 0) {
        do {
            UnkStruct_020986e0 *v2 = v1->mUnk_04;
            if (v2 != 0) {
                BOOL v3 = v2->mUnk_11c == 1;
                if (v3) {
                    s32 v4 = v1->mUnk_8e;
                    if ((u32) v4 < 2) {
                        s32 v5 = v1->mUnk_18->mUnk_04;
                        if (mUnk_49c[0].func_ov097_0218629c(v5 + 0x3000 - mUnk_5c.x, v4)) {
                            mUnk_3f4.mUnk_04 = v5 + 0x3000 - mUnk_5c.x;
                            mUnk_1d0.func_ov000_020ab010(this, 0, &mUnk_3f4, 0, 0);
                            mUnk_1d0.mUnk_8e = v4;
                            mUnk_11e = v4;
                        }
                    }
                }
            }
            v1 = v1->mUnk_2c;
        } while (v1 != 0);
    }
    Unk021872d0A *v6 = (Unk021872d0A *) mUnk_430.mUnk_0c[0];
    if (v6 == 0) {
        return;
    }
    do {
        UnkStruct_020986e0 *v7 = v6->mUnk_04;
        if (v7 != 0) {
            UnkStruct_0218629c *v8 = mUnk_49c;
            UnkStruct_0218629c *v9 = (UnkStruct_0218629c *) mUnk_4b4;
            do {
                BOOL v16 = func_ov097_02186c40_inline(v8);
                if (!v16) {
                    s32 v10 = v8->mUnk_08 + mUnk_5c.x;
                    BOOL v11 = v7->mUnk_11c == 1;
                    if (v11) {
                        s32 v12 = v7->mUnk_5c.x - v10;
                        if (v12 >= -0x10000 && v12 < 0x10000) {
                            UnkStruct_020391e8 v13;
                            if (v12 < 0) {
                                v13.mUnk_04 = -0xc00;
                            } else {
                                v13.mUnk_04 = 0xc00;
                            }
                            v13.mUnk_08 = 0x3000;
                            ((UnkStruct_021284e8 *) v7)->TryKnockBackHeavy(&v13, 0);
                            break;
                        }
                    } else {
                        BOOL v17 = v7->mUnk_11c == 2;
                        if (v17) {
                            s32 v14 = v7->mUnk_5c.x - v10;
                            if (v14 >= -0x10000 && v14 < 0x10000 && v7->mUnk_340 != 5 && v7->mUnk_0c != 0x42 &&
                                v7->mUnk_3d4 == 0) {
                                if ((v7->mUnk_2c6 & 1) != 0) {
                                    v7->mUnk_2c6 = v7->mUnk_2c6 & ~1;
                                }
                                v7->mUnk_3d4 = 8;
                                v7->func_ov000_020a0b5c(v8->mUnk_14);
                                v7->mUnk_3b4 = v7->mUnk_3b4 | 0x80;
                                v7->mUnk_3e2 = (v14 & 0x80000000) >> 31;
                                break;
                            }
                        }
                    }
                }
                v8++;
            } while (v8 < v9);
        }
        v6 = v6->mUnk_28;
    } while (v6 != 0);
}

s32 UnkStruct_02188984::TryInitOnCreate() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_400.func_ov097_02186b70();
    s32 v1 = (mUnk_08 & 15) + 1;
    s32 v4 = -v1 << 15;
    mUnk_538 = v4;
    mUnk_430.func_ov000_020ab81c(this, v4 + 0x2000, 0x4000, -(v4 + 0x2000), -0x8000, NULL, NULL, NULL, 0, 0, NULL);
    mUnk_430.func_ov000_020ab3b4();
    mUnk_53c = v1 * 4 + 1;
    mUnk_3f4.mUnk_00 = data_ov097_021886d8[0];
    mUnk_3f4.mUnk_04 = data_ov097_021886d8[1];
    mUnk_3f4.mUnk_08 = data_ov097_021886d8[2];
    mUnk_378.mUnk_04 = v1 << 4;
    mUnk_378.mUnk_08 = 0x20;
    UnkStruct_0218629c *v2 = mUnk_49c;
    UnkStruct_0218629c *v3 = v2 + 1;
    for (; v2 < v3; v2++) {
        v2->func_ov097_0218633c(0);
    }
    return TRUE;
}

BOOL UnkStruct_02188984::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0)) {
        return TRUE;
    }
    func_ov097_021872d0();
    UnkStruct_0218629c *v1 = mUnk_49c;
    UnkStruct_0218629c *v2 = v1 + 1;
    for (; v1 < v2; v1++) {
        BOOL v3 = func_ov097_02186c40_inline(v1);
        if (!v3) {
            mUnk_1d0.func_ov000_020aa990(0);
        }
        v1->func_ov097_02186308();
    }
    mUnk_430.func_ov000_020ab2cc();
    return TRUE;
}

void UnkStruct_02188984::func_ov097_02186ecc() {
    u32 v1 = mUnk_53c;
    s16 *v2 = mUnk_4b4;
    MIi_CpuClear16(0, v2, v1 * 2);
    UnkStruct_0218629c *v3 = mUnk_49c;
    UnkStruct_0218629c *v4 = v3 + 1;
    for (; v3 < v4; v3++) {
        s32 v5 = v3->mUnk_08;
        s32 v6 = v3->mUnk_10;
        if (data_02085a98 != 0) {
            s32 v9;
            s32 v7 = -0x3000;
            u32 v8 = data_02085aa4;
            s32 v10 = (v5 & v8) - (mUnk_538 & v8);
            v9 = (v10 & v8) - 0x10000;
            for (s32 i = 0; i < 8; i++) {
                v9 &= v8;
                s32 k = v9 / 0x4000;
                if (k < v1) {
                    s32 t = data_02080304[((u16) v7 >> 4) * 2] + 0x1000;
                    s32 w = (s32) (((s64) t * v6 + 0x800) >> 12) >> 6;
                    if (v2[k] < w) {
                        v2[k] = w;
                    }
                }
                v7 += 0x2000;
                v9 += 0x4000;
            }
        } else {
            s32 j = (v5 - mUnk_538 - 0x10000) / 0x4000;
            s32 e = j + 8;
            s32 v7 = -0x3000;
            for (; j < e; j++) {
                if (j < v1) {
                    s32 t = data_02080304[((u16) v7 >> 4) * 2] + 0x1000;
                    s32 w = (s32) (((s64) t * v6 + 0x800) >> 12) >> 6;
                    if (v2[j] < w) {
                        v2[j] = w;
                    }
                }
                v7 += 0x2000;
            }
        }
    }
}

s32 UnkStruct_02188984::DrawObject() {
    func_ov097_02186ecc();
    UnkStruct_0218629c *v1 = mUnk_49c;
    UnkStruct_0218629c *v2 = v1 + 1;
    BOOL v3 = FALSE;
    do {
        BOOL v5 = func_ov097_02186c40_inline(v1);
        if (!v5) {
            v3 = TRUE;
            break;
        }
        v1++;
    } while (v1 < v2);
    NNS_G3dGeFlushBuffer();
    UnkStruct_02039208 v4(mUnk_5c);
    func_ov000_020a04c0(&v4, NULL, 1);
    G3_LoadMtx43(&data_02085b20);
    mUnk_400.func_ov097_021863d8(&v4, mUnk_4b4, mUnk_53c, mUnk_538, !v3);
    if (data_02085a98 == 1) {
        if ((v4.x >> 19) != 0) {
            v4.x -= 0x100000;
        } else {
            v4.x += 0x100000;
        }
        G3_LoadMtx43(&data_02085b20);
        mUnk_400.func_ov097_021863d8(&v4, mUnk_4b4, mUnk_53c, mUnk_538, !v3);
    }
    return TRUE;
}

s32 UnkStruct_02188984::Release() {
    mUnk_430.func_ov000_020ab350();
    return TRUE;
}

const s32 data_ov097_021886d8[3] = {(s32) 0x90080000, 0, 0xc000};
Unk0204c9a4W data_ov097_02188970 = {{func_ov097_021875c0, 0xbc, 0xea}, UnkStruct_021863d8::func_ov097_021875a8};

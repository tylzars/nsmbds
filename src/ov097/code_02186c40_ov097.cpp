#include "ov097/code_02186c40_ov097.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200c7d4.h"
#include "ov000/code_0209ef98.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02188984::~UnkStruct_02188984() {}

BOOL UnkStruct_02188984::func_v3() {
    mUnk_430.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_02188984::func_v9() {
    func_ov097_02186ecc();
    UnkStruct_0218629c *v1 = mUnk_49c;
    UnkStruct_0218629c *v2 = v1 + 1;
    BOOL v3 = FALSE;
    do {
        BOOL v5 = v1->mUnk_00 == data_ov097_02188968;
        if (!v5) {
            v3 = TRUE;
            break;
        }
        v1++;
    } while (v1 < v2);
    func_01ff9010();
    UnkStruct_02039208 v4(mUnk_5c);
    func_ov000_020a04c0(&v4, NULL, 1);
    G3_LoadMtx43(&data_02085b20);
    mUnk_400.func_ov097_021863d8(&v4, mUnk_4b4, mUnk_53c, mUnk_538, !v3);
    if (data_02085a98 == 1) {
        if ((v4.mUnk_04 >> 19) != 0) {
            v4.mUnk_04 -= 0x100000;
        } else {
            v4.mUnk_04 += 0x100000;
        }
        G3_LoadMtx43(&data_02085b20);
        mUnk_400.func_ov097_021863d8(&v4, mUnk_4b4, mUnk_53c, mUnk_538, !v3);
    }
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

BOOL UnkStruct_02188984::func_v20() {
    if (func_ov000_0209adb0(0)) {
        return TRUE;
    }
    func_ov097_021872d0();
    UnkStruct_0218629c *v1 = mUnk_49c;
    UnkStruct_0218629c *v2 = v1 + 1;
    for (; v1 < v2; v1++) {
        BOOL v3 = v1->mUnk_00 == data_ov097_02188968;
        if (!v3) {
            mUnk_1d0.func_ov000_020aa990(0);
        }
        v1->func_ov097_02186308();
    }
    mUnk_430.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_02188984::func_ov097_021871a8() {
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
    mUnk_3f4[0] = data_ov097_021886d8[0];
    mUnk_3f4[1] = data_ov097_021886d8[1];
    mUnk_3f4[2] = data_ov097_021886d8[2];
    mUnk_378.mUnk_04 = v1 << 4;
    mUnk_378.mUnk_08 = 0x20;
    UnkStruct_0218629c *v2 = mUnk_49c;
    UnkStruct_0218629c *v3 = v2 + 1;
    for (; v2 < v3; v2++) {
        v2->func_ov097_0218633c(0);
    }
    return TRUE;
}

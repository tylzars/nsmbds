#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125088 data_ov010_02125088 = {func_ov010_020d809c, 0x3f0031, 0};

UnkStruct_0212509c *func_ov010_020d809c(void) {
    return new UnkStruct_0212509c();
}

s32 UnkStruct_0212509c::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_3f4 = v1 & 0x1f00;
    mUnk_3f8 = (v1 & 0x1f) << 8;
    mUnk_40c = ((v1 & 0xf000000) >> 24) << 3;
    u32 v2 = (v1 & 0xe0) >> 5;
    mUnk_3fc = mUnk_5c.x - (v2 << 16);
    mUnk_400 = mUnk_5c.x + (v2 << 16);
    mUnk_404 = v1 & 0xf0000;
    mUnk_408 = ((v1 & 0xf00000) >> 20) << 16;
    for (s32 v3 = 0; v3 < 2; v3++) {
        UnkStruct_021284e8 *v4 = func_02020608(v3);
        if (v4 != 0) {
            if (mUnk_5c.x > v4->mUnk_5c.x) {
                *(s32 *) ((u8 *) this + 0x418) = 1;
            } else {
                *(s32 *) ((u8 *) this + 0x418) = 0;
            }
        }
    }
    return 1;
}

s32 UnkStruct_0212509c::func_v3() {
    return 1;
}

void UnkStruct_0212509c::func_v12() {}

s32 UnkStruct_0212509c::func_v9() {
    return 1;
}

s32 UnkStruct_0212509c::func_v6() {
    if (!this->func_ov000_0209adb0(0)) {
        for (s32 v1 = 0; v1 < 2; v1++) {
            UnkStruct_021284e8 *v2 = func_02020608(v1);
            if (v2 != 0) {
                u8 v3 = v2->mUnk_11e;
                s32 v4 = v2->mUnk_5c.x;
                s32 v5 = v2->mUnk_5c.y;
                if (mUnk_404 == 0 || (v5 >= mUnk_5c.y && v5 < mUnk_5c.y + mUnk_404)) {
                    if (mUnk_410[v1] != 0) {
                        if (v4 > mUnk_400) {
                            if (mUnk_408 == 0 || v4 < mUnk_5c.x + mUnk_408) {
                                mUnk_410[v1] = 0;
                                func_ov010_020facfc(mUnk_3f8, mUnk_40c, v3, 1);
                            }
                        }
                    } else if (v4 < mUnk_3fc) {
                        if (mUnk_408 == 0 || v4 > mUnk_5c.x - mUnk_408) {
                            mUnk_410[v1] = 1;
                            func_ov010_020facfc(mUnk_3f4, mUnk_40c, v3, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

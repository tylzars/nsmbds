#include "ov054/code_021668ec_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02170414::UnkStruct_02170414() {}

UnkStruct_02170414::~UnkStruct_02170414() {}

BOOL UnkStruct_02170414::func_ov054_021669ac() {
    Unk020b063cB v1;
    u32 v2 = mUnk_08;
    if (mUnk_0c == 0x11d) {
        s32 v3 = -mUnk_5c.mUnk_08;
        v1.mUnk_04 = v3;
        v1.mUnk_00 = v3 - ((v2 & 0xff000) << 4);
        u8 v4;
        if ((v2 & 0x800) == 0) {
            s32 v5 = mUnk_5c.mUnk_04;
            v1.mUnk_08 = v5;
            v1.mUnk_0c = v5 + ((v2 & 0xff0) << 12);
            v4 = 0;
        } else {
            s32 v6 = ((v2 & 0xff0) | -0x1000) * -1;
            s32 v5 = mUnk_5c.mUnk_04;
            v4 = 1;
            v1.mUnk_0c = v5;
            v1.mUnk_08 = v5 - (v6 << 12);
        }
        ((UnkStruct_020b063c *) data_ov000_020cad40)->func_ov000_020b0f8c(&v1, mUnk_5c.mUnk_04, mUnk_2be, v4, v2 & 0xf);
    } else {
        s32 v3 = -mUnk_5c.mUnk_08;
        v1.mUnk_04 = v3;
        v1.mUnk_00 = v3 - ((v2 & 0xf0) << 12);
        s32 v5 = mUnk_5c.mUnk_04;
        v1.mUnk_0c = v5 + 0x10000;
        v1.mUnk_08 = v5;
        ((UnkStruct_020b063c *) data_ov000_020cad40)->func_ov000_020b1040(&v1, mUnk_2be, v2 & 0xf);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

UnkStruct_02170414 *func_ov054_02166ad4(void) {
    return new UnkStruct_02170414;
}

UnkStruct_02170414 *func_ov054_02166b00(void) {
    return new UnkStruct_02170414;
}

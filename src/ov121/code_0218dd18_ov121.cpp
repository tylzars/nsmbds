#include "ov121/code_0218dd18_ov121.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204d23c.h"
#include "ov121/unk_types.h"
#include "autoload_2/code_0204c568.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov121_0218de90(void) {
    return new UnkStruct_0218e204;
}

s32 UnkStruct_0218e204::func_v0() {
    mUnk_3f3 = mUnk_08 & 0xf;
    mUnk_11d = 0;
    return TRUE;
}

BOOL UnkStruct_0218e204::func_v20() {
    if (func_ov000_020a6d18(mUnk_5c.x, mUnk_5c.y) & 0x10000) {
        UnkStruct_0218dfbc *p = (UnkStruct_0218dfbc *) func_0204d66c(0x67, 0);
        while (p != 0) {
            if (mUnk_3f3 == p->mUnk_4a8) {
                p->mUnk_4a9 = 1;
                func_ov000_02099884(0);
                return TRUE;
            }
            p = (UnkStruct_0218dfbc *) func_0204d66c(0x67, (UnkStruct_0201325c *) p);
        }
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0218e204::func_v12() {}

s32 UnkStruct_0218e204::func_v3() {
    return TRUE;
}

UnkStruct_0218e204::~UnkStruct_0218e204() {}

Unk0204c9a4W data_ov121_0218e1f0 = {{func_ov121_0218de90, 0x68, 0xe1}, 0};

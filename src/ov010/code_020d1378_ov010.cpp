#include "ov010/code_020d1378_ov010.h"

BOOL UnkStruct_020d0be4::func_ov010_020d1378() {
    if (mUnk_5c5 != 0) {
        mUnk_5c5--;
    }
    if (mUnk_5c7 != 0) {
        mUnk_5c7--;
    }
    func_ov010_020d4e64();
    func_ov010_020d4544();
    func_ov010_020d4d1c();
    if (mUnk_574 != 10 && mUnk_574 != 18) {
        u16 v1 = mUnk_5a0;
        if (v1 != 18 && v1 != 19 && v1 != 20 && v1 != 21 && v1 != 22) {
            ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
        }
    }
    mUnk_5bf = 0;
    mUnk_544 = 0;
    return 1;
}

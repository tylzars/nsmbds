#include "ov010/code_02104018.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

void UnkStruct_021284e8::func_ov010_02104018() {
    s32 v1 = mUnk_b10;
    if (v1 < 0) {
        if (mUnk_b4 < 0) {
            mUnk_b4 -= v1;
            if (mUnk_b4 > 0) {
                mUnk_b4 = 0;
            }
        }
    } else if (v1 > 0) {
        if (mUnk_b4 > 0) {
            mUnk_b4 -= v1;
            if (mUnk_b4 < 0) {
                mUnk_b4 = 0;
            }
        }
    }
}

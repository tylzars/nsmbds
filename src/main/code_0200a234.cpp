#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_020887e0.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_02007f70.h"
#include "code_02044cc8.h"

UnkStruct_0203ab60::~UnkStruct_0203ab60() {
    mUnk_08 = 0xffff;
    mUnk_06 = 0;
    if (mUnk_14 != 0) {
        func_0200a10c(this);
        mUnk_10 = 0;
        mUnk_14 = 0;
        mUnk_0c = 0;
    }
}

UnkStruct_0203ab60::UnkStruct_0203ab60() {
    mUnk_06 = 0;
    mUnk_08 = 0xffff;
    mUnk_0a = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void *UnkStruct_0203ab60::func_0200a234(u32 a, u32 b) {
    if (b == 1) {
        mUnk_14 = func_0200869c(a);
    } else {
        mUnk_14 = func_020087f0(a);
    }
    if (mUnk_14 != 0) {
        mUnk_08 = a;
        mUnk_0a = b;
        mUnk_10 = data_0208b72c;
        mUnk_0c = func_02044cc8(data_0208b72c, (s32) mUnk_14);
        DC_StoreRange(mUnk_14, mUnk_0c);
    }
    return mUnk_14;
}

s32 data_02085e0c;
u32 data_02085e14;
UnkStruct_0203ab60 data_02086a30[128];
UnkStruct_0203ab60 data_02085e30[128];
u8 *data_02085e10;

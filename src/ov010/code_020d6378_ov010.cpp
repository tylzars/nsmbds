#include "ov010/code_020d0288.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d3e00.h"
#include "ov010/code_020d2898.h"
#include "ov010/code_020d1fd8.h"
#include "ov010/code_020d141c.h"
#include "ov010/code_020d1378_ov010.h"
#include "ov010/code_020d0da4.h"
#include "ov010/code_020d5358.h"
#include "autoload_3/data_02085a04.h"
#include "ov000/code_020b2408.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02124b84 data_ov010_02124b84 = {func_ov010_020d64f8, 0x11c0114, 0};

UnkStruct_02124b98 *func_ov010_020d64f8(void) {
    return new UnkStruct_02124b98();
}

s32 UnkStruct_02124b98::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    if (v1 & 0x800000) {
        if (data_ov000_020cacd4[0] == 0) {
            data_ov000_020cad40->StartPathScroll(v1, mContainingRectId);
        }
        return 1;
    }
    if (data_02085a1c != 0) {
        if (v1 & 0xff000000) {
            data_ov000_020cad40->StartPathScroll(v1, mContainingRectId);
        }
    } else if (!(v1 & 0xff000000)) {
        data_ov000_020cad40->StartPathScroll(v1, mContainingRectId);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

s32 UnkStruct_02124b98::AdvanceOnExecute() {
    return 1;
}

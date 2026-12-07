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
#include "ov000/code_020b2408.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02124a64 data_ov010_02124a64 = {func_ov010_020d634c, 0x11e011a, 0};

UnkStruct_02124a78 *func_ov010_020d634c(void) {
    return new UnkStruct_02124a78();
}

s32 UnkStruct_02124a78::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    Unk020b7f28B a;
    s32 v2 = v1 & 0xff;
    if (v1 & 0x80) {
        v2 |= ~0xff;
    }
    a.mUnk_08 = v2 << 12;
    a.mUnk_04 = mPos.x >> 12;
    a.mUnk_06 = a.mUnk_04 + (s16) ((v1 >> 8) & 0xff);
    a.mUnk_00 = -mPos.y >> 12;
    a.mUnk_02 = a.mUnk_00 + (s16) ((v1 >> 16) & 0xff);
    a.mUnk_0c = FX_Div(v2 << 12, (a.mUnk_06 - a.mUnk_04) << 12);
    data_ov000_020cad40->func_ov000_020b8530(&a, mContainingRectId);
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

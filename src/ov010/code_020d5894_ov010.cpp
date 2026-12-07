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

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk021246d4 data_ov010_021246d4 = {func_ov010_020d5ac4, 0x117010f, 0};
Unk021246c8 data_ov010_021246c8 = {func_ov010_020d5a98, 0x116010e, 0};

UnkStruct_021246e8 *func_ov010_020d5ac4(void) {
    return new UnkStruct_021246e8();
}

UnkStruct_021246e8 *func_ov010_020d5a98(void) {
    return new UnkStruct_021246e8();
}

s32 UnkStruct_021246e8::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    Unk0201f184 *rect = FindRectById(mContainingRectId, 0);
    Unk020b2074A record;
    record.mUnk_0c = rect->mUnk_02;
    record.mUnk_0e = rect->mUnk_02 + rect->mUnk_06;
    record.mUnk_10 = rect->mUnk_00;
    record.mUnk_12 = rect->mUnk_00 + rect->mUnk_04;
    record.mUnk_00 = mPos.x >> 12;
    record.mUnk_02 = record.mUnk_00;
    record.mUnk_02 += (s16) ((initWord & 0xf00) << 3 >> 7);
    s16 v3 = initWord & 0xff;
    record.mUnk_0a = -mPos.y >> 12;
    if (initWord & 0xf0000000) {
        v3 *= -1;
    }
    record.mUnk_14 = 0x330;
    record.mUnk_06 = record.mUnk_0a + v3;
    record.mUnk_04 = record.mUnk_06 - 0xc0;
    record.mUnk_08 = record.mUnk_0a - (s16) ((initWord & 0xf000) >> 8);
    record.mUnk_14 |= 0x800;
    if (mKindNumber == 0x10e) {
        record.mUnk_14 |= 8;
    }
    data_ov000_020cad40->AddAttributeRect(&record, mContainingRectId, 0, 0);
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

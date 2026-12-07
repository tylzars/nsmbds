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

Unk02124800 data_ov010_02124800 = {func_ov010_020d5db8, 0x1180110, 0};
Unk021247f4 data_ov010_021247f4 = {func_ov010_020d5d8c, 0x1190111, 0};

UnkStruct_02124814 *func_ov010_020d5db8(void) {
    return new UnkStruct_02124814();
}

UnkStruct_02124814 *func_ov010_020d5d8c(void) {
    return new UnkStruct_02124814();
}

s32 UnkStruct_02124814::TryInitOnCreate() {
    u32 initWord = mUnk_08;
    Unk0201f184 *rect = FindRectById(mContainingRectId, 0);
    Unk020b2074A record;
    record.mUnk_0c = rect->mUnk_02;
    record.mUnk_0e = rect->mUnk_02 + rect->mUnk_06;
    record.mUnk_10 = rect->mUnk_00;
    record.mUnk_12 = rect->mUnk_00 + rect->mUnk_04;
    record.mUnk_08 = rect->mUnk_02;
    if (initWord & 0xf0000000) {
        record.mUnk_04 = -mPos.y >> 12;
        record.mUnk_04 -= (s16) (initWord & 0xff);
        record.mUnk_0a = record.mUnk_04 + 0xc0;
        record.mUnk_06 = record.mUnk_0a;
        if ((initWord & 0xff) == 0) {
            record.mUnk_04 -= 16;
        }
        record.mUnk_04 -= 16;
    } else {
        record.mUnk_0a = -mPos.y >> 12;
        record.mUnk_06 = record.mUnk_0a;
        record.mUnk_06 += (s16) (initWord & 0xff);
        record.mUnk_04 = record.mUnk_06 - 0xc0;
        if ((initWord & 0xff) == 0) {
            record.mUnk_04 -= 16;
        }
    }
    record.mUnk_14 = 0x330;
    record.mUnk_14 |= 0x800;
    if (mKindNumber == 0x110) {
        record.mUnk_00 = mPos.x >> 12;
        record.mUnk_02 = 0;
        data_ov000_020cad40->AddAttributeRect(&record, mContainingRectId, 1, (u8) ((initWord >> 8) & 0xf));
    }
    if (mKindNumber == 0x111) {
        u8 v3 = (initWord >> 8) & 0xf;
        record.mUnk_00 = 0;
        record.mUnk_02 = mPos.x >> 12;
        record.mUnk_02 += (s16) ((initWord & 0xf00) >> 4);
        data_ov000_020cad40->AddAttributeRect(&record, mContainingRectId, 2, v3);
    }
    if (data_ov000_020ca2ac != 0) {
        *data_ov000_020ca2ac |= 1;
    }
    return 0;
}

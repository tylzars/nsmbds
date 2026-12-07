#include "ov117/code_0218c7c0_ov117.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov117/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_0200ce10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *func_ov117_0218c9f8(void) {
    return new UnkStruct_0218def4;
}

BOOL UnkStruct_0218def4::func_ov117_0218c9b0(s32 a) {
    if (mUnk_3f4 == 0) {
        return TRUE;
    }
    return (this->*mUnk_3f4)(a);
}

s32 UnkStruct_0218def4::TryInitOnCreate() {
    u8 v1 = (mUnk_08 >> 28) & 3;
    mUnk_404 = data_ov117_0218de90[v1];
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0x60;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0x10;
    mViewBoundsSize.mUnk_04 = 0;
    mViewBoundsSize.mUnk_08 = 0;
    return TRUE;
}

BOOL UnkStruct_0218def4::AdvanceNormalState() {
    func_ov117_0218c9b0(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_0218def4::DrawObject() {
    UnkStruct_020391e8 v1(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov054_0216fc30[data_ov117_0218de94[(mUnk_08 >> 24) & 7]], mPos.x, mPos.y, mUnk_404,
                              0, 3, &v1, mUnk_406, 0, 0);
    return TRUE;
}

BOOL func_ov117_0218c88c(void) {
    LoadFileTableToObjVramOnce(0x18);
    return TRUE;
}

void UnkStruct_0218def4::NotifyEndRequested() {}

s32 UnkStruct_0218def4::Release() {
    return TRUE;
}

Unk0204c9a4W data_ov117_0218dee0 = {{func_ov117_0218c9f8, 0x7d, 0xb6}, func_ov117_0218c88c};
const u8 data_ov117_0218de90[4] = {0, 0x10, 0x20, 0x30};
const u8 data_ov117_0218de94[8] = {0, 4, 2, 6, 1, 7, 3, 5};

#include "ov052/code_02155a40.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_0215ae64 *func_ov052_02155d3c(void) {
    return new UnkStruct_0215ae64();
}

void UnkStruct_0215ae64::func_ov052_02155cf8() {
    func_02008784(0xc90d, (void *) G2_GetBG2CharPtr());
    func_02008784(0xc90d, (void *) G2S_GetBG1CharPtr());
    func_02008784(0xc920, (void *) HW_DB_OBJ_VRAM);
}

void UnkStruct_0215ae64::func_ov052_02155c9c() {
    func_02008784(0xc90e, (void *) HW_BG_PLTT);
    func_02008784(0xc910, (void *) HW_OBJ_PLTT);
    func_02066f28((const u32 *) HW_BG_PLTT, (u32 *) HW_DB_BG_PLTT, 0xe0);
    func_02066f28((const u32 *) HW_OBJ_PLTT, (u32 *) HW_DB_OBJ_PLTT, 0x1a0);
}

void UnkStruct_0215ae64::func_ov052_02155ba8() {
    func_02008784(0xc916, (void *) G2_GetBG2ScrPtr());
    func_02008784(0xc90c, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xc913, (void *) G2S_GetBG0ScrPtr());
    mUnk_124 = func_02009c64(0xc912, 1);
    mUnk_128 = func_02009acc(0xc912);
    MI_CpuCopy8(mUnk_124, (void *) G2S_GetBG1ScrPtr(), mUnk_128);
    func_02008784(0xc915, (void *) (G2S_GetBG1ScrPtr() + 0x800));
    MI_CpuFill8((void *) (G2S_GetBG1ScrPtr() + 0x1000), 0, 0x1000);
    func_02008784(0xc911, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc914, (void *) (G2S_GetBG2ScrPtr() + 0x800));
    MI_CpuFill8((void *) (G2S_GetBG2ScrPtr() + 0x1000), 0, 0x1000);
    func_02008784(0xc90f, (void *) G2S_GetBG3ScrPtr());
}

void UnkStruct_0215ae64::func_ov052_02155b00() {
    if (mUnk_64 == 0 || mUnk_64 == 16) {
        void *a = func_02009c64(0xc91c, 0);
        func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc91d, 0), a);
    } else {
        void *a = func_02009c64(0xc91e, 0);
        func_02004564(0, (Unk02003bf8E *) func_02009c64(0xc91f, 0), a);
    }
    mUnk_70 = data_0208588c[1]->mEntries;
}

UnkStruct_0215ae64::UnkStruct_0215ae64() : mUnk_6c(0), mUnk_12c(0), mUnk_138(0) {}

UnkStruct_0215ae64::~UnkStruct_0215ae64() {}

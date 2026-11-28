#include "ov127/code_020a4948_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_021249ecB data_ov127_020b87b4(0xd305);
UnkStruct_021249ecB data_ov127_020b87bc(0xd300);
UnkStruct_021249ecB data_ov127_020b8794(0xd308);
UnkStruct_021249ecB data_ov127_020b878c(0xd30f);
UnkStruct_021249ecB data_ov127_020b879c(0xd30a);
UnkStruct_021249ecB data_ov127_020b87a4(0xd30b);
UnkStruct_02124a5cB data_ov127_020b87ac(0xd307);

static inline BOOL func_ov127_020a4948_inline(u16 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_020a4bb0::func_ov127_020a4948() {
    NNSG3dResFileHeader *a = func_ov130_02124a00(&data_ov127_020b87ac);
    data_ov127_020b8774 = (s32) func_ov130_021249cc(&data_ov127_020b87b4);
    data_ov127_020b8760 = (s32) func_ov130_021249cc(&data_ov127_020b87bc);
    data_ov127_020b8788 = (s32) func_ov130_021249cc(&data_ov127_020b8794);
    data_ov127_020b8764 = (s32) func_ov130_021249cc(&data_ov127_020b878c);
    data_ov127_020b8780 = (s32) func_ov130_021249cc(&data_ov127_020b879c);
    data_ov127_020b877c = (s32) func_ov130_021249cc(&data_ov127_020b87a4);
    if (!mUnk_5c.func_ov130_021252a4(a, (Unk0205a70c *) data_ov127_020b8774, 0, 0, 0)) {
        return 0;
    }
    mUnk_54 = 0;
    if (data_ov128_0210438c != 0) {
        ((UnkStruct_0209ce28 *) data_ov128_0210438c)->func_ov127_0209ce28((Vec3 *) &mUnk_18.mUnk_04, &mUnk_48);
    }
    if (func_ov127_020a4948_inline(data_0208b61c->mUnk_0c, 0x15a)) {
        func_0205a010(mUnk_5c.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_5c.mUnk_58, 0x210);
    }
    mUnk_5c.func_ov130_021251b0((Unk0205a70c *) data_ov127_020b8774, 0, 0x40000000, 0x800, 0);
    func_ov127_020a47f4();
    return 1;
}

UnkStruct_020a4bb0::~UnkStruct_020a4bb0() {
    func_0204430c(&data_ov127_020b87ac);
    func_0204430c(&data_ov127_020b87b4);
    func_0204430c(&data_ov127_020b87bc);
    func_0204430c(&data_ov127_020b8794);
    func_0204430c(&data_ov127_020b878c);
    func_0204430c(&data_ov127_020b879c);
    func_0204430c(&data_ov127_020b87a4);
    data_ov127_020b8774 = 0;
    data_ov127_020b8760 = 0;
    data_ov127_020b8764 = 0;
    data_ov127_020b8780 = 0;
    data_ov127_020b877c = 0;
}

UnkStruct_020a4bb0::UnkStruct_020a4bb0() {}

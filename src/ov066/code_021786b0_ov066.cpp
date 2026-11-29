#include "ov066/code_021786b0_ov066.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02178b04::UnkStruct_02178b04() {}

BOOL UnkStruct_02178b04::func_v15() {
    void *v1 = func_02009cb4(0x561);
    void *v2 = func_02009cb4(0x560);
    if (mUnk_3f4[0].func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    mUnk_3f4[0].func_02019440(0, 0, 0x800, 0);
    void *v3 = func_02009cb4(0x55f);
    void *v4 = func_02009cb4(0x55e);
    if (mUnk_3f4[1].func_02019530((NNSG3dResFileHeader *) v3, v4, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v5 = func_02009cb4(0x562);
    return mUnk_544.func_02018cf4((Unk02018e74B *) &mUnk_3f4[1].mUnk_04, v5, 0, (u32) mUnk_3f4[1].mUnk_5c) != 0;
}

BOOL func_ov066_021787ac(void) {
    func_02009c64(0x55f, 0);
    func_02009c64(0x561, 0);
    func_02009c64(0x55e, 0);
    func_02009c64(0x560, 0);
    func_02009c64(0x562, 0);
    func_ov042_021516f0();
    return TRUE;
}

UnkStruct_02178b04 *func_ov066_02178810(void) {
    return new UnkStruct_02178b04;
}

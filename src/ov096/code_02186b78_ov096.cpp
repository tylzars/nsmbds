#include "ov096/code_02186b78_ov096.h"
#include "main/code_02009560.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02188054::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x587), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_ov010_020db1b4(0x588);
}

BOOL func_ov096_02186bc8(void) {
    func_02009c64(0x587, 0);
    func_ov010_020db1e0(0x588);
    return func_ov010_020daecc();
}

UnkStruct_02188054 *func_ov096_02186bf8(void) {
    return new UnkStruct_02188054();
}

UnkStruct_02185d68::UnkStruct_02185d68() {}

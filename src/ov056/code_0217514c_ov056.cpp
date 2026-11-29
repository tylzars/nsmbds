#include "ov056/code_0217514c_ov056.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_02173e1c::func_ov056_0217514c(Unk02173e1cFn *a) {
    if (mUnk_60c != a) {
        if (mUnk_60c != 0) {
            mUnk_698 = -1;
            (this->*(*mUnk_60c))();
        }
        mUnk_60c = a;
        mUnk_698 = 0;
        (this->*(*mUnk_60c))();
    }
    return TRUE;
}

BOOL func_ov056_021751d8(void) {
    func_02009c64(0x522, 0);
    func_02009c64(0x521, 0);
    func_02009c64(0x589, 0);
    return TRUE;
}

UnkStruct_02173e1c *func_ov056_0217521c(void) {
    return new UnkStruct_02173e1c;
}

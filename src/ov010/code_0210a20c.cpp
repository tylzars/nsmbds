#include "ov010/code_0210a20c.h"



static inline BOOL func_ov010_0210a20c_inline(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

BOOL Unk02020608::func_ov010_0210a20c(Unk02020608 *b, s32 *c) {
    UnkStruct_020391e8 v1;
    if (func_ov010_0210a20c_inline(this) && func_ov010_0210a20c_inline(b)) {
        func_ov010_0210ae90(b, c);
        return 1;
    }
    switch (mUnk_7ac) {
        case 4:
            return func_ov010_0210a808(b, c);
        case 3:
            return func_ov010_0210ab3c(b, c);
        default:
            return func_ov010_0210a2e0(b, c);
    }
}

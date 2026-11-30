#include "ov010/code_0210a20c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov010_0210a20c_inline(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

BOOL func_ov010_0210a20c(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    UnkStruct_020391e8 v1(0);
    if (func_ov010_0210a20c_inline(a) && func_ov010_0210a20c_inline(b)) {
        func_ov010_0210ae90(a, b, c);
        return 1;
    }
    switch (a->mUnk_7ac) {
        case 4:
            return func_ov010_0210a808(a, b, c);
        case 3:
            return func_ov010_0210ab3c(a, b, c);
        default:
            return func_ov010_0210a2e0(a, b, c);
    }
}

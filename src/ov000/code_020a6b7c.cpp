#include "ov000/code_020a6b7c.h"

BOOL UnkStruct_020a6c28::func_ov000_020a6bd0() {
    if (!func_ov000_020a6c68()) {
        return FALSE;
    }
    if (func_ov000_020a805c() != 3) {
        return FALSE;
    }
    if (((UnkStruct_020a8140 *) this)->func_ov000_020a8140() == 0xb000) {
        return FALSE;
    }
    if (((UnkStruct_020a8140 *) this)->func_ov000_020a8140() != 0xc000) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_020a6c28::func_ov000_020a6b7c() {
    if (!func_ov000_020a6c68()) {
        return FALSE;
    }
    if (mUnk_7c & 0x4000000) {
        return FALSE;
    }
    if (((UnkStruct_020a8140 *) this)->func_ov000_020a8140() == 0xb000) {
        return FALSE;
    }
    if (((UnkStruct_020a8140 *) this)->func_ov000_020a8140() != 0xc000) {
        return TRUE;
    }
    return FALSE;
}

#include "ov000/code_020a6c28.h"

BOOL UnkStruct_020a6c28::func_ov000_020a6c68() {
    if (!(mUnk_7c & 0x200)) return FALSE;
    if (func_ov000_020a805c()) return TRUE;
    return FALSE;
}

BOOL UnkStruct_020a6c28::func_ov000_020a6c34() {
    if (!(mUnk_7c & 0x200)) return FALSE;
    if (func_ov000_020a805c()) return TRUE;
    return FALSE;
}

u32 UnkStruct_020a6c28::func_ov000_020a6c28() {
    return mUnk_7c & 0x200;
}

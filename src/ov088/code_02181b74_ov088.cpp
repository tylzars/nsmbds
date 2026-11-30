#include "ov088/code_02181b74_ov088.h"
#include "ov088/code_02180c78_ov088.h"
#include "main/code_02009560.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

BOOL UnkStruct_0218258c::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5fd), 0, 0) == 0) {
        return FALSE;
    }
    return func_ov088_02180ce4(&mUnk_484.mUnk_00);
}

BOOL func_ov088_02181bbc(void) {
    func_02009c64(0x5fd, 0);
    func_ov088_02180d14();
    return TRUE;
}

UnkStruct_0218258c *func_ov088_02181be4(void) {
    return new UnkStruct_0218258c();
}

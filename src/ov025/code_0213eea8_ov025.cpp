#include "ov025/code_0213eea8_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov025_02141a50 = {{func_ov025_0213f044, 0x12d, 0x111}, func_ov025_0213f010};

UnkStruct_0201325c *func_ov025_0213f044(void) {
    return new UnkStruct_0213eea8;
}

BOOL func_ov025_0213f010(void) {
    func_02009c64(0x5af, 0);
    func_02009c64(0x5ae, 0);
    return TRUE;
}

s32 UnkStruct_0213eea8::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5af);
    void *v2 = func_02009cb4(0x5ae);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 3) != 0;
}

s32 UnkStruct_0213eea8::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x2400;
    mScale.y = 0x2400;
    mScale.z = 0x2400;
    mUnk_4a0.mUnk_04 = 0x10000;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_5c.z = -0x180000;
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    return TRUE;
}

BOOL UnkStruct_0213eea8::AdvanceNormalState() {
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0(0);
    return TRUE;
}

inline UnkStruct_0213eea8::~UnkStruct_0213eea8() {}

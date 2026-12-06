#include "ov040/code_02146364_ov040.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov040_02146ad8 = {{func_ov040_02146440, 0x10a, 0x9c}, 0};

UnkStruct_0201325c *func_ov040_02146440(void) {
    return new UnkStruct_02146aec();
}

BOOL UnkStruct_02146aec::AdvanceNormalState() {
    return TRUE;
}

s32 UnkStruct_02146aec::TryInitOnCreate() {
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return TRUE;
}

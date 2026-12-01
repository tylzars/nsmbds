#include "ov097/code_02186b70_ov097.h"
#include "main/code_02009560.h"

void UnkStruct_021863d8::func_ov097_02186b70() {
    UnkStruct_02018b68 *v1 = mUnk_00;
    UnkStruct_02018b68 *v3 = &mUnk_00[3];
    Unk020daf10A *v2 = mUnk_18;
    do {
        func_ov010_020f5f90(v1, v2, 0x10000, 0, 0);
        v1++;
        v2++;
    } while (v1 < v3);
}

BOOL UnkStruct_021863d8::func_ov097_02186bbc() {
    u16 *v2 = data_ov097_021886d0;
    u16 *v3 = &data_ov097_021886d0[3];
    UnkStruct_02018b68 *v1 = mUnk_00;
    do {
        if (!v1++->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(*v2))) {
            return FALSE;
        }
        v2++;
    } while (v2 < v3);
    return TRUE;
}

void UnkStruct_021863d8::func_ov097_02186c0c() {
    u16 *v1 = data_ov097_021886d0;
    u16 *v2 = &data_ov097_021886d0[3];
    do {
        func_02009c64(*v1, 0);
        v1++;
    } while (v1 < v2);
}

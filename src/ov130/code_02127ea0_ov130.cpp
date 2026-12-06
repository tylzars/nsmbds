#include "ov130/code_02127ea0_ov130.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_0204c568.h"
#include "ov130/unk_types.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02126a38::~UnkStruct_02126a38() {}

UnkStruct_021389d0 *func_ov130_0212804c(void) {
    return new UnkStruct_021389d0();
}

void UnkStruct_021389d0::SetEntryCount() {
    mUnk_68 = 5;
}

char *UnkStruct_021389d0::GetEntryText(s32 a) {
    return data_ov130_02138980[a];
}

void UnkStruct_021389d0::RequestEntryScene(s32 a) {
    switch (a) {
        case 0:
            func_ov130_02137518(1);
            RequestObjectIfChangedWithValue(0x153, 0, 0);
            break;
        case 1:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 0, 0);
            func_ov130_02137518(2);
            break;
        case 2:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 1, 0);
            func_ov130_02137518(2);
            break;
        case 3:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 2, 0);
            func_ov130_02137518(2);
            break;
        case 4:
            data_ov130_02137de4 = 0x152;
            RequestObjectIfChangedWithValue(0x14e, 3, 0);
            func_ov130_02137518(2);
            break;
    }
    mUnk_64 = 0;
}

Unk0204c9a4V data_ov130_02138954 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_0212804c, 0x149, 0x149};

char *data_ov130_02138980[5] = {"1P MODE", "MULTIBOOT VS MENU MODE", "ROM VS MENU MODE - PARENT", "ROM VS CHILD",
                                "ROM VS FAKE CHILD"};

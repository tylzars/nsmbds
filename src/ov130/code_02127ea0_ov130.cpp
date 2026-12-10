#include "ov130/code_02127ea0_ov130.h"
#include "main/nameplate_screen.h"
#include "autoload_2/process_create_delete.h"
#include "ov130/unk_types.h"
#include "ov130/code_021226e0_ov130.h"

inline EndFadeProcess::~EndFadeProcess() {}

inline EntryMenuScreen::~EntryMenuScreen() {}

Process *func_ov130_0212804c(void) {
    return new UnkStruct_021389d0();
}

void UnkStruct_021389d0::SetEntryCount() {
    mEntryCount = 5;
}

char *UnkStruct_021389d0::GetEntryText(s32 entryIndex) {
    return gMenuEntryLabels[entryIndex];
}

void UnkStruct_021389d0::RequestEntryScene(s32 entryIndex) {
    switch (entryIndex) {
        case 0:
            SetMenuLevel(1);
            RequestObjectIfChangedWithValue(0x153, 0, 0);
            break;
        case 1:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 0, 0);
            SetMenuLevel(2);
            break;
        case 2:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 1, 0);
            SetMenuLevel(2);
            break;
        case 3:
            data_ov130_02137de4 = 0x14a;
            RequestObjectIfChangedWithValue(0x14e, 2, 0);
            SetMenuLevel(2);
            break;
        case 4:
            data_ov130_02137de4 = 0x152;
            RequestObjectIfChangedWithValue(0x14e, 3, 0);
            SetMenuLevel(2);
            break;
    }
    mIsTouchPickEnabled = 0;
}

ProcessKind data_ov130_02138954 = {func_ov130_0212804c, 0x149, 0x149};

char *gMenuEntryLabels[5] = {"1P MODE", "MULTIBOOT VS MENU MODE", "ROM VS MENU MODE - PARENT", "ROM VS CHILD",
                             "ROM VS FAKE CHILD"};

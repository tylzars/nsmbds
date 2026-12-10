#include "ov130/code_02134374_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02022a50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02046644.h"
#include "ov130/code_02134fd8_ov130.h"
#include "main/code_0201c1e4.h"
#include "main/code_02007f70.h"
#include "main/code_02024f1c.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02066e98.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "ov130/unk_types.h"
#include "ov130/code_02134e90_ov130.h"

ProcessKind data_ov130_02139098 = {func_ov130_021351f8, 0x152, 0x152};

u16 gMenuEntryCodes[27] = {
    0x166, 0x169, 0x180, 0x16d, 0x16e, 0x16f, 0x171, 0x172, 0x167, 0x168, 0x16a, 0x16c, 0x170, 0x175,
    0x174, 0x173, 0x176, 0x177, 0x178, 0x179, 0x17a, 0x17b, 0x17c, 0x17d, 0x17e, 0x17f, 0x148,
};

inline EndFadeProcess::~EndFadeProcess() {}

Process *func_ov130_021351f8(void) {
    return new UnkStruct_02139140();
}

void UnkStruct_02139140::SetEntryCount() {
    mEntryCount = 27;
}

char *UnkStruct_02139140::GetEntryText(s32 entryIndex) {
    char *labels[27] = {
        "HANACHAN",    "SNOWBALL", "LUIGI",    "COIN",       "MEMORY",  "BOMROOM", "PACHINKO", "TAMAIRE",   "JUMP",
        "JUMP2",       "AMIDA",    "FLOWER",   "BOMTHROW",   "SPEED",   "CARD",    "TERESA",   "BLACKJACK", "PANEL",
        "TRAMPOLINE2", "MOGURA",   "TAMAYOKE", "INDIPORKER", "RIVERSI", "BALLOON", "SNOWWAR",  "MCARLO",    "TITLE",
    };
    return labels[entryIndex];
}

void UnkStruct_02139140::RequestEntryScene(s32 entryIndex) {
    BOOL v2 = FALSE;
    BOOL v1 = FALSE;
    u16 entryCode = gMenuEntryCodes[entryIndex];
    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        v1 = TRUE;
    }
    if (v1 != 0 && gConnectionState != 8) {
        v2 = TRUE;
    }
    if (v2 != 0) {
        if (entryCode == 328 || entryCode == 0x14e) {
            return;
        }
    }
    if (entryCode == 328 || entryCode == 0x14e) {
        func_02024ab8();
        RequestObjectIfChangedWithValue(entryCode, 0, 0);
    } else {
        SetActiveObjectFade(&gWindowFade);
        gWindowFade.RequestFadeKind(0);
        data_ov130_0213ace4 = 1;
        gNextObjectId = gMenuEntryCodes[entryIndex];
        gSecondTextIndex = 28;
        gFirstTextIndex = 0;
        gPickedRecordIndex = 0;
        RequestObjectIfChangedWithValue(0x151, 0, 0);
        u32 rowIndex;
        u32 rowCount = (u32) gEntryCellRecordsByteSize / 10;
        for (rowIndex = 0; rowIndex < rowCount; rowIndex++) {
            if (entryCode == gEntryCellRecords[rowIndex].mObjectId) {
                gFirstTextIndex = gEntryCellRecords[rowIndex].mFirstTextIndex;
                gSecondTextIndex = gEntryCellRecords[rowIndex].mSecondTextIndex;
                gPickedTableIndex = gEntryCellRecords[rowIndex].mTableIndex;
                gPickedLevelImageGroupPlusOne = gEntryCellRecords[rowIndex].mLevelImageGroupPlusOne;
                break;
            }
        }
    }
    mIsTouchPickEnabled = 0;
}

inline EntryMenuScreen::~EntryMenuScreen() {}

s32 UnkStruct_02139140::TryInitOnCreate() {
    gMainDispcntFlags |= 16;
    u8 savedValue = data_ov130_0213ace4;
    gIsSubBgCaptureSetUp = 0;
    if (savedValue != 0) {
        SetActiveObjectFade(&gWindowFade);
    }
    data_ov130_0213ace4 = 0;
    SetIrqsPerFrame(1);
    return 1;
}

s32 UnkStruct_02139140::Release() {
    if (func_02023328(gRequestedObjectId) == 0 && gRequestedObjectId != 0x151) {
        func_ov130_02122f60();
        UnloadUnloadableArchiveSlotList();
    }
    return 1;
}

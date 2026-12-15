#include "ov130/sound_engine.h"
#include "ov130/object_archive_loading.h"
#include "types.h"
#include "ov130/mgvs_sound_ids.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/second_startup_screen.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/screen_transition_process.h"
#include "main/course_table.h"
#include "main/g3x_init.h"
#include "main/minigames_text_screen.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/approach_target_values.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/animation_file.h"
#include "ov130/menu_widgets.h"
#include "main/nameplate_screen.h"
#include "main/textured_strip.h"
#include "main/code_02005eb0.h"
#include "main/code_0201ff20.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/vector.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/frame_sequence.h"
#include "ov130/model_render_default_scale.h"
#include "main/screen_oam.h"
#include "main/entry_menu_bg_data.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200b8c8.h"
#include "ov000/code_020b16a0.h"
#include "ov000/reactive_object.h"
#include "main/file_slot.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208fb98.h"
#include "autoload_3/data_02087650.h"
#include "ov130/unk_types.h"

s16 gFirstTextIndex = -1;
s16 gPickedTableIndex = -1;
u16 gObjectIdToRequest = 0x152;
s16 gSecondTextIndex = -1;
s32 gPickedPlainRecordIndex = -1;
s32 gPickedRecordIndex = -1;
EntryCellRecord gEntryCellRecords[36] = {
    {0x169, 12, 40, 12, 0}, {0x172, 17, 45, 13, 0}, {0x17a, 18, 46, 14, 1}, {0x179, 19, 47, 15, 1},
    {0x17d, 24, 52, 16, 1}, {0x17e, 26, 54, 17, 0}, {0x17e, 26, 54, 17, 0}, {0x17e, 26, 54, 17, 0},
    {0x17e, 26, 54, 17, 0}, {0x180, 0, 28, 0, 1},   {0x166, 3, 31, 1, 1},   {0x173, 2, 30, 2, 0},
    {0x177, 16, 44, 3, 0},  {0x16c, 1, 29, 4, 2},   {0x16d, 11, 39, 5, 0},  {0x180, 0, 28, 0, 0},
    {0x180, 0, 28, 0, 0},   {0x180, 0, 28, 0, 0},   {0x175, 15, 43, 6, 0},  {0x16e, 8, 36, 7, 0},
    {0x174, 9, 37, 8, 2},   {0x17b, 20, 48, 9, 2},  {0x176, 21, 49, 10, 2}, {0x17c, 23, 51, 11, 0},
    {0x180, 0, 28, 0, 0},   {0x180, 0, 28, 0, 0},   {0x180, 0, 28, 0, 0},   {0x16a, 4, 32, 18, 1},
    {0x16f, 6, 34, 19, 0},  {0x168, 5, 33, 20, 0},  {0x171, 25, 53, 21, 0}, {0x167, 22, 50, 22, 0},
    {0x178, 7, 35, 23, 0},  {0x170, 14, 42, 24, 0}, {0x17f, 27, 55, 25, 0}, {0x180, 0, 28, 0, 0},
};
PlainEntryCell gPlainEntryCells[36] = {
    {0x15b, 0, 0, PLAIN_ENTRY_KIND_SIXTIETHS_ROWS, 0, 0, {1200, 1200, 1200, 1200, 1200}, 0, 0x44, 0x60},
    {0x157, 1, 1, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x49, 0x65},
    {0x165, 0, 2, PLAIN_ENTRY_KIND_CAPPED_ROWS, 999999, 0, {0, 0, 0, 0, 0}, 0, 0x4a, 0x66},
    {0x164, 0, 3, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x4b, 0x67},
    {0x163, 0, 4, PLAIN_ENTRY_KIND_SIXTIETHS_ROWS, 0, 0, {1200, 1200, 1200, 1200, 1200}, 0, 0x50, 0x6c},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x155, 0, 5, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x161, 0, 6, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3b, 0x57},
    {0x162, 0, 7, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3a, 0x56},
    {0x15e, 0, 8, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x48, 0x64},
    {0x15c, 0, 9, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x43, 0x5f},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x154, 0, 10, PLAIN_ENTRY_KIND_SINGLE_ROW, 9999, 1, {12, 0, 0, 0, 0}, 0, 0x40, 0x5c},
    {0x15d, 0, 11, PLAIN_ENTRY_KIND_SINGLE_ROW, 9999, 1, {10, 0, 0, 0, 0}, 0, 0x41, 0x5d},
    {0x15f, 0, 12, PLAIN_ENTRY_KIND_SINGLE_ROW, 9999, 1, {10, 0, 0, 0, 0}, 0, 0x53, 0x6f},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 13, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3c, 0x58},
    {0x158, 0, 14, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3e, 0x5a},
    {0x15a, 1, 15, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3d, 0x59},
    {0x156, 0, 16, PLAIN_ENTRY_KIND_CAPPED_ROWS, 999999, 0, {0, 0, 0, 0, 0}, 0, 0x51, 0x6d},
    {0x160, 0, 17, PLAIN_ENTRY_KIND_CAPPED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x3f, 0x5b},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
    {0x159, 0, 255, PLAIN_ENTRY_KIND_PREFIXED_ROWS, 9999, 0, {0, 0, 0, 0, 0}, 0, 0x38, 0x54},
};
u8 gIsValueTableWriteRequested;
u8 gUnreadIsPopupScreenSaved;
u8 gPickedLevelImageGroupPlusOne;
s32 gSelectedEntryGroup;
s32 gPickedPlainEntryKind;
s32 gCurrentEntryIndex;
s32 gSelectedLevel;
u16 gPickedObjectId;
PlainEntryCell gPickedPlainEntryCell;
s32 data_ov130_021395fc;

void ResetMenuArchivesAndSound(void) {
    data_ov130_021395fc = 0;
    gSelectedEntryGroup = 0;
    gPickedRecordIndex = -1;
    UnloadArchiveSlotsLoadedFromFile();
    StopMusic(0);
    StopAndStartOutputEffect();
    ClearUnreadSoundEngineByte();
    SetMenuLevel(0);
    gIsSoundGroupSetUp = 0;
}

BOOL TryEndWirelessResetAndRequestTitle(void) {
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;
    u8 connectionState = gConnectionState;
    if (connectionState != 0) {
        if (connectionState != CONNECTION_STATE_SHUT_DOWN) {
            isStateNotZeroOrNine = TRUE;
        }
    }
    if (isStateNotZeroOrNine != 0) {
        if (connectionState != 8) {
            isStateNotZeroEightOrNine = TRUE;
        }
    }
    if (isStateNotZeroEightOrNine != 0) {
        ShutDownConnection();
    }
    if (ConnectionMB_IsMultiBootChild() != 0) {
        return FALSE;
    }
    ResetMenuArchivesAndSound();
    RequestObjectIfChangedWithValue(0x148, 0, 0);
    return TRUE;
}

void SetupSoundGroupByCode(s32 musicId) {
    s32 groupId;
    switch (musicId) {
        case 11:
            groupId = 8;
            break;
        case 6:
            groupId = 9;
            break;
        case 13:
            groupId = 10;
            break;
        case 12:
            groupId = 11;
            break;
        case 5:
            groupId = 12;
            break;
        case 8:
            groupId = 13;
            break;
        case 10:
            groupId = 14;
            break;
        case 9:
            groupId = 15;
            break;
        case 7:
            groupId = 16;
            break;
        case 14:
            groupId = 17;
            break;
        case 15:
            groupId = 18;
            break;
        case 29:
            groupId = 19;
            break;
        case 30:
            groupId = 20;
            break;
        default:
            return;
    }
    SetupSoundGroupWithOne(groupId);
}

void LoadNextObjectArchivesAndSoundGroup(s32 a) {
    u16 previousObjectId = gLoadedObjectId;
    u16 nextObjectId = gNextObjectId;
    KindTableRecord *nextKindRecord = NULL;
    if (previousObjectId != nextObjectId) {
        nextKindRecord = gKindRecordsByNumber[nextObjectId];
        if (previousObjectId == 0x181) {
            TryLoadArchiveSlotList(nextKindRecord->mArchiveSlotList, 0, NULL);
        } else {
            TryReloadArchiveSlotList(nextKindRecord->mArchiveSlotList,
                                     gKindRecordsByNumber[previousObjectId]->mArchiveSlotList, 1, NULL);
        }
        gLoadedObjectId = nextObjectId;
    }
    if (ConnectionMB_IsMultiBootChild() == 0) {
        return;
    }
    if (nextKindRecord == NULL) {
        return;
    }
    SetupSoundGroupByCode(nextKindRecord->mMusicId);
}

s32 QueueNextObjectArchiveLoad(void) {
    return RunOrQueueCallbackWithStage(LoadNextObjectArchivesAndSoundGroup, 0, 10, 1);
}

void SetupSoundGroup5Callback(s32 a) {
    SetupSoundGroupWithOne(5);
}

s32 GetStartPressedBit(s32 entryIndex) {
    return gParticipantInputBits[entryIndex].mPressedBits & DOWN_AND_PRESSED_BITS_START;
}

u8 GetRecordTableIndex(s32 recordIndex) {
    return gPlainEntryCells[recordIndex].mTableIndex;
}

void PackRecordDefaultValues(void) {
    s32 recordIndex;
    s32 valueIndex;
    for (recordIndex = 0; recordIndex < 36; recordIndex++) {
        for (valueIndex = 0; valueIndex < 5; valueIndex++) {
            u32 tableIndex = GetRecordTableIndex(recordIndex);
            if (tableIndex != 255) {
                PackTableValue(tableIndex, valueIndex, gPlainEntryCells[recordIndex].mDefaultValues[valueIndex]);
            }
        }
    }
}

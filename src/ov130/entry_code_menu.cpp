#include "ov130/hub_screen.h"
#include "ov130/picked_entry_screen.h"
#include "types.h"
#include "ov130/sound_engine.h"
#include "ov130/object_archive_loading.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov130/frame_sequence.h"
#include "ov130/model_render_default_scale.h"
#include "main/screen_oam.h"
#include "main/entry_menu_bg_data.h"
#include "main/display_and_geometry_init.h"
#include "main/sub_screen_animation.h"
#include "main/file_slot.h"
#include "main/nameplate_screen.h"
#include "main/minigames_text_screen.h"
#include "main/second_startup_screen.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/halt_screen_and_irq_wait.h"
#include "main/file_slot_loading.h"
#include "main/kind_overlays.h"
#include "main/sub_oam_entries.h"
#include "main/unk_types.h"
#include "main/end_fade_process.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02046644.h"
#include "ov130/window_fade.h"
#include "ov130/entry_code_menu.h"
#include "main/file_loading.h"
#include "main/set_next_and_loaded_object_id.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02066e98.h"
#include "main/connection_callback_queue.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "autoload_2/process_create_delete.h"
#include "main/remembered_game_state.h"
#include "ov130/unk_types.h"
#include "ov130/entry_cell_tables.h"
#include "ov130/entry_menu_screen.h"

ProcessKind gKindRecord338 = {CreateEntryCodeMenu, 0x152, 0x152};

u16 gMenuEntryCodes[27] = {
    0x166, 0x169, 0x180, 0x16d, 0x16e, 0x16f, 0x171, 0x172, 0x167, 0x168, 0x16a, 0x16c, 0x170, 0x175,
    0x174, 0x173, 0x176, 0x177, 0x178, 0x179, 0x17a, 0x17b, 0x17c, 0x17d, 0x17e, 0x17f, 0x148,
};

Process *CreateEntryCodeMenu(void) {
    return new EntryCodeMenu();
}

void EntryCodeMenu::SetEntryCount() {
    mEntryCount = 27;
}

char *EntryCodeMenu::GetEntryText(s32 entryIndex) {
    char *labels[27] = {
        "HANACHAN",    "SNOWBALL", "LUIGI",    "COIN",       "MEMORY",  "BOMROOM", "PACHINKO", "TAMAIRE",   "JUMP",
        "JUMP2",       "AMIDA",    "FLOWER",   "BOMTHROW",   "SPEED",   "CARD",    "TERESA",   "BLACKJACK", "PANEL",
        "TRAMPOLINE2", "MOGURA",   "TAMAYOKE", "INDIPORKER", "RIVERSI", "BALLOON", "SNOWWAR",  "MCARLO",    "TITLE",
    };
    return labels[entryIndex];
}

void EntryCodeMenu::RequestEntryScene(s32 entryIndex) {
    BOOL isStateNotZeroEightOrNine = FALSE;
    BOOL isStateNotZeroOrNine = FALSE;
    u16 entryCode = gMenuEntryCodes[entryIndex];
    if (gConnectionState != 0 && gConnectionState != CONNECTION_STATE_SHUT_DOWN) {
        isStateNotZeroOrNine = TRUE;
    }
    if (isStateNotZeroOrNine != 0 && gConnectionState != CONNECTION_STATE_NOP_HANDLER) {
        isStateNotZeroEightOrNine = TRUE;
    }
    if (isStateNotZeroEightOrNine != 0) {
        if (entryCode == 328 || entryCode == 0x14e) {
            return;
        }
    }
    if (entryCode == 328 || entryCode == 0x14e) {
        SetObjectFadeActiveAndStopped();
        RequestObjectIfChangedWithValue(entryCode, 0, 0);
    } else {
        SetActiveObjectFade(&gWindowFade);
        gWindowFade.RequestFadeKind(0);
        gIsWindowFadePending = 1;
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

s32 EntryCodeMenu::TryInitOnCreate() {
    gMainDispcntFlags |= 16;
    u8 savedValue = gIsWindowFadePending;
    gIsSubBgCaptureSetUp = 0;
    if (savedValue != 0) {
        SetActiveObjectFade(&gWindowFade);
    }
    gIsWindowFadePending = 0;
    SetIrqsPerFrame(1);
    return 1;
}

s32 EntryCodeMenu::Release() {
    if (IsKindNumberWithoutOverlay(gRequestedObjectId) == 0 && gRequestedObjectId != 0x151) {
        ClearUnreadSoundEngineByte();
        UnloadUnloadableArchiveSlotList();
    }
    return 1;
}

#pragma once

#include "types.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "ov130/entry_menu_screen.h"

struct ProcessKind;

extern ProcessKind gKindRecord338;

class Process;

Process *CreateEntryCodeMenu(void);

class EntryCodeMenu : public EntryMenuScreen {
public:
    EntryCodeMenu() {}
    virtual ~EntryCodeMenu() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void SetEntryCount();
    virtual char *GetEntryText(s32 entryIndex);
    virtual void RequestEntryScene(s32 entryIndex);
};

extern u16 gMenuEntryCodes[];

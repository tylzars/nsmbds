#pragma once

#include "types.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

extern void *gShotImages[];
extern void *gMultiThrownShotImageEntryLists[];
extern void *gMultiThrownShotRotatedEntryLists[];

// code_02120338_ov129
extern s32 gShotImageForPlayerIndex1[];

extern s32 gShotImageForPlayerIndex0[];
extern s32 gThrownShotRotatedEntriesKind3[];
extern s32 gThrownShotRotatedEntriesKind2[];
extern s32 gThrownShotRotatedEntriesKind1[];
extern s32 gThrownShotRotatedEntriesKind0[];
extern s32 gMultiThrownShotImageEntryList30[];
extern s32 gMultiThrownShotImageEntryList24[];
extern s32 gMultiThrownShotImageEntryList29[];
extern s32 gMultiThrownShotImageEntryList31[];
extern s32 gMultiThrownShotImageEntryList27[];
extern s32 gMultiThrownShotImageEntryList26[];
extern s32 gMultiThrownShotImageEntryList25[];
extern s32 gMultiThrownShotImageEntryList12[];
extern s32 gMultiThrownShotImageEntryList23[];
extern s32 gMultiThrownShotImageEntryList22[];
extern s32 gMultiThrownShotImageEntryList21[];
extern s32 gMultiThrownShotImageEntryList19[];
extern s32 gMultiThrownShotImageEntryList3[];
extern s32 gMultiThrownShotImageEntryList18[];
extern s32 gMultiThrownShotImageEntryList17[];
extern s32 gMultiThrownShotImageEntryList16[];
extern s32 gMultiThrownShotImageEntryList15[];
extern s32 gMultiThrownShotImageEntryList14[];
extern s32 gMultiThrownShotImageEntryList13[];
extern s32 gMultiThrownShotImageEntryList4[];
extern s32 gMultiThrownShotImageEntryList11[];
extern s32 gMultiThrownShotImageEntryList10[];
extern s32 gMultiThrownShotImageEntryList9[];
extern s32 gMultiThrownShotImageEntryList8[];
extern s32 gMultiThrownShotImageEntryList7[];
extern s32 gMultiThrownShotImageEntryList6[];
extern s32 gMultiThrownShotImageEntryList5[];
extern s32 gMultiThrownShotImageEntryList20[];
extern s32 gMultiThrownShotImageEntryList28[];
extern s32 gMultiThrownShotImageEntryList2[];
extern s32 gMultiThrownShotImageEntryList1[];
extern s32 gMultiThrownShotImageEntryList0[];

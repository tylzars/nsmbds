#include "ov128/roamer_trap_scene.h"
#include "ov128/roamer_start_kind_by_pattern.h"
#include "ov128/ribbon_scene.h"
#include "ov128/ribbon_scene_side_blink_oam_entries.h"
#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/ribbon.h"
#include "ov128/ribbon_set.h"
#include "ov128/ribbon_character.h"
#include "ov128/jump_scene.h"
#include "ov128/find_scene.h"
#include "ov128/chain.h"
#include "ov128/dasher_image_entries.h"
#include "ov128/roamer_trap_scene_dasher_end_pose_images.h"
#include "ov128/grid_scene.h"
#include "autoload_2/vector.h"

// Defined apart from the file that reads it: the order of that file's data shows it is not made there.
const s32 gRoamerStartKindByPattern[15] = {0, 0, 2, 0, 0, 2, 0, 2, 0, 0, 2, 0, 2, 0, 0};

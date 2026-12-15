#pragma once

#include "types.h"
#include "ov127/mic_sampling.h"
#include "main/file_slot.h"
#include "ov127/unk_types.h"
#include "ov127/scene.h"
#include "ov127/dealer.h"
#include "main/byte_exchange.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "code_0204430c.h"
#include "main/slot_players.h"
#include "main/second_startup_screen.h"
#include "code_0204baf0.h"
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
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

class Camera;
struct OamMatrixRecord;

// DrawNumberByDivision alignment: the digit cells are centered on drawX.
#define NUMBER_ALIGNMENT_CENTERED_ON_X 0

// DrawNumberByDivision alignment: the last digit is drawn at drawX and the others to its left.
#define NUMBER_ALIGNMENT_LAST_DIGIT_AT_X 1

// DrawNumberByDivision alignment: the first digit is drawn at drawX and the others to its right.
#define NUMBER_ALIGNMENT_FIRST_DIGIT_AT_X 2

void DrawSixDigitNumber(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);

void DrawFourDigitNumberWithMatrix(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 scale, u16 angle,
                                   s32 glyphBase);

void DrawNumberByDivision(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
void DrawNumberPlusOneAndEntry(s32 valueMinusOne, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawEntryByIndex(s32 entryIndex, s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void DrawCenteredTimerAndEntry(s32 value);
void DrawMultiEntryList2(s32 drawX, s32 drawY, s32 drawMode, s32 drawArg);
void StartLiveSceneState(s32 state);

s32 GetPlayerInOrder(s32 slot);
s32 ComputeSoundPanFromCenterX(s32 centerOffset);

void StartSoundWithPitchAndPanFromX(s32 soundId, s32 centerOffset, s32 pitch);
void StartSoundWithIdOffsetAndPanFromX(s32 offsetIndex, s32 soundId, s32 centerOffset);
void StartSoundWithPanFromX(s32 soundId, s32 centerOffset);

class LiveScene;

extern LiveScene *gLiveScene;
extern Camera *gCurrentCamera;
extern Camera *gFirstCamera;
extern Camera *gSecondCamera;
extern s32 gPlayerOrder[4];
extern OamMatrixRecord gSubOamCopy[128];

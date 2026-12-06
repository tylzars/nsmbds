#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "main/code_0200a234.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_020018ec.h"
#include "main/code_0202509c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffc968.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"

UnkStruct_020ce2dc *func_ov128_020d0e7c(void);
void DrawRiseMarker(void);
void UpdateRiseMarker(s32 *a);
void StartRiseMarker(s32 markerX, s32 markerY);
void ClearRiseMarker(void);
void DrawDropMarkers(void);
void UpdateDropMarkers(void);
void AddDropMarker(s32 markerX, s32 markerY);
void ClearInactiveDropMarkers(void);

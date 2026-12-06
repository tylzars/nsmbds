#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "main/code_0200a234.h"
#include "code_01ffc918.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02045760.h"
#include "code_02044cc8.h"

void RefreshLaunchAndGravity(s32 speedScale);
void DrawCharacters(void);
void AdvanceCharactersAndContacts(void);
void ResetCharacters(void);
void HideLocalCharacterIndicator(void);
void ShowLocalCharacterIndicator(void);
BOOL DoAllCharactersHidden(void);

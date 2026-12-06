#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "main/code_02023f80.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_0206320c.h"
#include "code_0205803c.h"
#include "code_020580c4.h"

void SetupSubObjAndBgBanks(void);
void UploadSubOamEntries(void);
void InitSubOamEntries(void);
void SetupSubObjBanksAndCapture(void);
void SetupSubBgBanksAndCapture(void);
void SetOverrideKind(s32 a);
void func_ov128_020bc130(void);
void func_ov128_020bc140(void);

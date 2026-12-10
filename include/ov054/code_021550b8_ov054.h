#pragma once

#include "ov054/unk_types.h"
#include "ov054/code_02153db4_ov054.h"
#include "main/code_02013c00.h"

class Process;

extern const ColliderParams gJumpStepColliderParams;
extern Unk0216d168Fn gJumpStepDefaultFuncEntry;
extern Unk0216d168Fn gJumpStepNopFuncEntry;
extern EntranceColliderFn gEntranceColliderFuncEntry;

void WriteJumpStepNodeScale(NNSG3dRS *a);
void ResolveJumpStepPlayerContact(Collider *a, Collider *b);
Process *CreateJumpStep(void);

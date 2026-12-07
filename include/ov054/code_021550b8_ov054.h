#pragma once

#include "ov054/unk_types.h"
#include "ov054/code_02153db4_ov054.h"
#include "main/code_02013c00.h"

class Process;

extern const ColliderParams data_ov054_0216c06c;
extern Unk0216d168Fn data_ov054_02171750;
extern Unk0216d168Fn data_ov054_02171758;
extern Unk0216d298Fn gEntranceColliderFuncEntry;

void WriteJumpStepNodeScale(NNSG3dRS *a);
void func_ov054_02155d78(Collider *a, Collider *b);
Process *func_ov054_02155ea4(void);

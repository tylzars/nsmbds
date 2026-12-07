#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;
class ReactiveObject;
class WNegi;

void LoadObjLiftBlockNsbtx(void);
void WriteWNegiNodeRotationZ(NNSG3dRS *a);
void func_ov088_021817c4(WNegi *a, ReactiveObject *b);
void func_ov088_021817fc(WNegi *a, ReactiveObject *b);
void func_ov088_02181834(WNegi *a, ReactiveObject *b);
void func_ov088_02181938(WNegi *a, ReactiveObject *b);
void func_ov088_0218199c(WNegi *a, ReactiveObject *b);
BOOL LoadWNegiFiles(void);
Process *func_ov088_02181be4(void);

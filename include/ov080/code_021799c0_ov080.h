#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;

#pragma once

void WriteGasagosoNodeRotationX(NNSG3dRS *a);

BOOL LoadGasagosoFiles();
Process *func_ov080_0217b880();
BOOL LoadGasagosoFilesWrapper();
Process *CreateGasagosoCreator();

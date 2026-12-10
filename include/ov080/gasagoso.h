#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;

#pragma once

struct ProcessKindRecord;

void WriteGasagosoNodeRotationX(NNSG3dRS *nodeCallbackState);

BOOL LoadGasagosoFiles();
Process *CreateGasagoso();
BOOL LoadGasagosoFilesWrapper();
Process *CreateGasagosoCreator();

extern ProcessKindRecord gGasagosoRecord;

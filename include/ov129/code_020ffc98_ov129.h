#pragma once

#include "types.h"

class Process;

struct FrameSequenceTable;
class BoardScene;

extern FrameSequenceTable gCellSwitchImage;

Process *CreateBoardScene(void);

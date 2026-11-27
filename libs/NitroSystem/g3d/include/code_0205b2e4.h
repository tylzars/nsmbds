#pragma once

#include "types.h"
#include "code_02055adc.h"
#include "code_02057a78.h"
#include "code_02057b94.h"
#include "code_0205339c.h"

#ifdef __cplusplus
extern "C" {
#endif

#define NODE_DATA_MOVE_OMITTED 0x1

typedef struct NNSG3dResNodeData {
    /* 00 */ u16 mFlag;
    /* 02 */ s16 mRotFirst;
    /* 04 */ s16 mTransRotData[8];
} NNSG3dResNodeData;

#define JOINT_RESULT_NO_MOVE 0x4

void getMdlTrans_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif

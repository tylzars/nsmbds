#pragma once

#include "types.h"

typedef struct NNSG3dJntAnmResult NNSG3dJntAnmResult;

#ifdef __cplusplus
extern "C" {
#endif

#define NODE_FLAG_MOVE_OMITTED 0x1

typedef struct NNSG3dResNodeData {
    /* 00 */ u16 mFlag;
    /* 02 */ s16 mRotFirst;
    /* 04 */ s16 mTransRotData[8];
} NNSG3dResNodeData;

#define JOINT_RESULT_BIT_NO_MOVE 0x4

void getMdlTrans_(NNSG3dJntAnmResult *out);

#ifdef __cplusplus
}
#endif

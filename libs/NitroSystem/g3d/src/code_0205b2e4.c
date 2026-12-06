#include "code_0205b2e4.h"
#include "code_02055adc.h"
#include "code_02057b94.h"

extern NNSG3dRS *data_0208feac;

void getMdlTrans_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *rs;
    NNSG3dResDict *nodeInfo;
    u8 *table;
    NNSG3dResNodeData *node;
    const u32 *src;

    rs = data_0208feac;
    nodeInfo = rs->mResNodeInfo;
    table = (u8 *) nodeInfo + nodeInfo->mOfsEntry;
    node = OFFSET_PTR(NNSG3dResNodeData, nodeInfo, *(u32 *) (table + *(u16 *) table * rs->mC[1] + 4));
    if (node->mFlag & NODE_DATA_MOVE_OMITTED) {
        out->mFlag |= JOINT_RESULT_NO_MOVE;
        return;
    }
    src = (const u32 *) node->mTransRotData;
    out->mTrans.x = src[0];
    out->mTrans.y = src[1];
    out->mTrans.z = src[2];
}

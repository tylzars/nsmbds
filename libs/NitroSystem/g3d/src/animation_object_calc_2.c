#include "autoload_3/model_render_state.h"
#include "animation_object_calc_2.h"
#include "linked_list_ops.h"
#include "render_object_resources_5.h"
#include "model_material_set.h"


void getMdlTrans_(NNSG3dJntAnmResult *out) {
    NNSG3dRS *rs;
    NNSG3dResDict *nodeInfo;
    NNSG3dResDictEntryHeader *table;
    NNSG3dResNodeData *node;
    const u32 *src;

    rs = NNS_G3dRS;
    nodeInfo = rs->mResNodeInfo;
    table = PTR_AT(NNSG3dResDictEntryHeader, nodeInfo, nodeInfo->mOfsEntry);
    node = PTR_AT(NNSG3dResNodeData, nodeInfo,
                      PTR_AT(NNSG3dResDictEntryHeader, table, table->mSizeUnit * rs->mC[1])->mUnk_04);
    if (node->mFlag & NODE_FLAG_MOVE_OMITTED) {
        out->mFlag |= JOINT_RESULT_BIT_NO_MOVE;
        return;
    }
    src = (const u32 *) node->mTransRotData;
    out->mTrans.x = src[0];
    out->mTrans.y = src[1];
    out->mTrans.z = src[2];
}

#include "ov008/world_map_node_exit.h"
#include "main/code_0200da60.h"
#include "ov008/world_map.h"

Process *CreateWorldMap(void) {
    return new WorldMap();
}

BOOL WorldMapNodeExit::IsDestinationNodeBitsMatching() {
    u16 nodeBits = gCurrentNodes[mDestinationNodeIndex].mBits;
    if ((u16) (nodeBits & WORLD_MAP_NODE_BIT_DRAWS_MAP_POINT) == 0) {
        return FALSE;
    }
    if ((u16) (nodeBits & WORLD_MAP_NODE_BIT_HAS_COURSE_BITS) == 0) {
        return FALSE;
    }
    if ((u16) (nodeBits & WORLD_MAP_NODE_BIT_SECOND_SCRIPT) != 0 ||
        (u16) (nodeBits & WORLD_MAP_NODE_BIT_FOURTH_SCRIPT) != 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL WorldMapNodeExit::IsExitAndPathBitsMatching() {
    if ((mExitBits & WORLD_MAP_EXIT_BIT_NOT_RANDOM_CHOICE) != 0) {
        return FALSE;
    }
    if ((u8) (gSaveCache.mSecondEntryFlags.mFlagsByEntry[gSaveCache.mWorldIndex][mPathIndex] & 0x40) == 0) {
        if ((u8) (gCurrentPaths[mPathIndex].mBits & WORLD_MAP_PATH_BIT_ZERO_ALPHA) != 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL IsNodeOfOtherRoaming(s32 node, s32 roamingIndex, s32 *roamingNodes) {
    s32 index;

    for (index = 0; index < 2; index++) {
        if (index != roamingIndex) {
            if (node == roamingNodes[index]) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

s32 ComputeExitTableIndex(s32 roamingIndex, s32 recordedExitIndex, s32 pairIndex) {
    return pairIndex + (roamingIndex * 12 + recordedExitIndex) * 2;
}

void WriteRoamingExit(u8 *exitIndices, s32 roamingIndex, s32 recordedExitIndex, u8 *exitTable, u8 *recordedExitNodes,
                      s32 *roamingNodes, s32 avoidOtherRoaming) {
    s32 node;
    s32 pairIndex;

    node = recordedExitNodes[recordedExitIndex];
    if (node == 0xff) {
        return;
    }
    if (avoidOtherRoaming != 0) {
        if (IsNodeOfOtherRoaming(node, roamingIndex, roamingNodes) != 0) {
            return;
        }
    }
    for (pairIndex = 0; pairIndex < 2; pairIndex++) {
        exitIndices[pairIndex] = exitTable[ComputeExitTableIndex(roamingIndex, recordedExitIndex, pairIndex)];
    }
    roamingNodes[roamingIndex] = node;
}

void PickRandomRoamingExit(u8 *exitIndices, s32 roamingIndex, u8 *exitTable, u8 *recordedExitNodes, s32 *roamingNodes,
                           s32 avoidOtherRoaming) {
    s32 filterIndex;
    s32 count;
    s32 countIndex;
    s32 exitsToSkip;
    s32 scanIndex;

    if (avoidOtherRoaming != 0) {
        for (filterIndex = 0; filterIndex < 12; filterIndex++) {
            if (recordedExitNodes[filterIndex] != 0xff) {
                if (IsNodeOfOtherRoaming(recordedExitNodes[filterIndex], roamingIndex, roamingNodes) != 0) {
                    recordedExitNodes[filterIndex] = 0xff;
                }
            }
        }
    }
    count = 0;
    for (countIndex = 0; countIndex < 12; countIndex++) {
        if (recordedExitNodes[countIndex] != 0xff) {
            count++;
        }
    }
    if (count == 0) {
        return;
    }
    exitsToSkip = (count * (AdvanceRandomAndSetCaller() & 0x7fff)) >> 15;
    for (scanIndex = 0; scanIndex < 12; scanIndex++) {
        if (recordedExitNodes[scanIndex] != 0xff) {
            if (exitsToSkip > 0) {
                exitsToSkip--;
            } else {
                WriteRoamingExit(exitIndices, roamingIndex, scanIndex, exitTable, recordedExitNodes, roamingNodes, 0);
                return;
            }
        }
    }
}

void WorldMap::PickRoamingExits() {
    WorldMapNodeExit *exitRecord;
    s32 worldIndex;
    s32 roamingNode;
    s32 secondPairIndex;
    s32 savedNodes[2];
    s32 roamingNodes[2];
    s32 recordedExitCounts[2];
    u8 exitTable[48];
    u8 recordedExitNodes[2][12];
    s32 i;
    u8 *tableCursor;
    s32 nodeIndex;
    s32 exitIndex;
    s32 roamingIndex;
    gWorldMapFlags = gWorldMapFlags | 0x40;
    worldIndex = gSaveCache.mWorldIndex;
    tableCursor = exitTable;
    for (i = 0; i < 2; i++) {
        for (nodeIndex = 0; nodeIndex < 12; nodeIndex++) {
            for (exitIndex = 0; exitIndex < 2; exitIndex++) {
                *(tableCursor++) = 0xff;
            }

            recordedExitNodes[i][nodeIndex] = 0xff;
        }

        for (nodeIndex = 0; nodeIndex < 2; nodeIndex++) {
            mRoamingExitIndices[i][nodeIndex] = 0xff;
        }

        recordedExitCounts[i] = 0;
    }

    secondPairIndex = 1;
    for (i = 0; i < 2; i++) {
        savedNodes[i] = gSaveCache.mRoamingEntries.mEntries[worldIndex][i][0];
        s32 savedNode = savedNodes[i];
        roamingNodes[i] = savedNode;
        roamingNode = savedNode;
        if (roamingNode != 0xff) {
            exitRecord = gCurrentNodes[roamingNode].mRecords;
            nodeIndex = 0;
            for (exitIndex = 0; exitIndex < 4; exitRecord++, exitIndex++) {
                if (exitRecord->mDestinationNodeIndex == WORLD_MAP_NODE_EXIT_LIST_END) {
                    break;
                }
                if (exitRecord->IsExitAndPathBitsMatching() != 0) {
                    if (exitRecord->IsDestinationNodeBitsMatching() != 0) {
                        exitTable[ComputeExitTableIndex(i, nodeIndex, 0)] = exitIndex;
                        recordedExitNodes[i][nodeIndex] = exitRecord->mDestinationNodeIndex;
                        nodeIndex++;
                    } else {
                        WorldMapNodeExit *destinationExit = gCurrentNodes[exitRecord->mDestinationNodeIndex].mRecords;
                        s32 destinationRecordIndex;
                        for (destinationRecordIndex = 0; destinationRecordIndex < 4;
                             destinationExit++, destinationRecordIndex++) {
                            if (destinationExit->mDestinationNodeIndex == WORLD_MAP_NODE_EXIT_LIST_END) {
                                break;
                            }
                            if (destinationExit->IsExitAndPathBitsMatching() != 0 &&
                                destinationExit->IsDestinationNodeBitsMatching() != 0 &&
                                destinationExit->mDestinationNodeIndex != roamingNode) {
                                exitTable[ComputeExitTableIndex(i, nodeIndex, 0)] = exitIndex;
                                exitTable[ComputeExitTableIndex(i, nodeIndex, secondPairIndex)] =
                                    destinationRecordIndex;
                                recordedExitNodes[i][nodeIndex] = destinationExit->mDestinationNodeIndex;
                                nodeIndex++;
                            }
                        }
                    }
                }
            }

            recordedExitCounts[i] = nodeIndex;
        }
    }

    if (recordedExitCounts[0] == 0 || recordedExitCounts[1] == 0) {
        roamingIndex = -1;
        for (i = 0; i < 2; i++) {
            if (recordedExitCounts[i] > 0) {
                roamingIndex = i;
                break;
            }
        }

        if (roamingIndex == -1) {
            return;
        }
        PickRandomRoamingExit(mRoamingExitIndices[roamingIndex], roamingIndex, exitTable,
                              recordedExitNodes[roamingIndex], roamingNodes, 1);
        return;
    }
    if (recordedExitCounts[0] == 1 && recordedExitCounts[1] == 1) {
        for (i = 0; i < 2; i++) {
            WriteRoamingExit(mRoamingExitIndices[i], i, 0, exitTable, recordedExitNodes[i], roamingNodes, i != 0);
        }

        return;
    }
    if (recordedExitCounts[0] == 1 || recordedExitCounts[1] == 1) {
        roamingIndex = -1;
        for (i = 0; i < 2; i++) {
            if (recordedExitCounts[i] == 1) {
                roamingIndex = i;
                break;
            }
        }

        WriteRoamingExit(mRoamingExitIndices[roamingIndex], roamingIndex, 0, exitTable, recordedExitNodes[roamingIndex],
                         roamingNodes, 0);
        roamingIndex = roamingIndex == 0;
        PickRandomRoamingExit(mRoamingExitIndices[roamingIndex], roamingIndex, exitTable,
                              recordedExitNodes[roamingIndex], roamingNodes, 1);
        return;
    }
    for (i = 0; i < 2; i++) {
        PickRandomRoamingExit(mRoamingExitIndices[i], i, exitTable, recordedExitNodes[i], roamingNodes, i != 0);
    }
}

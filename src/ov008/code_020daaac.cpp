#include "ov008/code_020daaac.h"
#include "main/code_0200da60.h"
#include "ov008/code_020d2264.h"

Process *CreateWorldMap(void) {
    return new WorldMap();
}

BOOL Unk020ee424A::func_ov008_020db164() {
    u16 v1 = data_ov008_020ee424[mDestinationNodeIndex].mBits;
    if ((u16) (v1 & 8) == 0) {
        return FALSE;
    }
    if ((u16) (v1 & 1) == 0) {
        return FALSE;
    }
    if ((u16) (v1 & 4) != 0 || (u16) (v1 & 0x40) != 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL Unk020ee424A::func_ov008_020db0f8() {
    if ((mExitBits & 0x10) != 0) {
        return FALSE;
    }
    if ((u8) (data_02088bdc.mSecondEntryFlags.mFlagsByEntry[data_02088bdc.mWorldIndex][mPathIndex] & 0x40) == 0) {
        if ((u8) (data_ov008_020ee3b4[mPathIndex].mBits & 1) != 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL IsNodeOfOtherRoaming(s32 node, s32 b, s32 *c) {
    s32 index;

    for (index = 0; index < 2; index++) {
        if (index != b) {
            if (node == c[index]) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

s32 ComputeExitTableIndex(s32 a, s32 b, s32 c) {
    return c + (a * 12 + b) * 2;
}

void WriteRoamingExit(u8 *a, s32 b, s32 c, u8 *d, u8 *e, s32 *f, s32 g) {
    s32 node;
    s32 v2;

    node = e[c];
    if (node == 0xff) {
        return;
    }
    if (g != 0) {
        if (IsNodeOfOtherRoaming(node, b, f) != 0) {
            return;
        }
    }
    for (v2 = 0; v2 < 2; v2++) {
        a[v2] = d[ComputeExitTableIndex(b, c, v2)];
    }
    f[b] = node;
}

void PickRandomRoamingExit(u8 *a, s32 b, u8 *c, u8 *d, s32 *e, s32 f) {
    s32 v1;
    s32 count;
    s32 v3;
    s32 v4;
    s32 v5;

    if (f != 0) {
        for (v1 = 0; v1 < 12; v1++) {
            if (d[v1] != 0xff) {
                if (IsNodeOfOtherRoaming(d[v1], b, e) != 0) {
                    d[v1] = 0xff;
                }
            }
        }
    }
    count = 0;
    for (v3 = 0; v3 < 12; v3++) {
        if (d[v3] != 0xff) {
            count++;
        }
    }
    if (count == 0) {
        return;
    }
    v4 = (count * (AdvanceRandomAndSetCaller() & 0x7fff)) >> 15;
    for (v5 = 0; v5 < 12; v5++) {
        if (d[v5] != 0xff) {
            if (v4 > 0) {
                v4--;
            } else {
                WriteRoamingExit(a, b, v5, c, d, e, 0);
                return;
            }
        }
    }
}

void WorldMap::PickRoamingExits() {
    Unk020ee424A *p;
    s32 worldIndex;
    s32 w;
    s32 v1;
    s32 v6[2];
    s32 v5[2];
    s32 v4[2];
    u8 v2[48];
    u8 v3[2][12];
    s32 i;
    u8 *q;
    s32 n;
    s32 e;
    s32 r;
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x40;
    worldIndex = data_02088bdc.mWorldIndex;
    q = v2;
    for (i = 0; i < 2; i++) {
        for (n = 0; n < 12; n++) {
            for (e = 0; e < 2; e++) {
                *(q++) = 0xff;
            }

            v3[i][n] = 0xff;
        }

        for (n = 0; n < 2; n++) {
            mRoamingExitIndices[i][n] = 0xff;
        }

        v4[i] = 0;
    }

    v1 = 1;
    for (i = 0; i < 2; i++) {
        v6[i] = data_02088bdc.mRoamingEntries.mEntries[worldIndex][i][0];
        s32 t1 = v6[i];
        v5[i] = t1;
        w = t1;
        if (w != 0xff) {
            p = data_ov008_020ee424[w].mRecords;
            n = 0;
            for (e = 0; e < 4; p++, e++) {
                if (p->mDestinationNodeIndex == 0xff) {
                    break;
                }
                if (p->func_ov008_020db0f8() != 0) {
                    if (p->func_ov008_020db164() != 0) {
                        v2[ComputeExitTableIndex(i, n, 0)] = e;
                        v3[i][n] = p->mDestinationNodeIndex;
                        n++;
                    } else {
                        Unk020ee424A *t = data_ov008_020ee424[p->mDestinationNodeIndex].mRecords;
                        s32 b;
                        for (b = 0; b < 4; t++, b++) {
                            if (t->mDestinationNodeIndex == 0xff) {
                                break;
                            }
                            if (t->func_ov008_020db0f8() != 0 && t->func_ov008_020db164() != 0 &&
                                t->mDestinationNodeIndex != w) {
                                v2[ComputeExitTableIndex(i, n, 0)] = e;
                                v2[ComputeExitTableIndex(i, n, v1)] = b;
                                v3[i][n] = t->mDestinationNodeIndex;
                                n++;
                            }
                        }
                    }
                }
            }

            v4[i] = n;
        }
    }

    if (v4[0] == 0 || v4[1] == 0) {
        r = -1;
        for (i = 0; i < 2; i++) {
            if (v4[i] > 0) {
                r = i;
                break;
            }
        }

        if (r == -1) {
            return;
        }
        PickRandomRoamingExit(mRoamingExitIndices[r], r, v2, v3[r], v5, 1);
        return;
    }
    if (v4[0] == 1 && v4[1] == 1) {
        for (i = 0; i < 2; i++) {
            WriteRoamingExit(mRoamingExitIndices[i], i, 0, v2, v3[i], v5, i != 0);
        }

        return;
    }
    if (v4[0] == 1 || v4[1] == 1) {
        r = -1;
        for (i = 0; i < 2; i++) {
            if (v4[i] == 1) {
                r = i;
                break;
            }
        }

        WriteRoamingExit(mRoamingExitIndices[r], r, 0, v2, v3[r], v5, 0);
        r = r == 0;
        PickRandomRoamingExit(mRoamingExitIndices[r], r, v2, v3[r], v5, 1);
        return;
    }
    for (i = 0; i < 2; i++) {
        PickRandomRoamingExit(mRoamingExitIndices[i], i, v2, v3[i], v5, i != 0);
    }
}

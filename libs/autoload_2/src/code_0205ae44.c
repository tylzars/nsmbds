#include "code_0205ae44.h"

extern NNSG3dRS *data_0208feac;
extern u8 data_020802e0[][4];
extern u8 data_020802e1[][4];
extern u8 data_020802e2[][4];
extern u8 data_020802e3[][4];

extern void func_020671ac(MtxFx33 *a);

void func_0205b280(NNSG3dJntAnmResult *a) {
    NNSG3dRS *rs;
    NNSG3dResDict *nodeInfo;
    u8 *table;
    NNSG3dResNodeData *node;
    u8 *p;
    u8 *c;

    rs = data_0208feac;
    nodeInfo = rs->mResNodeInfo;
    c = rs->mC;
    table = (u8 *) nodeInfo + nodeInfo->mOfsEntry;
    node = OFFSET_PTR(NNSG3dResNodeData, nodeInfo, *(u32 *) (table + *(u16 *) table * c[1] + 4));
    p = (u8 *) node->mTransRotData;
    if (!(node->mFlag & 1)) {
        p += 12;
    }
    if (!(node->mFlag & 2)) {
        if (node->mFlag & 8) {
            p += 4;
        } else {
            p += 16;
        }
    }
    rs->mFuncJntScale(a, p, c, node->mFlag);
}

void func_0205b12c(NNSG3dJntAnmResult *a) {
    NNSG3dRS *rs;
    u32 k;
    NNSG3dResDict *nodeInfo;
    u8 *table;
    NNSG3dResNodeData *node;
    s16 *p;
    s32 x;
    s32 y;

    rs = data_0208feac;
    nodeInfo = rs->mResNodeInfo;
    table = (u8 *) nodeInfo + nodeInfo->mOfsEntry;
    node = OFFSET_PTR(NNSG3dResNodeData, nodeInfo, *(u32 *) (table + *(u16 *) table * rs->mC[1] + 4));
    p = node->mTransRotData;
    if (!(node->mFlag & 1)) {
        p += 6;
    }
    if (!(node->mFlag & 2)) {
        if (node->mFlag & 8) {
            k = (node->mFlag & 0xf0) >> 4;
            x = p[0];
            y = p[1];
            func_020671ac(&a->mRot);
            a->mRot.mElements[k] = (node->mFlag & 0x100) ? -0x1000 : 0x1000;
            a->mRot.mElements[data_020802e0[k][0]] = x;
            a->mRot.mElements[data_020802e1[k][0]] = y;
            a->mRot.mElements[data_020802e2[k][0]] = (node->mFlag & 0x200) ? -y : y;
            a->mRot.mElements[data_020802e3[k][0]] = (node->mFlag & 0x400) ? -x : x;
        } else {
            a->mRot.mElements[0] = node->mRotFirst;
            a->mRot.mElements[1] = p[0];
            a->mRot.mElements[2] = p[1];
            a->mRot.mElements[3] = p[2];
            a->mRot.mElements[4] = p[3];
            a->mRot.mElements[5] = p[4];
            a->mRot.mElements[6] = p[5];
            a->mRot.mElements[7] = p[6];
            a->mRot.mElements[8] = p[7];
        }
    } else {
        a->mFlag |= 2;
    }
}

// non-matching: register allocation differs in the three-to-one blend (the two index registers swapped and the sample kept in r1/r2/r3 for the 64-bit sum), 13 words differ
void func_0205afb4(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d) {
    const u8 *p;
    u32 f;
    u32 n;
    u32 i;
    u32 j;
    u32 k;

    i = b >> 12;
    p = (const u8 *) d + c[1];
    f = c[0];
    if (f & 0xc0000000) {
        n = (f & 0x1fff0000) >> 16;
        if (f & 0x40000000) {
            if (i & 1) {
                if (i > n) {
                    i = (n >> 1) + 1;
                    goto plain;
                }
                k = i >> 1;
                goto avg;
            }
            i >>= 1;
            goto plain;
        }
        if (i & 3) {
            if (i > n) {
                i = (i & 3) + (n >> 2);
                goto plain;
            }
            if (i & 1) {
                if (i & 2) {
                    j = i >> 2;
                    k = j + 1;
                } else {
                    k = i >> 2;
                    j = k + 1;
                }
                if (f & 0x20000000) {
                    *a = (((s16 *) p)[k] * 3 + ((s16 *) p)[j]) >> 2;
                } else {
                    *a = (((s64) ((s32 *) p)[k] << 1) + ((s32 *) p)[k] + ((s32 *) p)[j]) >> 2;
                }
                return;
            }
            k = i >> 2;
            goto avg;
        }
        i >>= 2;
    }
    goto plain;
avg:
    if (f & 0x20000000) {
        *a = (((s16 *) p)[k] + (&((s16 *) p)[k])[1]) >> 1;
    } else {
        *a = (((s32 *) p)[k] >> 1) + ((&((s32 *) p)[k])[1] >> 1);
    }
    return;
plain:
    if (f & 0x20000000) {
        *a = ((s16 *) p)[i];
    } else {
        *a = ((s32 *) p)[i];
    }
}

// non-matching: register allocation differs for f, the multiplier and the shift in the final block (f in r5, the multiplier in r2, the shift in r1), 23 words differ
void func_0205ae44(s32 *a, s32 b, const u32 *c, const Unk01ffad7c *d) {
    const u8 *p;
    u32 f;
    u32 n;
    u32 i;
    s32 x;
    s32 v;
    s32 w;
    s32 m;
    s32 s;

    p = (const u8 *) d + c[1];
    f = c[0];
    i = b >> 12;
    if (i == d->mUnk_4 - 1) {
        if (f & 0xc0000000) {
            if (f & 0x40000000) {
                i = (i & 1) + (i >> 1);
            } else {
                i = (i & 3) + (i >> 2);
            }
        }
        if (d->mUnk_8 & 2) {
            x = b & 0xfff;
            if (f & 0x20000000) {
                v = ((s16 *) p)[i];
                w = ((s16 *) p)[0];
            } else {
                v = ((s32 *) p)[i];
                w = ((s32 *) p)[0];
            }
            *a = v + ((x * (w - v)) >> 12);
        } else if (f & 0x20000000) {
            *a = ((s16 *) p)[i];
        } else {
            *a = ((s32 *) p)[i];
        }
        return;
    }
    if (f & 0xc0000000) {
        n = (f & 0x1fff0000) >> 16;
        if (f & 0x40000000) {
            if (i >= n) {
                i = n >> 1;
                goto plain;
            }
            i >>= 1;
            x = b & 0x1fff;
            m = 2;
            s = 1;
        } else {
            if (i >= n) {
                i = (i & 3) + (i >> 2);
                goto plain;
            }
            i >>= 2;
            x = b & 0x3fff;
            m = 4;
            s = 2;
        }
        goto calc;
    }
plain:
    x = b & 0xfff;
    m = 1;
    s = 0;
calc:
    if (f & 0x20000000) {
        v = ((s16 *) p)[i];
        w = (&((s16 *) p)[i])[1];
    } else {
        v = ((s32 *) p)[i];
        w = (&((s32 *) p)[i])[1];
    }
    *a = (v * m + ((x * (w - v)) >> 12)) >> s;
}

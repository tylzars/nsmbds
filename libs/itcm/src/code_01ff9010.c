#include "code_01ff9010.h"
#include "code_02055adc.h"
#include "code_0205b2e4.h"
#include "code_02066e98.h"
#include "code_01ff8548.h"
#include "code_01ffa244.h"
#include "code_0205803c.h"
#include "code_01ff8f20.h"

typedef struct Unk027e00c8 {
    u8 mUnk_00[0x94];
    u32 mUnk_94;
    u32 mUnk_98;
    u32 mUnk_9c;
} Unk027e00c8;

extern volatile u32 NNS_G3dFlagGXDmaAsync;
extern void (*data_02085488[])(NNSG3dRS *a, void *b, NNSG3dResMatData *c, u32 d);
#include "autoload_3/data_0208feac.h"
#include "autoload_3/data_02092bb0.h"
#include "code_02062530.h"
extern const u32 data_0208029c[];
extern const u8 data_020802bc[][4];
extern const u8 data_020802bd[][4];
extern const u8 data_020802be[][4];
extern const u8 data_020802bf[][4];

void NNS_G3dGeBufferOP_N(u32 command, const void *parameters, u32 parameterCount);
void MI_SendGXCommandAsyncFast(u32 a, void *b, u32 c, void (*d)(u32), u32 e);
struct MtxFx33;
void MI_Zero36B(void *pDest);

static inline NNSG3dResDictEntryHeader *func_01ff9898_inline(NNSG3dResDictEntryHeader *e, u32 i) {
    return OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * i);
}

void NNSi_G3dFuncSbc_NODEDESC(NNSG3dRS *a, u32 b) {
    s32 y;
    s32 z;
    u32 x;
    u32 x2;
    u32 x3;
    u32 t;
    u32 t2;
    u32 h;
    u32 i;
    u32 c;
    u32 n;
    NNSG3dJntAnmResult *r;
    NNSG3dResDictEntryHeader *e;
    NNSG3dResDict *d;
    s16 *f;
    NNSG3dResNodeData *nd;
    s32 l;
    u32 o;
    NNSG3dRenderObj *q;
    s32 w;
    i = a->mC[1];
    n = 4;
    a->mCurrentNodeDesc = i;
    a->mFlag |= 0x10;
    h = a->mFlag;
    if (h & 0x400) {
        if (b == 0x40 || b == 0x60) {
            n++;
        }
        if (b == 0x20 || b == 0x60) {
            n++;
            if (!(h & 0x100)) {
                x = a->mC[4];
                NNS_G3dGeBufferOP_N(0x14, &x, 1);
            }
        }
        a->mC += n;
        return;
    }
    if (b == 0x40 || b == 0x60) {
        if (b == 0x40) {
            x2 = a->mC[4];
        } else {
            x2 = a->mC[5];
        }
        n++;
        if (!(a->mFlag & 0x100)) {
            NNS_G3dGeBufferOP_N(0x14, &x2, 1);
        }
    }
    a->mJntAnmResult = &a->mTmpJntAnmResult;
    c = (a->mCbVecFunc[6]) ? (a->mCbVecTiming[6]) : (0);
    if (c == 1) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[6](a);
        c = (a->mCbVecFunc[6]) ? (a->mCbVecTiming[6]) : (0);
        t = a->mFlag & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        q = a->mRenderObj;
        if (q->mRecJntAnm) {
            r = q->mRecJntAnm + i;
            t = !(a->mFlag & 0x80);
        } else {
            r = &a->mTmpJntAnmResult;
            t = 0;
        }
        if (!t) {
            r->mFlag = 0;
            q = a->mRenderObj;
            if (!q->mAnmJnt || !q->mFuncBlendJnt(r, q->mAnmJnt, i)) {
                d = a->mResNodeInfo;
                o = d->mOfsEntry;
                e = OFFSET_PTR(NNSG3dResDictEntryHeader, d, o);
                e = func_01ff9898_inline(e, i);
                nd = OFFSET_PTR(NNSG3dResNodeData, d, e->mUnk_04);
                f = nd->mTransRotData;
                if (nd->mFlag & 1) {
                    r->mFlag |= 4;
                } else {
                    r->mTrans.x = ((s32 *) f)[0];
                    r->mTrans.y = ((s32 *) f)[1];
                    r->mTrans.z = ((s32 *) f)[2];
                    f += 6;
                }
                l = nd->mFlag;
                if (l & 2) {
                    r->mFlag |= 2;
                } else if (l & 8) {
                    w = (l & 0xf0) >> 4;
                    y = f[0];
                    z = f[1];
                    MI_Zero36B(r->mRot.mElements);
                    f += 2;
                    r->mRot.mElements[w] = (nd->mFlag & 0x100) ? (-0x1000) : (0x1000);
                    r->mRot.mElements[data_020802bc[w][0]] = y;
                    r->mRot.mElements[data_020802bd[w][0]] = z;
                    if (nd->mFlag & 0x200) {
                        z = -z;
                    }
                    r->mRot.mElements[data_020802be[w][0]] = z;
                    if (nd->mFlag & 0x400) {
                        y = -y;
                    }
                    r->mRot.mElements[data_020802bf[w][0]] = y;
                } else {
                    r->mRot.mElements[0] = nd->mRotFirst;
                    r->mRot.mElements[1] = f[0];
                    r->mRot.mElements[2] = f[1];
                    r->mRot.mElements[3] = f[2];
                    r->mRot.mElements[4] = f[3];
                    r->mRot.mElements[5] = f[4];
                    r->mRot.mElements[6] = f[5];
                    r->mRot.mElements[7] = f[6];
                    r->mRot.mElements[8] = f[7];
                    f += 8;
                }
                a->mFuncJntScale(r, f, a->mC, nd->mFlag);
            }
        }
        a->mJntAnmResult = r;
    }
    if (c == 2) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[6](a);
        c = (a->mCbVecFunc[6]) ? (a->mCbVecTiming[6]) : (0);
        t = a->mFlag & 0x40;
    } else {
        t = 0;
    }
    if (!t && !(a->mFlag & 0x100)) {
        a->mFuncJntMtx(a->mJntAnmResult);
    }
    a->mJntAnmResult = 0;
    t2 = 0;
    if (c == 3) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[6](a);
        t2 = a->mFlag & 0x40;
    }
    if (b == 0x20 || b == 0x60) {
        n++;
        if (!t2 && !(a->mFlag & 0x100)) {
            x3 = a->mC[4];
            NNS_G3dGeBufferOP_N(0x13, &x3, 1);
        }
    }
    a->mC += n;
}

void NNSi_G3dFuncSbc_NODE(NNSG3dRS *a) {
    u32 c;
    u32 t;
    u32 i;
    NNSG3dRenderObj *q;

    if (!(a->mFlag & 0x200)) {
        a->mCurrentNode = a->mC[1];
        i = a->mCurrentNode;
        a->mFlag |= 4;
        a->mVisAnmResult = &a->mTmpVisAnmResult;
        c = a->mCbVecFunc[2] ? a->mCbVecTiming[2] : 0;
        if (c == 1) {
            a->mFlag &= ~0x40;
            a->mCbVecFunc[2](a);
            c = a->mCbVecFunc[2] ? a->mCbVecTiming[2] : 0;
            t = a->mFlag & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            q = a->mRenderObj;
            if (!q->mAnmVis || !(q->mHintVisAnmExist[i >> 5] & (1 << (i & 31))) ||
                !q->mFuncBlendVis(a->mVisAnmResult, q->mAnmVis, i)) {
                a->mVisAnmResult->mIsVisible = a->mC[2] & 1;
            }
        }
        if (c == 2) {
            a->mFlag &= ~0x40;
            a->mCbVecFunc[2](a);
            c = a->mCbVecFunc[2] ? a->mCbVecTiming[2] : 0;
            t = a->mFlag & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            if (a->mVisAnmResult->mIsVisible) {
                a->mFlag |= 1;
            } else {
                a->mFlag &= ~1;
            }
        }
        if (c == 3) {
            a->mFlag &= ~0x40;
            a->mCbVecFunc[2](a);
        }
    }
    a->mC += 3;
}

void NNSi_G3dFuncSbc_MTX(NNSG3dRS *a) {
    u32 c;
    u32 t;
    u32 x;
    u32 h;

    h = a->mFlag;
    if (!(h & 0x200) && (h & 1)) {
        c = a->mCbVecFunc[3] ? a->mCbVecTiming[3] : 0;
        if (c == 1) {
            a->mFlag &= ~0x40;
            a->mCbVecFunc[3](a);
            c = a->mCbVecFunc[3] ? a->mCbVecTiming[3] : 0;
            t = a->mFlag & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            x = a->mC[1];
            if (!(a->mFlag & 0x100)) {
                NNS_G3dGeBufferOP_N(0x14, &x, 1);
            }
        }
        if (c == 3) {
            a->mFlag &= ~0x40;
            a->mCbVecFunc[3](a);
        }
    }
    a->mC += 2;
}

void NNSi_G3dFuncSbc_MAT_InternalDefault(NNSG3dRS *a, u32 b, NNSG3dResMatData *c, u32 d) {
    NNSG3dMatAnmResult *r;
    u32 m[7];
    u32 e;
    u32 t;
    u32 *w;
    NNSG3dRenderObj *q;
    NNSG3dMatAnmResult *k;
    NNSG3dResMat *p;
    NNSG3dResDictEntryHeader *g;
    u32 h;
    NNSG3dResDictEntryHeader *f;
    NNSG3dResMatData *md;
    a->mCurrentMat = d;
    a->mFlag |= 8;
    a->mMatAnmResult = &a->mTmpMatAnmResult;
    e = (a->mCbVecFunc[4]) ? (a->mCbVecTiming[4]) : (0);
    if (e == 1) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[4](a);
        e = (a->mCbVecFunc[4]) ? (a->mCbVecTiming[4]) : (0);
        t = a->mFlag & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        k = a->mRenderObj->mRecMatAnm;
        if (k && !(a->mFlag & 0x80)) {
            r = k + d;
        } else {
            if (b == 0x20 || b == 0x40) {
                if (a->mIsMatCached[d >> 5] & 1 << (d & 31)) {
                    if (k) {
                        r = k + d;
                    } else {
                        r = data_0208feb0 + d;
                    }
                    goto done;
                }
            }
            if (k) {
                a->mIsMatCached[d >> 5] |= 1 << (d & 31);
                r = a->mRenderObj->mRecMatAnm + d;
            } else if (b == 0x40) {
                a->mIsMatCached[d >> 5] |= 1 << (d & 31);
                r = data_0208feb0 + d;
            } else {
                r = &a->mTmpMatAnmResult;
            }
            r->mFlag = 0;
            p = a->mResMat;
            g = OFFSET_PTR(NNSG3dResDictEntryHeader, &p->mDict, p->mDict.mOfsEntry);
            f = OFFSET_PTR(NNSG3dResDictEntryHeader, g, g->mSizeUnit * d);
            g = f;
            md = OFFSET_PTR(NNSG3dResMatData, p, g->mUnk_04);
            if (md->mFlag & 0x20) {
                r->mFlag |= 0x20;
            }
            r->mPrmMatColor0 = NNS_G3dGlb.mPrmMatColor0 & ~data_0208029c[c->mFlag >> 6 & 7] |
                               c->mDiffAmb & data_0208029c[c->mFlag >> 6 & 7];
            r->mPrmMatColor1 = NNS_G3dGlb.mPrmMatColor1 & ~data_0208029c[c->mFlag >> 9 & 7] |
                               c->mSpecEmi & data_0208029c[c->mFlag >> 9 & 7];
            r->mPrmPolygonAttr = NNS_G3dGlb.mPrmPolygonAttr & ~c->mPolyAttrMask | c->mPolyAttr & c->mPolyAttrMask;
            r->mPrmTexImage = c->mTexImageParam;
            r->mPrmTexPltt = c->mTexPlttBase;
            if (c->mFlag & 1) {
                w = c->mTexMtxData;
                if (!(c->mFlag & 2)) {
                    r->mScaleST[0] = w[0];
                    r->mScaleST[1] = w[1];
                    w += 2;
                } else {
                    r->mFlag |= 1;
                }
                if (!(c->mFlag & 4)) {
                    r->mSinCosR[0] = *((s16 *) w);
                    r->mSinCosR[1] = *((s16 *) w + 1);
                    w += 1;
                } else {
                    r->mFlag |= 2;
                }
                if (!(c->mFlag & 8)) {
                    r->mTransST[0] = w[0];
                    r->mTransST[1] = w[1];
                } else {
                    r->mFlag |= 4;
                }
                r->mFlag |= 8;
            }
            q = a->mRenderObj;
            if (q->mAnmMat && q->mHintMatAnmExist[d >> 5] & 1 << (d & 31)) {
                q->mFuncBlendMat(r, q->mAnmMat, d);
            }
            if (r->mFlag & 0x18) {
                r->mOrigWidth = c->mOrigWidth;
                r->mOrigHeight = c->mOrigHeight;
                r->mMagW = c->mMagW;
                r->mMagH = c->mMagH;
            }
        }
    done:
        a->mMatAnmResult = r;
    }
    if (e == 2) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[4](a);
        e = (a->mCbVecFunc[4]) ? (a->mCbVecTiming[4]) : (0);
        t = a->mFlag & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        r = a->mMatAnmResult;
        h = r->mPrmPolygonAttr;
        if (h & 0x1f0000) {
            if (r->mFlag & 0x20) {
                r->mPrmPolygonAttr = h & ~0x1f0000;
            }
            a->mFlag &= ~2;
            if (!(a->mFlag & 0x100)) {
                m[0] = 0x293130;
                m[1] = r->mPrmMatColor0;
                m[2] = r->mPrmMatColor1;
                m[3] = r->mPrmPolygonAttr;
                m[4] = 0x2b2a;
                m[5] = r->mPrmTexImage;
                m[6] = r->mPrmTexPltt;
                NNS_G3dGeBufferOP_N(m[0], &m[1], 6);
                if (r->mFlag & 0x18) {
                    a->mFuncTexMtx(r);
                }
            }
        } else {
            a->mFlag |= 2;
        }
    }
    if (e == 3) {
        a->mFlag &= ~0x40;
        a->mCbVecFunc[4](a);
    }
}

void NNSi_G3dFuncSbc_MAT(NNSG3dRS *renderState, void *option) {
    u32 h;
    NNSG3dResMat *d;
    NNSG3dResDictEntryHeader *e;
    NNSG3dResMatData *f;
    u32 c;

    h = renderState->mFlag;
    if ((h & 0x200) == 0) {
        c = *(&renderState->mC[1]);
        if ((h & 1) != 0 || (h & 8) == 0 || c != renderState->mCurrentMat) {
            d = renderState->mResMat;
            e = OFFSET_PTR(NNSG3dResDictEntryHeader, &d->mDict, d->mDict.mOfsEntry);
            f = OFFSET_PTR(NNSG3dResMatData, d, OFFSET_PTR(NNSG3dResDictEntryHeader, e, e->mSizeUnit * c)->mUnk_04);
            data_02085488[f->mItemTag](renderState, option, f, c);
        }
    }
    renderState->mC += 2;
}

void NNS_G3dGeWaitSendDL(void) {
    while (NNS_G3dFlagGXDmaAsync != 0) {
    }
}

void NNS_G3dGeSendDL(u32 *commands, u32 commandLength) {
    if (commandLength < 0x100 || data_02085714 == -1) {
        NNS_G3dGeBufferOP_N(commands[0], commands + 1, (commandLength >> 2) - 1);
        return;
    }
    NNS_G3dGeFlushBuffer();
    NNS_G3dFlagGXDmaAsync = 1;
    if (data_02092bb8 != 0) {
        MI_SendGXCommandAsyncFast(data_02085714, commands, commandLength, (void (*)(u32)) func_01ff8714,
                                  (u32) &NNS_G3dFlagGXDmaAsync);
    } else {
        MI_SendGXCommandAsync(data_02085714, commands, commandLength, (void (*)(u32)) func_01ff8714,
                              (u32) &NNS_G3dFlagGXDmaAsync);
    }
}

void NNS_G3dGeFlushBuffer(void) {
    if (NNS_G3dFlagGXDmaAsync != 0) {
        NNS_G3dGeWaitSendDL();
    }
    if (NNS_G3dGeBuffer != 0 && NNS_G3dGeBuffer->mUnk_00 != 0) {
        MIi_CpuSend32(NNS_G3dGeBuffer->mUnk_04, (void *) 0x04000400, NNS_G3dGeBuffer->mUnk_00 << 2);
        NNS_G3dGeBuffer->mUnk_00 = 0;
    }
}

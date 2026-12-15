#include "code_02058424.h"
#include "registers.h"
#include "code_01ff8f20.h"
#include "code_01ff9010.h"
#include "code_01ff9cd8.h"
#include "code_02057f10.h"
#include "code_02058bb4.h"
#include "code_02066e98.h"
#include "code_02059220.h"
#include "code_01ffc3d8.h"
#include "code_02057a78.h"
#include "code_02057b60.h"
#include "code_01ffc9dc.h"
#include "code_01ffbbe0.h"
#include "code_01ffc378.h"
#include "code_0205768c.h"
#include "code_02057a8c.h"
#include "code_0205a340.h"
#include "code_0205a050.h"
#include "code_02057b94.h"
#include "autoload_3/model_render_scale_cache_and_state_records.h"
#include "autoload_3/geometry_buffer_state.h"
#include "code_0205803c.h"
#include "code_0205a094.h"
#include "code_02055adc.h"
#include "code_020625d8.h"
#include "code_02061d7c.h"
#include "code_020580c4.h"

extern s32 data_027e01a8[];

s32 gPrjMapTexImageParamCommand[2] = {0x2a, 0};
s32 gEnvMapTexImageParamCommand[2] = {0x2a, 0};
void *NNS_G3dFuncSbcMatTable[4] = {NNSi_G3dFuncSbc_MAT_InternalDefault, NULL, NULL, NULL};
s32 gPrjMapTextureMtx[16] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x10000, 0, 0, 0, 0, 0x10000};
void *NNS_G3dFuncSbcShpTable[4] = {NNSi_G3dFuncSbc_SHP_InternalDefault, NULL, NULL, NULL};
s32 data_020854e8[18] = {0x1b171012, 1, 2, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0, 0, 0};
s32 data_02085530[18] = {0x1b171012, 1, 2, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0x1000, 0, 0, 0, 0, 0, 0};
void *NNS_G3dFuncSbcTable[32] = {NNSi_G3dFuncSbc_NOP,      NNSi_G3dFuncSbc_RET,    NNSi_G3dFuncSbc_NODE,
                           NNSi_G3dFuncSbc_MTX,      NNSi_G3dFuncSbc_MAT,    NNSi_G3dFuncSbc_SHP,
                           NNSi_G3dFuncSbc_NODEDESC, NNSi_G3dFuncSbc_BB,     NNSi_G3dFuncSbc_BBY,
                           NNSi_G3dFuncSbc_NODEMIX,  NNSi_G3dFuncSbc_CALLDL, NNSi_G3dFuncSbc_POSSCALE,
                           NNSi_G3dFuncSbc_ENVMAP,   NNSi_G3dFuncSbc_PRJMAP};

void NNS_G3dMdlSetMdlDiffAll(NNSG3dResMdl *mdl, u32 color) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlDiff(mdl, i, color);
    }
}

void NNS_G3dMdlSetMdlAmbAll(NNSG3dResMdl *mdl, u32 color) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlAmb(mdl, i, color);
    }
}

void NNS_G3dMdlSetMdlLightEnableFlagAll(NNSG3dResMdl *mdl, u32 light) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlLightEnableFlag(mdl, i, light);
    }
}

void NNS_G3dMdlSetMdlPolygonModeAll(NNSG3dResMdl *mdl, u32 polyMode) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlPolygonMode(mdl, i, polyMode);
    }
}

extern void (*NNS_G3dSendTexSRT_FuncArray[])(Unk02059950T *a);
extern void *(*gAllocTextureVramKeyFunc)(u32 a, u32 b, u32 c);
extern void *(*gAllocPaletteVramKeyFunc)(u32 a, u32 b, u32 c);
extern void (*NNS_GfdDefaultFuncFreePlttVram)(void *a);
extern void (*NNS_GfdDefaultFuncFreeTexVram)(void *a);

void NNS_G3dMdlSetMdlPolygonIDAll(NNSG3dResMdl *mdl, u32 polygonId) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlPolygonID(mdl, i, polygonId);
    }
}

void NNS_G3dMdlSetMdlAlphaAll(NNSG3dResMdl *mdl, u32 alpha) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlAlpha(mdl, i, alpha);
    }
}

void NNS_G3dMdlSetMdlFogEnableFlagAll(NNSG3dResMdl *mdl, s32 flag) {
    u32 i;

    for (i = 0; i < mdl->mInfo.mNumMat; i++) {
        NNS_G3dMdlSetMdlFogEnableFlag(mdl, i, flag);
    }
}

void NNS_G3dGetCurrentMtx(void *pos, void *vec) {
    s32 m[16];

    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    if (pos != 0) {
        while (G3X_GetClipMtx(m) != 0) {
        }
        MTX_Copy44To43_((const MtxFx44 *) m, pos);
    }
    if (vec != 0) {
        while (G3X_GetVectorMtx(vec) != 0) {
        }
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_MODE = 2;
}

void NNS_G3dInit(void) {
    G3X_Init();
    NNS_G3dGlbInit();
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x80000000;
}

BOOL NNS_G3dResDefaultSetup(u32 *file) {
    void *tex;
    u32 v7;
    u32 v6;
    u32 vl;
    BOOL fb;
    BOOL f9;
    BOOL f8;

    switch (file[0]) {
        case 0x30444d42:
        case 0x30585442:
            fb = 1;
            f9 = 1;
            f8 = 1;
            tex = NNS_G3dGetTex((NNSG3dResFileHeader *) file);
            if (tex != 0) {
                v7 = NNS_G3dTexGetRequiredSize(tex);
                v6 = NNS_G3dTex4x4GetRequiredSize(tex);
                vl = NNS_G3dPlttGetRequiredSize(tex);

                if (v7 != 0) {
                    v7 = (u32) gAllocTextureVramKeyFunc(v7, 0, 0);
                    if (v7 == 0) {
                        fb = 0;
                    }
                } else {
                    v7 = 0;
                }
                if (v6 != 0) {
                    v6 = (u32) gAllocTextureVramKeyFunc(v6, 1, 0);
                    if (v6 == 0) {
                        f9 = 0;
                    }
                } else {
                    v6 = 0;
                }
                if (vl != 0) {
                    vl = (u32) gAllocPaletteVramKeyFunc(vl, ((u16 *) tex)[16] & 0x8000, 0);
                    if (vl == 0) {
                        f8 = 0;
                    }
                } else {
                    vl = 0;
                }
                if (!fb || !f9 || !f8) {
                    NNS_GfdDefaultFuncFreePlttVram((void *) vl);
                    NNS_GfdDefaultFuncFreeTexVram((void *) v6);
                    NNS_GfdDefaultFuncFreeTexVram((void *) v7);
                    return 0;
                }
                NNS_G3dTexSetTexKey(tex, v7, v6);
                NNS_G3dPlttSetPlttKey(tex, vl);
                NNS_G3dTexLoad(tex, 1);
                NNS_G3dPlttLoad(tex, 1);
            }
            if (file[0] == 0x30444d42) {
                void *m = NNS_G3dGetMdlSet((const NNSG3dResFileHeader *) file);

                if (tex != 0) {
                    NNS_G3dBindMdlSet(m, tex);
                }
            }
            return 1;
        case 0x30415642:
        case 0x30414d42:
        case 0x30414342:
        case 0x30415442:
        case 0x30505442:
            return 1;
        default:
            return 0;
    }
}

void NNS_G3dGeUseFastDma(s32 enabled) {
    NNS_G3dFlagUseFastDma = enabled;
}

void NNS_G3dDraw1Mat1Shp(NNSG3dResMdl *resMdl, s32 matId, s32 shpId, s32 sendMat) {
    u32 w[7];
    Unk02059950T t;
    u32 s0[3];
    u32 s1[3];
    NNSG3dResMat *p;
    NNSG3dResDictEntryHeader *dd;
    Unk0205a094E *e;
    NNSG3dResMatData *k;
    u32 *q;
    u8 *r;
    NNSG3dResDictEntryHeader *dd2;
    Unk0205a094E *e2;
    s32 *rr;

    u32 v;
    void (*fn)(Unk02059950T *resMdl);
    s32 x = resMdl->mInfo.mPosScale;
    s32 y;

    if (x != 0x1000) {
        s0[0] = x;
        s0[1] = x;
        s0[2] = x;
        NNS_G3dGeBufferOP_N(27, s0, 3);
    }
    if (sendMat != 0) {
        p = PTR_AT(NNSG3dResMat, resMdl, resMdl->mOfsMat);
        dd = PTR_AT(NNSG3dResDictEntryHeader, &p->mDict, p->mDict.mOfsEntry);
        e = PTR_AT(Unk0205a094E, dd, dd->mSizeUnit * matId);
        k = PTR_AT(NNSG3dResMatData, p, e->mUnk_04);
        if ((k->mPolyAttr & 0x1f0000) == 0) {
            return;
        }
        w[0] = 0x293130;
        w[1] = k->mDiffAmb;
        w[2] = k->mSpecEmi;
        v = k->mPolyAttr;
        w[3] = v;
        if (k->mFlag & 0x20) {
            w[3] = v & ~0x1f0000;
        }
        w[4] = 0x2b2a;
        w[5] = k->mTexImageParam;
        w[6] = k->mTexPlttBase;
        NNS_G3dGeBufferOP_N(w[0], &w[1], 6);
        if (k->mFlag & 1) {
            fn = NNS_G3dSendTexSRT_FuncArray[resMdl->mInfo.mTexMtxMode];
            t.mUnk_00 = 8;
            t.mUnk_2c = k->mOrigWidth;
            t.mUnk_2e = k->mOrigHeight;
            t.mUnk_30 = k->mMagW;
            t.mUnk_34 = k->mMagH;
            q = k->mTexMtxData;
            if (!(k->mFlag & 2)) {
                t.mUnk_18 = q[0];
                t.mUnk_1c = q[1];
                q += 2;
            } else {
                t.mUnk_00 |= 1;
            }
            if (!(k->mFlag & 4)) {
                t.mUnk_20 = ((s16 *) q)[0];
                t.mUnk_22 = ((s16 *) q)[1];
                q = (u32 *) ((s16 *) q + 2);
            } else {
                t.mUnk_00 |= 2;
            }
            if (!(k->mFlag & 8)) {
                t.mUnk_24 = q[0];
                t.mUnk_28 = q[1];
            } else {
                t.mUnk_00 |= 4;
            }
            fn(&t);
        }
    }
    r = (u8 *) resMdl + resMdl->mOfsShp;
    dd2 = (NNSG3dResDictEntryHeader *) (r + *(u16 *) (r + 6));
    e2 = PTR_AT(Unk0205a094E, dd2, dd2->mSizeUnit * shpId);
    rr = (s32 *) (r + e2->mUnk_04);
    NNS_G3dGeSendDL(PTR_AT(u32, rr, rr[2]), rr[3]);
    y = resMdl->mInfo.mInvPosScale;
    if (y != 0x1000) {
        s1[0] = y;
        s1[1] = y;
        s1[2] = y;
        NNS_G3dGeBufferOP_N(27, s1, 3);
    }
}

void SbcUpdateHintVec_(u32 *a, NNSG3dAnmObj *b) {
    s32 i;
    s32 j;

    if (b == 0) {
        return;
    }
    do {
        j = 0;
        for (i = 0; i < b->mNumMapData; i++) {
            if (b->mMapData[i] & 0x100) {
                a[i >> 5] |= 1 << (i & 31);
            }
        }
        b = b->mNext;
    } while (b != 0);
}

void NNSi_G3dFuncSbc_BB(Unk02058424 *state, u32 mode) {
    u32 l0;
    u32 l4;
    MtxFx44 c;
    MtxFx44 t1;
    MtxFx44 t2;
    u32 n = 2;
    s32 *g0 = (data_020854e8 + 12);
    s32 *g1 = (data_020854e8 + 15);
    u32 st;
    u32 f;

    if (state->mUnk_08 & 0x200) {
        if (mode == 0x40 || mode == 0x60) {
            n++;
        }
        if (mode == 0x20 || mode == 0x60) {
            n++;
        }
        state->mUnk_00 += n;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        n++;
        if (!(state->mUnk_08 & 0x100)) {
            if (mode == 0x40) {
                l0 = state->mUnk_00[2];
            } else {
                l0 = state->mUnk_00[3];
            }
            NNS_G3dGeBufferOP_N(20, &l0, 1);
        }
    }
    st = state->mUnk_28 ? state->mUnk_93 : 0;
    if (st == 1) {
        state->mUnk_08 &= ~0x40;
        state->mUnk_28(state);
        st = state->mUnk_28 ? state->mUnk_93 : 0;
        f = state->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(state->mUnk_08 & 0x100) && f == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&c) != 0) {
        }
        if (NNS_G3dGlb.mFlag & 1) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &t1);
            MTX_Concat44(&c, &t1, &c);
        } else if (NNS_G3dGlb.mFlag & 2) {
            MTX_Copy43To44_(&gCameraMatrix, &t2);
            MTX_Concat44(&c, &t2, &c);
        }
        g0[0] = c.mRows[3].x;
        g0[1] = c.mRows[3].y;
        g0[2] = c.mRows[3].z;
        g1[0] = VEC_Mag((const Vec3 *) &c.mRows[0]);
        g1[1] = VEC_Mag((const Vec3 *) &c.mRows[1]);
        g1[2] = VEC_Mag((const Vec3 *) &c.mRows[2]);
        if (NNS_G3dGlb.mFlag & 1) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_020854e8 + 1, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvWV(), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(data_020854e8 + 3, &reg_G3X_GXFIFO, 60);
        } else if (NNS_G3dGlb.mFlag & 2) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_020854e8 + 1, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(data_020854e8 + 3, &reg_G3X_GXFIFO, 60);
        } else {
            MIi_CpuSend32(data_020854e8, &reg_G3X_GXFIFO, 72);
        }
    }
    if (st != 3) {
        f = 0;
    } else {
        state->mUnk_08 &= ~0x40;
        state->mUnk_28(state);
        f = state->mUnk_08 & 0x40;
    }
    if (mode == 0x20 || mode == 0x60) {
        n++;
        if (f == 0 && !(state->mUnk_08 & 0x100)) {
            l4 = state->mUnk_00[2];
            NNS_G3dGeBufferOP_N(19, &l4, 1);
        }
    }
    state->mUnk_00 += n;
}

void NNSi_G3dFuncSbc_BBY(Unk02058424 *state, u32 mode) {
    u32 l0;
    u32 l4;
    MtxFx44 c;
    MtxFx44 t1;
    MtxFx44 t2;
    u32 n = 2;
    s32 *g0 = (data_02085530 + 12);
    s32 *g1 = (data_02085530 + 15);
    s32 *g2 = (data_02085530 + 3);
    u32 st;
    u32 f;

    if (state->mUnk_08 & 0x200) {
        if (mode == 0x40 || mode == 0x60) {
            n++;
        }
        if (mode == 0x20 || mode == 0x60) {
            n++;
        }
        state->mUnk_00 += n;
        return;
    }
    if (mode == 0x40 || mode == 0x60) {
        n++;
        if (!(state->mUnk_08 & 0x100)) {
            if (mode == 0x40) {
                l0 = state->mUnk_00[2];
            } else {
                l0 = state->mUnk_00[3];
            }
            NNS_G3dGeBufferOP_N(20, &l0, 1);
        }
    }
    st = state->mUnk_2c ? state->mUnk_94 : 0;
    if (st == 1) {
        state->mUnk_08 &= ~0x40;
        state->mUnk_2c(state);
        st = state->mUnk_2c ? state->mUnk_94 : 0;
        f = state->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(state->mUnk_08 & 0x100) && f == 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(&c) != 0) {
        }
        if (NNS_G3dGlb.mFlag & 1) {
            MTX_Copy43To44_(NNS_G3dGlbGetWV(), &t1);
            MTX_Concat44(&c, &t1, &c);
        } else if (NNS_G3dGlb.mFlag & 2) {
            MTX_Copy43To44_(&gCameraMatrix, &t2);
            MTX_Concat44(&c, &t2, &c);
        }
        g0[0] = c.mRows[3].x;
        g0[1] = c.mRows[3].y;
        g0[2] = c.mRows[3].z;
        g1[0] = VEC_Mag((const Vec3 *) &c.mRows[0]);
        g1[1] = VEC_Mag((const Vec3 *) &c.mRows[1]);
        g1[2] = VEC_Mag((const Vec3 *) &c.mRows[2]);
        if (c.mRows[1].y != 0 || c.mRows[1].z != 0) {
            VEC_Normalize((const Vec3 *) &c.mRows[1], (Vec3 *) (g2 + 3));
            g2[7] = -g2[5];
            g2[8] = g2[4];
        } else {
            VEC_Normalize((const Vec3 *) &c.mRows[2], (Vec3 *) (g2 + 6));
            g2[5] = -g2[7];
            g2[4] = g2[8];
        }
        if (NNS_G3dGlb.mFlag & 1) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_02085530 + 1, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvWV(), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(data_02085530 + 3, &reg_G3X_GXFIFO, 60);
        } else if (NNS_G3dGlb.mFlag & 2) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32(data_02085530 + 1, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32(NNS_G3dGlbGetInvV(), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32(data_02085530 + 3, &reg_G3X_GXFIFO, 60);
        } else {
            MIi_CpuSend32(data_02085530, &reg_G3X_GXFIFO, 72);
        }
    }
    if (st != 3) {
        f = 0;
    } else {
        state->mUnk_08 &= ~0x40;
        state->mUnk_2c(state);
        f = state->mUnk_08 & 0x40;
    }
    if (mode == 0x20 || mode == 0x60) {
        n++;
        if (f == 0 && !(state->mUnk_08 & 0x100)) {
            l4 = state->mUnk_00[2];
            NNS_G3dGeBufferOP_N(19, &l4, 1);
        }
    }
    state->mUnk_00 += n;
}

void NNSi_G3dFuncSbc_NODEMIX(Unk02058bb4A *state) {
    Unk02058bb4C *b;
    Unk02058bb4M *e;
    s64 f;
    u32 d;
    Unk02058bb4M g;
    u8 *h;
    u32 i;
    u32 m;
    Unk02058bb4N *n;
    s32 *o;
    s32 p;
    b = state->mUnk_04->mUnk_04;
    d = state->mUnk_00[2];
    e = PTR_AT(Unk02058bb4M, b, b->mUnk_10);
    f = 0;
    h = state->mUnk_00 + 3;
    MIi_CpuClearFast(0, &g, 84);
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_STORE = 1;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    i = 0;
    for (; i < d; i++) {
        u32 j;
        j = h[1];
        m = (1 << (j & 31)) & *((volatile u32 *) (&state->mUnk_cc[j >> 5]));
        n = PTR_AT(Unk02058bb4N, NNS_G3dRSOnGlb, (j * 100));
        if (m == 0) {
            state->mUnk_cc[j >> 5] |= (1 << (j & 31));
            reg_G3_MTX_RESTORE = h[0];
            reg_G3_MTX_MODE = 1;
            G3_MultMtx43(&e[j]);
        }
        if (i != 0) {
            g.mUnk_30[0] = g.mUnk_30[0] + (f * o[0] >> 12);
            g.mUnk_30[1] = g.mUnk_30[1] + (f * o[1] >> 12);
            g.mUnk_30[2] = g.mUnk_30[2] + (f * o[2] >> 12);
            g.mUnk_30[3] = g.mUnk_30[3] + (f * o[3] >> 12);
            g.mUnk_30[4] = g.mUnk_30[4] + (f * o[4] >> 12);
            g.mUnk_30[5] = g.mUnk_30[5] + (f * o[5] >> 12);
            g.mUnk_30[6] = g.mUnk_30[6] + (f * o[6] >> 12);
            g.mUnk_30[7] = g.mUnk_30[7] + (f * o[7] >> 12);
            g.mUnk_30[8] = g.mUnk_30[8] + (f * o[8] >> 12);
        }
        if (m == 0) {
            while (G3X_GetClipMtx(n) != 0) {
            }

            reg_G3_MTX_MODE = 2;
            G3_MultMtx33(&e[j].mUnk_30);
        }
        o = PTR_AT(s32, (&NNS_G3dRSOnGlb[0].mUnk_40), (j * 100));
        p = h[2] << 4;
        g.mUnk_00[0] = g.mUnk_00[0] + ((s64) p * n->mUnk_00[0] >> 12);
        g.mUnk_00[1] = g.mUnk_00[1] + ((s64) p * n->mUnk_00[1] >> 12);
        g.mUnk_00[2] = g.mUnk_00[2] + ((s64) p * n->mUnk_00[2] >> 12);
        g.mUnk_00[3] = g.mUnk_00[3] + ((s64) p * n->mUnk_00[4] >> 12);
        g.mUnk_00[4] = g.mUnk_00[4] + ((s64) p * n->mUnk_00[5] >> 12);
        g.mUnk_00[5] = g.mUnk_00[5] + ((s64) p * n->mUnk_00[6] >> 12);
        g.mUnk_00[6] = g.mUnk_00[6] + ((s64) p * n->mUnk_00[8] >> 12);
        g.mUnk_00[7] = g.mUnk_00[7] + ((s64) p * n->mUnk_00[9] >> 12);
        g.mUnk_00[8] = g.mUnk_00[8] + ((s64) p * n->mUnk_00[10] >> 12);
        g.mUnk_00[9] = g.mUnk_00[9] + ((s64) p * n->mUnk_00[12] >> 12);
        g.mUnk_00[10] = g.mUnk_00[10] + ((s64) p * n->mUnk_00[13] >> 12);
        g.mUnk_00[11] = g.mUnk_00[11] + ((s64) p * n->mUnk_00[14] >> 12);
        f = p;
        h += 3;
        if (m == 0) {
            while (G3X_GetVectorMtx(o) != 0) {
            }
        }
    }

    g.mUnk_30[0] = g.mUnk_30[0] + (f * o[0] >> 12);
    g.mUnk_30[1] = g.mUnk_30[1] + (f * o[1] >> 12);
    g.mUnk_30[2] = g.mUnk_30[2] + (f * o[2] >> 12);
    g.mUnk_30[3] = g.mUnk_30[3] + (f * o[3] >> 12);
    g.mUnk_30[4] = g.mUnk_30[4] + (f * o[4] >> 12);
    g.mUnk_30[5] = g.mUnk_30[5] + (f * o[5] >> 12);
    g.mUnk_30[6] = g.mUnk_30[6] + (f * o[6] >> 12);
    g.mUnk_30[7] = g.mUnk_30[7] + (f * o[7] >> 12);
    g.mUnk_30[8] = g.mUnk_30[8] + (f * o[8] >> 12);
    G3_LoadMtx43(&g.mUnk_30);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&g);
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_RESTORE = 1;
    reg_G3_MTX_MODE = 2;
    reg_G3_MTX_STORE = state->mUnk_00[1];
    state->mUnk_00 = state->mUnk_00 + (state->mUnk_00[2] + 1) * 3;
}

void NNSi_G3dFuncSbc_CALLDL(Unk02058424 *state) {
    u32 st = state->mUnk_34 ? state->mUnk_96 : 0;
    u32 f;
    u8 *p;

    if (st == 1) {
        state->mUnk_08 &= ~0x40;
        state->mUnk_34(state);
        st = state->mUnk_34 ? state->mUnk_96 : 0;
        f = state->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(state->mUnk_08 & 0x100) && f == 0) {
        p = state->mUnk_00;
        NNS_G3dGeSendDL((u32 *) (p + (p[1] | p[2] << 8 | p[3] << 16 | p[4] << 24)),
                        p[5] | p[6] << 8 | p[7] << 16 | p[8] << 24);
    }
    if (st == 3) {
        state->mUnk_08 &= ~0x40;
        state->mUnk_34(state);
    }
    state->mUnk_00 += 9;
}

void NNSi_G3dFuncSbc_ENVMAP(Unk02058424 *state) {
    u32 l0;
    u32 l4;
    u32 l8;
    u32 lc;
    u32 l10;
    s32 m[9];
    s32 v[3];
    u32 x;
    u32 y;
    u32 st;
    u32 f;

    if (!(state->mUnk_08 & 0x200) && (state->mUnk_08 & 1)) {
        if ((state->mUnk_b0->mUnk_10 & 0xc0000000) != 0x80000000) {
            state->mUnk_b0->mUnk_10 &= ~0xc0000000;
            state->mUnk_b0->mUnk_10 |= 0x80000000;
            gEnvMapTexImageParamCommand[1] = state->mUnk_b0->mUnk_10;
            NNS_G3dGeBufferOP_N(gEnvMapTexImageParamCommand[0], &gEnvMapTexImageParamCommand[1], 1);
        }
        l0 = 3;
        NNS_G3dGeBufferOP_N(16, &l0, 1);
        st = state->mUnk_3c ? state->mUnk_98 : 0;
        if (st == 1) {
            state->mUnk_08 &= ~0x40;
            state->mUnk_3c(state);
            st = state->mUnk_3c ? state->mUnk_98 : 0;
            f = state->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk02058424R *r = state->mUnk_b0;
            u32 w = r->mUnk_2c;
            u32 h = r->mUnk_2e;

            v[0] = w << 15;
            v[1] = -h << 15;
            v[2] = 0x10000;
            NNS_G3dGeBufferOP_N(27, v, 3);
            x = (u16) ((s16) (w << 3));
            y = (u16) ((s32) (h << 19) >> 16);
            l4 = x | (y << 16);
            NNS_G3dGeBufferOP_N(34, &l4, 1);
        }
        if (st == 2) {
            state->mUnk_08 &= ~0x40;
            state->mUnk_3c(state);
            st = state->mUnk_3c ? state->mUnk_98 : 0;
            f = state->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            NNSG3dResMat *p = state->mUnk_d8;
            NNSG3dResDictEntryHeader *d = PTR_AT(NNSG3dResDictEntryHeader, &p->mDict, p->mDict.mOfsEntry);
            Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mSizeUnit * state->mUnk_00[1]);
            NNSG3dResMatData *k = PTR_AT(NNSG3dResMatData, p, e->mUnk_04);
            u32 g = k->mFlag;

            if (g & 0x2000) {
                u8 *q = (u8 *) k->mTexMtxData;

                if (!(g & 2)) {
                    q += 8;
                }
                if (!(g & 4)) {
                    q += 4;
                }
                if (!(g & 8)) {
                    q += 8;
                }
                NNS_G3dGeBufferOP_N(24, q, 16);
            }
        }
        if (st != 3) {
            f = 0;
        } else {
            state->mUnk_08 &= ~0x40;
            state->mUnk_3c(state);
            f = state->mUnk_08 & 0x40;
        }
        if (f == 0) {
            l8 = 2;
            NNS_G3dGeBufferOP_N(16, &l8, 1);
            NNS_G3dGetCurrentMtx(0, m);
            lc = 3;
            NNS_G3dGeBufferOP_N(16, &lc, 1);
            if (NNS_G3dGlb.mFlag & 1) {
                NNS_G3dGeBufferOP_N(26, &gCameraMatrix, 9);
                NNS_G3dGeBufferOP_N(26, &data_027e0184, 9);
                NNS_G3dGeBufferOP_N(26, m, 9);
            } else if (NNS_G3dGlb.mFlag & 2) {
                NNS_G3dGeBufferOP_N(26, &gCameraMatrix, 9);
                NNS_G3dGeBufferOP_N(26, m, 9);
            } else {
                NNS_G3dGeBufferOP_N(26, m, 9);
            }
        }
        l10 = 2;
        NNS_G3dGeBufferOP_N(16, &l10, 1);
    }
    state->mUnk_00 += 3;
}

void NNSi_G3dFuncSbc_PRJMAP(Unk02058424 *state) {
    u32 l0;
    u32 l4;
    u32 l8;
    u32 lc;
    s32 m[12];
    s32 c[16];
    u32 st;
    u32 f;
    if (!(state->mUnk_08 & 0x200) && state->mUnk_08 & 1) {
        NNS_G3dGetCurrentMtx(m, 0);
        l0 = 30;
        NNS_G3dGeBufferOP_N(19, &l0, 1);
        if ((state->mUnk_b0->mUnk_10 & 0xc0000000) != 0xc0000000) {
            state->mUnk_b0->mUnk_10 &= ~0xc0000000;
            state->mUnk_b0->mUnk_10 |= 0xc0000000;
            gPrjMapTexImageParamCommand[1] = state->mUnk_b0->mUnk_10;
            NNS_G3dGeBufferOP_N(gPrjMapTexImageParamCommand[0], &gPrjMapTexImageParamCommand[1], 1);
        }
        st = state->mUnk_40 ? state->mUnk_99 : 0;
        if (st == 1) {
            state->mUnk_08 &= ~0x40;
            state->mUnk_40(state);
            st = state->mUnk_40 ? state->mUnk_99 : 0;
            f = state->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            Unk02058424R *r = state->mUnk_b0;
            u32 h = r->mUnk_2e;
            u32 w = r->mUnk_2c;
            gPrjMapTextureMtx[0] = w << 15;
            gPrjMapTextureMtx[5] = -h << 15;
            gPrjMapTextureMtx[12] = w << 15;
            gPrjMapTextureMtx[13] = h << 15;
            NNS_G3dGeBufferOP_N(22, gPrjMapTextureMtx, 16);
        }
        if (st == 2) {
            state->mUnk_08 &= ~0x40;
            state->mUnk_40(state);
            st = state->mUnk_40 ? state->mUnk_99 : 0;
            f = state->mUnk_08 & 0x40;
        } else {
            f = 0;
        }
        if (f == 0) {
            NNSG3dResMat *p = state->mUnk_d8;
            NNSG3dResDictEntryHeader *d = PTR_AT(NNSG3dResDictEntryHeader, &p->mDict, p->mDict.mOfsEntry);
            Unk0205a094E *e = PTR_AT(Unk0205a094E, d, d->mSizeUnit * state->mUnk_00[1]);
            NNSG3dResMatData *k = PTR_AT(NNSG3dResMatData, p, e->mUnk_04);
            u32 g = k->mFlag;
            if (g & 0x2000) {
                u8 *q = (u8 *) k->mTexMtxData;
                if (!(g & 2)) {
                    q += 8;
                }
                if (!(g & 4)) {
                    q += 4;
                }
                if (!(g & 8)) {
                    q += 8;
                }
                NNS_G3dGeBufferOP_N(24, q, 16);
            }
        }
        if (st != 3) {
            f = 0;
        } else {
            state->mUnk_08 &= ~0x40;
            state->mUnk_40(state);
            f = state->mUnk_08 & 0x40;
        }
        if (f == 0) {
            if (NNS_G3dGlb.mFlag & 1) {
                NNS_G3dGeBufferOP_N(28, data_027e01a8, 3);
                NNS_G3dGeBufferOP_N(26, &data_027e0184, 9);
                NNS_G3dGeBufferOP_N(25, m, 12);
            } else if (NNS_G3dGlb.mFlag & 2) {
                NNS_G3dGeBufferOP_N(25, m, 12);
            } else {
                NNS_G3dGeBufferOP_N(25, NNS_G3dGlbGetInvV(), 12);
                NNS_G3dGeBufferOP_N(25, m, 12);
            }
            NNS_G3dGeFlushBuffer();
            reg_G3_MTX_MODE = 0;
            reg_G3_MTX_PUSH = 0;
            reg_G3_MTX_IDENTITY = 0;
            while (G3X_GetClipMtx(&c) != 0) {
            }

            reg_G3_MTX_POP = 1;
            reg_G3_MTX_MODE = 3;
            NNS_G3dGeBufferOP_N(22, c, 16);
            l4 = (u16) (s16) (c[12] >> 4 << 2 >> 10) | (u16) (c[13] >> 4 << 8 >> 16) << 16;
            NNS_G3dGeBufferOP_N(34, &l4, 1);
        }
        l8 = 2;
        NNS_G3dGeBufferOP_N(16, &l8, 1);
        lc = 30;
        NNS_G3dGeBufferOP_N(20, &lc, 1);
    }
    state->mUnk_00 += 3;
}

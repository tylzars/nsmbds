#include "code_01ff9cd8.h"
#include "code_01ff8be0.h"
#include "code_01ff8f20.h"
#include "code_01ff9010.h"

typedef struct Unk02090cbc {
    Unk01ff9f00 mUnk_00;
    u8 pad_c[0xc];
} Unk02090cbc;

typedef struct Unk01ffa0fcLocal {
    u32 mUnk_00;
    u32 mUnk_04;
    s32 mUnk_08[2];
    u32 mUnk_10[2];
    s32 mUnk_18[2];
    u32 mUnk_20[6];
    s32 mUnk_38;
    s32 mUnk_3c;
    u32 mUnk_40;
    u32 mUnk_44;
    u32 mUnk_48;
} Unk01ffa0fcLocal;

extern void (*data_02085498[])(UnkStruct_01ff9cd8 *a, u32 b, u8 *c, u32 d);
#include "autoload_3/data_02090cb0.h"
extern void (*data_01ff8e24[])(void *a, Unk01ffa0fc *b);

void NNSi_G3dSendTexSRTMaya(Unk01ffa0fc *matAnmResult) {
    Unk01ffa0fcLocal x;
    u32 z;
    z = 0;
    if ((matAnmResult->mUnk_00 & 8) != 0) {
        x.mUnk_00 = 0x101610;
    } else {
        x.mUnk_00 = 0x101810;
    }
    x.mUnk_04 = 3;
    x.mUnk_48 = 2;
    x.mUnk_40 = z;
    x.mUnk_44 = 0x1000;
    x.mUnk_20[5] = z;
    x.mUnk_20[4] = z;
    x.mUnk_20[3] = z;
    x.mUnk_20[2] = z;
    x.mUnk_20[1] = z;
    x.mUnk_20[0] = z;
    x.mUnk_10[1] = z;
    x.mUnk_10[0] = z;
    data_01ff8e24[matAnmResult->mUnk_00 & 7](x.mUnk_08, matAnmResult);
    if (matAnmResult->mUnk_30 != 0x1000) {
        x.mUnk_08[0] = (s32) ((s64) matAnmResult->mUnk_30 * x.mUnk_08[0] >> 12);
        x.mUnk_08[1] = (s32) ((s64) matAnmResult->mUnk_30 * x.mUnk_08[1] >> 12);
        x.mUnk_38 = (s32) ((s64) matAnmResult->mUnk_30 * x.mUnk_38 >> 12);
    }
    if (matAnmResult->mUnk_34 != 0x1000) {
        x.mUnk_18[0] = (s32) ((s64) matAnmResult->mUnk_34 * x.mUnk_18[0] >> 12);
        x.mUnk_18[1] = (s32) ((s64) matAnmResult->mUnk_34 * x.mUnk_18[1] >> 12);
        x.mUnk_3c = (s32) ((s64) matAnmResult->mUnk_34 * x.mUnk_3c >> 12);
    }
    NNS_G3dGeBufferOP_N(x.mUnk_00, (u32 *) (&x) + 1, 18);
}

void NNSi_G3dSendJointSRTMaya(Unk01ff9ed8 *jntAnmResult) {
    u32 b;
    u32 c;

    c = jntAnmResult->mUnk_00;
    b = 0;
    if ((c & 4) == 0) {
        b = 1;
    }
    if ((c & 0x20) != 0 && (c & 8) == 0) {
        if (b != 0) {
            NNS_G3dGeBufferOP_N(0x1c, jntAnmResult->mUnk_4c, 3);
            b = 0;
        }
        NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mUnk_10, 3);
    }
    if ((jntAnmResult->mUnk_00 & 2) == 0) {
        if (b != 0) {
            NNS_G3dGeBufferOP_N(0x19, jntAnmResult->mUnk_28, 12);
        } else {
            NNS_G3dGeBufferOP_N(0x1a, jntAnmResult->mUnk_28, 9);
        }
    } else if (b != 0) {
        NNS_G3dGeBufferOP_N(0x1c, jntAnmResult->mUnk_4c, 3);
    }
    if ((jntAnmResult->mUnk_00 & 1) != 0) {
        return;
    }
    NNS_G3dGeBufferOP_N(0x1b, &jntAnmResult->mUnk_04, 3);
}

void NNSi_G3dGetJointScaleMaya(Unk01ff9ed8 *jntAnmResult, Unk01ff9eec *scaleValues, JointScaleCommand *command,
                               u32 srtFlags) {
    u32 e;
    u32 f;
    u32 g;
    u32 *h;

    e = command->mScaleCacheFlags;
    if ((srtFlags & 4) != 0) {
        jntAnmResult->mUnk_00 |= 1;
        if ((e & 2) != 0) {
            f = command->mNodeDescIndex;
            h = &data_0208feac->mUnk_c4;
            h[f >> 5] |= 1 << (f & 31);
        }
    } else {
        jntAnmResult->mUnk_04.mUnk_00 = scaleValues->mUnk_00.mUnk_00;
        jntAnmResult->mUnk_04.mUnk_04 = scaleValues->mUnk_00.mUnk_04;
        jntAnmResult->mUnk_04.mUnk_08 = scaleValues->mUnk_00.mUnk_08;
        if ((e & 2) != 0) {
            f = command->mNodeDescIndex;
            h = &data_0208feac->mUnk_c4;
            h[f >> 5] &= ~(1 << (f & 31));
            ((Unk02090cbc *) &data_02090cb0[0][3])[f].mUnk_00.mUnk_00 = scaleValues->mUnk_0c;
            ((u32(*)[6]) & data_02090cb0[0][4])[f][0] = scaleValues->mUnk_10;
            ((u32(*)[6]) & data_02090cb0[0][5])[f][0] = scaleValues->mUnk_14;
        }
    }
    if ((e & 1) != 0) {
        f = command->mParentId;
        jntAnmResult->mUnk_00 |= 0x20;
        g = (&data_0208feac->mUnk_c4)[f >> 5];
        if (((1 << (f & 31)) & g) != 0) {
            jntAnmResult->mUnk_00 |= 8;
        } else {
            jntAnmResult->mUnk_10 = ((Unk02090cbc *) &data_02090cb0[0][3])[f].mUnk_00;
        }
    }
    jntAnmResult->mUnk_00 |= 0x10;
}

void func_01ff9e04(UnkStruct_01ff9cd8 *a, u32 b, Unk01ff9e04 *c) {
    u32 d;
    u32 e;

    if (a->mUnk_20 != 0) {
        d = a->mUnk_91;
    } else {
        d = 0;
    }
    if (d == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
        if (a->mUnk_20 != 0) {
            d = a->mUnk_91;
        } else {
            d = 0;
        }
        e = a->mUnk_08 & 0x40;
    } else {
        e = 0;
    }
    if (e == 0 && (a->mUnk_08 & 0x100) == 0) {
        NNS_G3dGeSendDL((u32 *) ((u8 *) c + c->mUnk_08), c->mUnk_0c);
    }
    if (d == 2) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
        if (a->mUnk_20 != 0) {
            d = a->mUnk_91;
        } else {
            d = 0;
        }
    }
    if (d == 3) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
    }
}

void NNSi_G3dFuncSbc_SHP(UnkStruct_01ff9cd8 *renderState, u32 option) {
    u32 c;
    u8 *d;
    u8 *e;
    u8 *f;
    u32 g;
    c = renderState->mUnk_08;
    if ((c & 0x200) == 0 && (c & 1) != 0 && (c & 2) == 0) {
        d = renderState->mUnk_dc;
        g = *((u8 *) (&renderState->mUnk_00[1]));
        e = d + *((u16 *) (d + 6));
        f = d + *((u32 *) (e + *((u16 *) e) * g + 4));
        data_02085498[*((u16 *) f)](renderState, option, f, g);
    }
    renderState->mUnk_00 += 2;
}

void NNSi_G3dFuncSbc_RET(UnkStruct_01ff9cd8 *a) {
    if (a->mUnk_10 != 0) {
        a->mUnk_10(a);
    }
    a->mUnk_08 |= 0x20;
}

void NNSi_G3dFuncSbc_POSSCALE(UnkStruct_01ff9cd8 *renderState, u32 option) {
    u32 c[3];
    u32 d;

    if ((renderState->mUnk_08 & 0x100) == 0 && (renderState->mUnk_08 & 0x200) == 0) {
        if (option == 0) {
            d = renderState->mUnk_e0;
            c[2] = d;
            c[1] = d;
            c[0] = d;
        } else {
            d = renderState->mUnk_e4;
            c[2] = d;
            c[1] = d;
            c[0] = d;
        }
        NNS_G3dGeBufferOP_N(0x1b, c, 3);
    }
    renderState->mUnk_00 += 1;
}

void NNSi_G3dFuncSbc_NOP(UnkStruct_01ff9cd8 *a) {
    if (a->mUnk_0c != 0) {
        a->mUnk_0c(a);
    }
    a->mUnk_00 += 1;
}

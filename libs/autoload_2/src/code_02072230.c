#include "code_02072230.h"
#include "code_02072fc4.h"
#include "code_02066e98.h"
#include "code_02072fc4.h"
#include "code_02072498.h"

s32 WBTi_SwitchNextCommand(Unk02072230 *a, void *b, s32 unused) {
    s32 r;
    s32 i;
    u32 t;
    Unk02072230E *p;
    s32 *q;

    r = 0;
    q = &a->mUnk_9c;
    if (a->mUnk_00 != 0) {
        return r;
    }
    if (*q == 0) {
        return r;
    }
    AdvanceRequestId();
    t = GetRequestId();
    switch (*q) {
    case 2:
        MIi_CpuCopy32(q, a, 0x9c);
        a->mUnk_0c = t;
        r = WBT_GetOwnPacketLength();
        r = WriteBlockCountRequestPacket(b, a->mUnk_08, a->mUnk_0c, r, WBT_GetPeerPacketLength());
        break;
    case 6:
        MIi_CpuCopy32(q, a, 0x9c);
        a->mUnk_0c = t;
        p = a->mUnk_1f8;
        for (i = 0; i < 16; i++, p++) {
            if ((a->mUnk_08 >> i & 1) != 0) {
                WBTi_InitBitmap((Unk02072498B *) p, a->mUnk_18, p->mUnk_1c, (u8 *) a->mUnk_1c[i]);
            }
        }
        if (*q == 4) {
            r = WriteBlockDataRequestPacket(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        } else {
            r = WriteBlockNodeRequestPacket(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        }
        break;
    case 4:
        MIi_CpuCopy32(q, a, 0x9c);
        a->mUnk_0c = t;
        p = a->mUnk_1f8;
        for (i = 0; i < 16; i++, p++) {
            if ((a->mUnk_08 >> i & 1) != 0) {
                WBTi_InitBitmap((Unk02072498B *) p, a->mUnk_18, a->mUnk_5c[i], (u8 *) a->mUnk_1c[i]);
            }
        }
        if (*q == 4) {
            r = WriteBlockDataRequestPacket(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        } else {
            r = WriteBlockNodeRequestPacket(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        }
        break;
    case 10:
        MIi_CpuCopy32(q, a, 0x9c);
        a->mUnk_0c = t;
        r = WriteBytesPacket(b, a->mUnk_08, a->mUnk_0c, &a->mUnk_14, a->mUnk_1c_b.mUnk_1d);
        break;
    }
    *q = 0;
    return r;
}

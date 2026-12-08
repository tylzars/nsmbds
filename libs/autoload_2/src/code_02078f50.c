#include "code_02078f50.h"
#include "code_02070944.h"
#include "code_02072008.h"
#include "code_02066e64.h"
#include "code_02070158.h"
#include "code_0207077c.h"
#include "code_020797ec.h"
#include "code_0207a13c.h"
#include "code_02065cb0.h"
#include "code_02074b6c.h"
#include "code_02077340.h"

extern Unk02078f50 *p_mbi_param;
extern Unk0209804c *data_0209804c;
extern Unk02098060 data_02098060;
#include "autoload_3/data_02098040.h"
#include "code_02070ccc.h"

extern void MBi_CheckWmErrcode(u16 a, s32 b);
extern u32 MBi_IsSendEnabled(void);
extern u32 MBi_CommEnd(void);
extern void HaltWithRegisters(void);
extern void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);

extern u16 data_0208576c[];
u16 mbi_life_table_no __attribute__((aligned(4))) = 0xffff;
u16 mbi_life_mp __attribute__((aligned(4))) = 0x28;
u16 mbi_life_cam __attribute__((aligned(4))) = 0x28;
u16 mbi_life_frame __attribute__((aligned(4))) = 0xffff;
u16 *data_02085764 = data_0208576c;

void MBi_ChildCallback(WirelessMessage *a) {
    Unk02078f50 *b;
    Unk02078f50E *f;
    s32 e;
    Unk02078f50E *c;

    b = p_mbi_param;
    switch (a->mCommand) {
        case 0:
            if (a->mResultCode != 0) {
                b->mUnk_51c(0x100, a);
                return;
            }
            b->mUnk_51c(21, a);
            MBi_CheckWmErrcode(29,
                          WM_SetLifeTime(MBi_ChildCallback, mbi_life_table_no, mbi_life_cam, mbi_life_frame,
                                         mbi_life_mp));
            return;
        case 29:
            if (a->mResultCode != 0) {
                b->mUnk_51c(0x100, a);
                return;
            }
            data_02098060.mUnk_00 = b->mUnk_440;
            if (data_02098060.mUnk_04 == 0) {
                data_02098060.mUnk_04 = 1;
            }
            if (data_02098060.mUnk_06 == 0) {
                data_02098060.mUnk_06 = 200;
            }
            data_02098060.mUnk_08 = 0xff;
            data_02098060.mUnk_09 = 0xff;
            data_02098060.mUnk_0a = 0xff;
            data_02098060.mUnk_0b = 0xff;
            data_02098060.mUnk_0c = 0xff;
            data_02098060.mUnk_0d = 0xff;
            b->mUnk_5e4 = 1;
            b->mUnk_5e8 = 1;
            MBi_CheckWmErrcode(10, WM_StartScan((void (*)(void *))MBi_ChildCallback, (Unk0207077c *)&data_02098060));
            return;
        case 10:
            if (a->mResultCode != 0) {
                b->mUnk_51c(0x100, a);
                return;
            }
            switch (a->mReplyState) {
                case 3:
                    return;
                case 5:
                    f = b->mUnk_600;
                    for (e = 0; e < b->mUnk_5e0; e++) {
                        if (a->mMacAddress[0] == f[e].mUnk_c0.mMacAddress[0] &&
                                a->mMacAddress[1] == f[e].mUnk_c0.mMacAddress[1] &&
                                a->mMacAddress[2] == f[e].mUnk_c0.mMacAddress[2] &&
                                a->mMacAddress[3] == f[e].mUnk_c0.mMacAddress[3] &&
                                a->mMacAddress[4] == f[e].mUnk_c0.mMacAddress[4] &&
                                a->mMacAddress[5] == f[e].mUnk_c0.mMacAddress[5]) {
                            f[e].mUnk_c0.mGameInfoLength = a->mGameInfoLength;
                            f[e].mUnk_c0.mGameInfo = a->mGameInfo;
                            c = &b->mUnk_600[e];
                            DC_InvalidateRange(c, 0xc0);
                            MI_DmaCopy16(WM_DMA_NO, b->mUnk_440, c, 0xc0);
                            b->mUnk_5ec = e;
                            goto done;
                        }
                    }
                    if (e < 16) {
                        c = &f[e];
                        b->mUnk_5e0 = e + 1;
                        MIi_CpuCopy16(a, &c->mUnk_c0, 0xb8);
                        c = &b->mUnk_600[e];
                        DC_InvalidateRange(c, 0xc0);
                        MI_DmaCopy16(WM_DMA_NO, b->mUnk_440, c, 0xc0);
                        b->mUnk_5ec = e;
                    }
                done:
                    b->mUnk_51c(4, a);
                    if (b->mUnk_5e4 == 0) {
                        return;
                    }
                    if (b->mUnk_5e8 != 0) {
                        if (changeScanChannel((WMscanParam *) &data_02098060) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(
                        10, WM_StartScan((void (*)(void *))MBi_ChildCallback, (Unk0207077c *)&data_02098060));
                    return;
                case 4:
                    b->mUnk_51c(5, a);
                    if (b->mUnk_5e4 == 0) {
                        return;
                    }
                    if (b->mUnk_5e8 != 0) {
                        if (changeScanChannel((WMscanParam *) &data_02098060) == 0) {
                            MBi_CommEnd();
                        }
                    }
                    MBi_CheckWmErrcode(
                        10, WM_StartScan((void (*)(void *))MBi_ChildCallback, (Unk0207077c *)&data_02098060));
                    return;
                default:
                    b->mUnk_51c(0x100, a);
                    return;
            }
        case 11:
            if (a->mResultCode != 0) {
                b->mUnk_51c(0x100, a);
                return;
            }
            MBi_CheckWmErrcode(12, WM_StartConnectEx((void (*)(void *)) MBi_ChildCallback, b->mUnk_520, 0, 1, 0));
            return;
        case 12:
            if (a->mResultCode != 0) {
                b->mUnk_5e0 = 0;
                b->mUnk_51c(11, a);
                return;
            }
            switch (a->mReplyState) {
                case 6:
                    b->mUnk_52a = 0;
                    b->mUnk_528 = 1;
                    return;
                case 7:
                    b->mUnk_5e2 = a->mBusyRatio;
                    b->mUnk_51c(6, a);
                    b->mUnk_52a = 1;
                    if (WM_SetPortCallback(1, (void (*)(void *)) ProcessMultiBootChildPortMessage, 0) != 0) {
                        return;
                    }
                    MBi_CheckWmErrcode(14,
                                       WM_StartMPEx((void (*)(void *)) MBi_ChildCallback, b->mUnk_504, b->mUnk_51a,
                                                    (u32) b->mUnk_40, b->mUnk_518, b->mUnk_52c == 0, 0, 0, 0, 1, 1));
                    return;
                case 9:
                    b->mUnk_51c(10, a);
                    b->mUnk_52a = 0;
                    b->mUnk_528 = 0;
                    return;
                case 26:
                    return;
                default:
                    b->mUnk_51c(0x100, a);
                    return;
            }
        case 14:
            switch (a->mState) {
                case 10:
                    b->mUnk_528 = 1;
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    b->mUnk_51c(25, 0);
                    return;
                case 12:
                    return;
                case 13:
                    return;
                default:
                    b->mUnk_51c(0x100, a);
                    return;
            }
        case 15:
            b->mUnk_50c = 0;
            if (a->mResultCode == 0) {
                b->mUnk_51c(8, a);
            } else if (a->mResultCode == 9) {
                b->mUnk_51c(41, a);
            } else {
                b->mUnk_51c(18, a);
            }
            b->mUnk_51c(25, 0);
            return;
        case 1:
            if (a->mResultCode != 0) {
                b->mUnk_526 = 0;
                b->mUnk_51c(0x100, a);
                return;
            }
            b->mUnk_52a = 0;
            p_mbi_param->mUnk_528 = 0;
            MBi_CheckWmErrcode(2, WM_End(MBi_ChildCallback));
            return;
        case 2:
            if (a->mResultCode != 0) {
                b->mUnk_526 = 0;
                b->mUnk_51c(0x100, a);
                return;
            }
            b->mUnk_50d = 0;
            data_0209804c->mUnk_1316 = 0;
            b->mUnk_51c(17, a);
            return;
        case 21:
            if (MBi_IsSendEnabled() == 0) {
                return;
            }
            b->mUnk_51c(25, 0);
            return;
        case 0x80:
            switch (a->mState) {
                case 22:
                    HaltWithRegisters();
                    break;
                case 23:
                    break;
            }
            return;
        default:
            b->mUnk_51c(0x100, a);
            return;
    }
}

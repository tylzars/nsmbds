#include "code_020798c4.h"
#include "code_02072008.h"
#include "code_02070158.h"
#include "code_020708c4.h"

extern Unk02078f50 *p_mbi_param;
extern Unk0209804c *data_0209804c;

extern void MBi_CheckWmErrcode(u16 a, s32 b);
extern s32 func_02070f78(void (*a)(void *), void *b, s32 c, u32 d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k);
extern void MBi_OnInitializeDone(void);
extern u32 MBi_IsSendEnabled(void);
extern void func_020045ec(void);
extern void OS_SpinWait(u32 a);

u32 data_02085768 = 1;
u16 data_0208576c[10] = {'m', 'u', 'l', 't', 'i', 'b', 'o', 'o', 't', 0};

void MBi_ParentCallback(WirelessMessage *a) {
    u32 c;
    u32 b;

    switch (a->mCommand) {
        case 0:
            if (a->mResultCode != 0) {
                p_mbi_param->mUnk_51c(0x100, a);
                return;
            }
            MBi_OnInitializeDone();
            return;
        case 29:
            if (a->mResultCode != 0) {
                p_mbi_param->mUnk_51c(0x100, a);
                return;
            }
            MBi_CheckWmErrcode(7, WM_SetParentParameter(MBi_ParentCallback, &p_mbi_param->mUnk_00));
            return;
        case 7:
            p_mbi_param->mUnk_51c(21, a);
            MBi_CheckWmErrcode(25, WM_SetBeaconIndication(MBi_ParentCallback, 1));
            return;
        case 25:
            if (a->mResultCode != 0) {
                p_mbi_param->mUnk_51c(0x100, a);
                return;
            }
            MBi_CheckWmErrcode(8, WMi_StartParentEx((void (*)(void *)) MBi_ParentCallback, data_02085768));
            return;
        case 8:
            if (a->mResultCode != 0) {
                p_mbi_param->mUnk_51c(0x100, a);
                return;
            }
            switch (a->mReplyState) {
                case 0:
                    p_mbi_param->mUnk_52a = 0;
                    p_mbi_param->mUnk_528 = 0;
                    return;
                case 7:
                    if (p_mbi_param->mUnk_526 == 1) {
                        return;
                    }
                    p_mbi_param->mUnk_52a |= 1 << a->mLength;
                    p_mbi_param->mUnk_51c(0, a);
                    if (p_mbi_param->mUnk_528 == 0 && data_0209804c->mUnk_131c == 0) {
                        data_0209804c->mUnk_131c = 1;
                        MBi_CheckWmErrcode(14, func_02070f78((void (*)(void *)) MBi_ParentCallback,
                                                             p_mbi_param->mUnk_504, p_mbi_param->mUnk_51a,
                                                             (u32) p_mbi_param->mUnk_40, p_mbi_param->mUnk_518,
                                                             p_mbi_param->mUnk_52c == 0 ? 1 : 0, 0, 0, 0, 1, 1));
                        return;
                    }
                    if (MBi_IsSendEnabled() == 0) {
                        return;
                    }
                    p_mbi_param->mUnk_51c(25, 0);
                    return;
                case 9:
                    p_mbi_param->mUnk_52a &= ~(1 << a->mLength);
                    p_mbi_param->mUnk_51c(1, a);
                    return;
                case 2:
                    if (p_mbi_param->mUnk_526 == 1) {
                        return;
                    }
                    p_mbi_param->mUnk_51c(28, a);
                    return;
                case 26:
                    return;
                default:
                    p_mbi_param->mUnk_51c(0x100, a);
                    return;
            }
        case 14:
            data_0209804c->mUnk_131c = 0;
            switch (a->mState) {
                case 10:
                    p_mbi_param->mUnk_528 = 1;
                    p_mbi_param->mUnk_51c(25, 0);
                    return;
                case 11:
                    p_mbi_param->mUnk_51c(3, a->mRecvBuf);
                    return;
                default:
                    p_mbi_param->mUnk_51c(0x100, a);
                    return;
            }
        case 15:
            if (data_0209804c->mUnk_74c8 != 0) {
                for (c = 0, b = 0; b < 15; b++) {
                    if (data_0209804c->mUnk_14e8[b] != 0) {
                        c++;
                        if (c >= 2) {
                            break;
                        }
                    }
                }
                if (c == 1) {
                    OS_SpinWait(0x32c8);
                }
            }
            p_mbi_param->mUnk_50c = 0;
            if (a->mResultCode == 0) {
                p_mbi_param->mUnk_51c(2, a);
                p_mbi_param->mUnk_51c(25, 0);
            } else if (a->mResultCode == 10) {
                p_mbi_param->mUnk_51c(42, a);
            } else {
                p_mbi_param->mUnk_51c(19, a);
                p_mbi_param->mUnk_51c(25, 0);
            }
            return;
        case 1:
            if (data_0209804c->mUnk_1320 == 0) {
                if (a->mResultCode != 0) {
                    p_mbi_param->mUnk_526 = 0;
                    p_mbi_param->mUnk_51c(0x100, a);
                    return;
                }
                p_mbi_param->mUnk_52a = 0;
                p_mbi_param->mUnk_528 = 0;
                MBi_CheckWmErrcode(2, WM_End(MBi_ParentCallback));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
        case 2:
            if (a->mResultCode != 0) {
                p_mbi_param->mUnk_526 = 0;
                p_mbi_param->mUnk_51c(0x100, a);
                return;
            }
            p_mbi_param->mUnk_50d = 0;
            data_0209804c->mUnk_1316 = 0;
            p_mbi_param->mUnk_51c(17, a);
            return;
        case 13:
            if (a->mResultCode != 0) {
                return;
            }
            p_mbi_param->mUnk_52a &= ~a->mBusyRatio;
            return;
        case 0x80:
            switch (a->mState) {
                case 16:
                    p_mbi_param->mUnk_51c(29, a);
                    return;
                case 17:
                    p_mbi_param->mUnk_51c(31, a);
                    return;
                case 18:
                    p_mbi_param->mUnk_51c(32, a);
                    return;
                case 19:
                    p_mbi_param->mUnk_51c(33, a);
                    return;
                case 22:
                    func_020045ec();
                    return;
                case 23:
                    break;
            }
            break;
        default:
            p_mbi_param->mUnk_51c(0x100, a);
            return;
    }
}

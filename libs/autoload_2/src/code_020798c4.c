#include "code_020798c4.h"
#include "code_02072008.h"

extern Unk02078f50 *data_02098048;
extern Unk0209804c *data_0209804c;
extern u32 data_02085768;

extern void func_02078384(u16 a, s32 b);
extern s32 func_02070f78(WirelessMessageCallback a, void *b, s32 c, void *d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_02070424(u16 a, WirelessMessageCallback b, void *c);
extern s32 func_02070504(s32 a);
extern s32 func_020708d4(WirelessMessageCallback a, u32 b);
extern void func_0207a13c(void);
extern u32 func_0207a1b0(void);
extern void func_020045ec(void);
extern void OS_SpinWait(u32 a);

// non-matching: each return is pop {r4, pc} after add sp, sp, #32, not pop {r4, lr} followed by bx lr (31 times); size 0x7dc vs 0x878
void func_020798c4(WirelessMessage *a) {
    u32 b;
    u32 c;
    u16 d;
    Unk02078f50 *e;

    switch (a->mCommand) {
        case 0:
            if (a->mResultCode != 0) {
                data_02098048->mUnk_51c(0x100, a);
                return;
            }
            func_0207a13c();
            return;
        case 29:
            if (a->mResultCode != 0) {
                data_02098048->mUnk_51c(0x100, a);
                return;
            }
            func_02078384(7, WM_SetParentParameter(func_020798c4, &data_02098048->mUnk_0));
            return;
        case 7:
            data_02098048->mUnk_51c(21, a);
            func_02078384(25, WM_SetBeaconIndication(func_020798c4, 1));
            return;
        case 25:
            if (a->mResultCode != 0) {
                data_02098048->mUnk_51c(0x100, a);
                return;
            }
            func_02078384(8, func_020708d4(func_020798c4, data_02085768));
            return;
        case 8:
            if (a->mResultCode != 0) {
                data_02098048->mUnk_51c(0x100, a);
                return;
            }
            switch (a->mReplyState) {
                case 0:
                    data_02098048->mUnk_52a = 0;
                    data_02098048->mUnk_528 = 0;
                    return;
                case 7:
                    if (data_02098048->mUnk_526 == 1) {
                        return;
                    }
                    data_02098048->mUnk_52a |= 1 << a->mLength;
                    data_02098048->mUnk_51c(0, a);
                    if (data_02098048->mUnk_528 == 0 && data_0209804c->mUnk_131c == 0) {
                        data_0209804c->mUnk_131c = 1;
                        d = data_02098048->mUnk_52c == 0;
                        e = data_02098048;
                        func_02078384(14, func_02070f78(func_020798c4, e->mUnk_504, e->mUnk_51a, e->mUnk_40,
                                                        e->mUnk_518, d, 0, 0, 0, 1, 1));
                        return;
                    }
                    if (func_0207a1b0() == 0) {
                        return;
                    }
                    data_02098048->mUnk_51c(25, 0);
                    return;
                case 9:
                    data_02098048->mUnk_52a &= ~(1 << a->mLength);
                    data_02098048->mUnk_51c(1, a);
                    return;
                case 2:
                    if (data_02098048->mUnk_526 == 1) {
                        return;
                    }
                    data_02098048->mUnk_51c(28, a);
                    return;
                case 26:
                    return;
                default:
                    data_02098048->mUnk_51c(0x100, a);
                    return;
            }
        case 14:
            data_0209804c->mUnk_131c = 0;
            switch (a->mState) {
                case 10:
                    data_02098048->mUnk_528 = 1;
                    data_02098048->mUnk_51c(25, 0);
                    return;
                case 11:
                    data_02098048->mUnk_51c(3, a->mRecvBuf);
                    return;
                default:
                    data_02098048->mUnk_51c(0x100, a);
                    return;
            }
        case 15:
            if (data_0209804c->mUnk_74c8 != 0) {
                c = 0;
                for (b = 0; b < 15; b++) {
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
            data_02098048->mUnk_50c = 0;
            if (a->mResultCode == 0) {
                data_02098048->mUnk_51c(2, a);
                data_02098048->mUnk_51c(25, 0);
            } else if (a->mResultCode == 10) {
                data_02098048->mUnk_51c(42, a);
            } else {
                data_02098048->mUnk_51c(19, a);
                data_02098048->mUnk_51c(25, 0);
            }
            return;
        case 1:
            if (data_0209804c->mUnk_1320 == 0) {
                if (a->mResultCode != 0) {
                    data_02098048->mUnk_526 = 0;
                    data_02098048->mUnk_51c(0x100, a);
                    return;
                }
                data_02098048->mUnk_52a = 0;
                data_02098048->mUnk_528 = 0;
                func_02078384(2, WM_End(func_020798c4));
                return;
            }
            func_02070424(1, 0, 0);
            func_02070504(0);
        case 2:
            if (a->mResultCode != 0) {
                data_02098048->mUnk_526 = 0;
                data_02098048->mUnk_51c(0x100, a);
                return;
            }
            data_02098048->mUnk_50d = 0;
            data_0209804c->mUnk_1316 = 0;
            data_02098048->mUnk_51c(17, a);
            return;
        case 13:
            if (a->mResultCode != 0) {
                return;
            }
            data_02098048->mUnk_52a &= ~a->mBusyRatio;
            return;
        case 0x80:
            switch (a->mState) {
                case 16:
                    data_02098048->mUnk_51c(29, a);
                    return;
                case 17:
                    data_02098048->mUnk_51c(31, a);
                    return;
                case 18:
                    data_02098048->mUnk_51c(32, a);
                    return;
                case 19:
                    data_02098048->mUnk_51c(33, a);
                    return;
                case 22:
                    func_020045ec();
                    return;
            }
            return;
        default:
            data_02098048->mUnk_51c(0x100, a);
            return;
    }
}

#include "code_02078f50.h"
#include "code_02070944.h"
#include "code_02072008.h"

extern Unk02078f50 *data_02098048;
extern Unk0209804c *data_0209804c;
extern Unk02098060 data_02098060;
extern u16 data_02098040;
extern u16 data_02085754;
extern u16 data_02085758;
extern u16 data_0208575c;
extern u16 data_02085760;

extern void func_02078384(u16 a, s32 b);
extern s32 func_0207077c(WirelessMessageCallback a, Unk02098060 *b);
extern s32 func_02070658(WirelessMessageCallback a, u16 *b, void *c, u32 d, u16 e);
extern s32 func_02070f78(WirelessMessageCallback a, void *b, s32 c, void *d, u16 e, u16 f, u16 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_02070424(u16 a, WirelessMessageCallback b, void *c);
extern void func_020797ec(WirelessMessage *a);
extern u32 func_0207a218(Unk02098060 *a);
extern u32 func_0207a1b0(void);
extern u32 func_020787d4(void);
extern void func_020045ec(void);
extern void DC_InvalidateRange(void *a, u32 b);
extern void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d);
extern void MIi_CpuCopy16(const void *a, void *b, u32 c);

// non-matching: ldr r4, [r1] with ldr r2, [r4, #1308] and each return as pop {r4, r5, r6, r7, r8, pc}, not ldr r5, [r1] with ldr r2, [r5, #1308] and pop {r4, r5, r6, r7, r8, lr} followed by bx lr (26 times); size 0x810 vs 0x89c
void func_02078f50(WirelessMessage *a) {
    s32 e;
    Unk02078f50E *f;
    s32 d;
    Unk02078f50E *c;
    Unk02078f50 *b;

    b = data_02098048;
    switch (a->mCommand) {
        case 0:
            if (a->mResultCode != 0) {
                b->mUnk_51c(0x100, a);
                return;
            }
            b->mUnk_51c(21, a);
            func_02078384(29, WM_SetLifeTime(func_02078f50, data_02085760, data_02085758, data_02085754, data_0208575c));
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
            func_02078384(10, func_0207077c(func_02078f50, &data_02098060));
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
                    d = b->mUnk_5e0;
                    f = b->mUnk_600;
                    e = 0;
                    if (d > 0) {
                        c = f;
                        do {
                            if (a->mMacAddress[0] == c->mUnk_c0.mMacAddress[0] &&
                                a->mMacAddress[1] == c->mUnk_c0.mMacAddress[1] &&
                                a->mMacAddress[2] == c->mUnk_c0.mMacAddress[2] &&
                                a->mMacAddress[3] == c->mUnk_c0.mMacAddress[3] &&
                                a->mMacAddress[4] == c->mUnk_c0.mMacAddress[4] &&
                                a->mMacAddress[5] == c->mUnk_c0.mMacAddress[5]) {
                                c = &f[e];
                                c->mUnk_c0.mGameInfoLength = a->mGameInfoLength;
                                c->mUnk_c0.mGameInfo = a->mGameInfo;
                                c = &b->mUnk_600[e];
                                DC_InvalidateRange(c, 0xc0);
                                MI_DmaCopy16(data_02098040, b->mUnk_440, c, 0xc0);
                                b->mUnk_5ec = e;
                                goto done;
                            }
                            e++;
                            c++;
                        } while (e < d);
                    }
                    if (e < 16) {
                        c = &f[e];
                        b->mUnk_5e0 = e + 1;
                        MIi_CpuCopy16(a, &c->mUnk_c0, 0xb8);
                        c = &b->mUnk_600[e];
                        DC_InvalidateRange(c, 0xc0);
                        MI_DmaCopy16(data_02098040, b->mUnk_440, c, 0xc0);
                        b->mUnk_5ec = e;
                    }
                done:
                    b->mUnk_51c(4, a);
                    if (b->mUnk_5e4 == 0) {
                        return;
                    }
                    if (b->mUnk_5e8 != 0) {
                        if (func_0207a218(&data_02098060) == 0) {
                            func_020787d4();
                        }
                    }
                    func_02078384(10, func_0207077c(func_02078f50, &data_02098060));
                    return;
                case 4:
                    b->mUnk_51c(5, a);
                    if (b->mUnk_5e4 == 0) {
                        return;
                    }
                    if (b->mUnk_5e8 != 0) {
                        if (func_0207a218(&data_02098060) == 0) {
                            func_020787d4();
                        }
                    }
                    func_02078384(10, func_0207077c(func_02078f50, &data_02098060));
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
            func_02078384(12, func_02070658(func_02078f50, b->mUnk_520, 0, 1, 0));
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
                    if (func_02070424(1, func_020797ec, 0) != 0) {
                        return;
                    }
                    func_02078384(14, func_02070f78(func_02078f50, b->mUnk_504, b->mUnk_51a, b->mUnk_40, b->mUnk_518,
                                                    b->mUnk_52c == 0, 0, 0, 0, 1, 1));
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
                    if (func_0207a1b0() == 0) {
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
            data_02098048->mUnk_528 = 0;
            func_02078384(2, WM_End(func_02078f50));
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
            if (func_0207a1b0() == 0) {
                return;
            }
            b->mUnk_51c(25, 0);
            return;
        case 0x80:
            switch (a->mState) {
                case 22:
                    func_020045ec();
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

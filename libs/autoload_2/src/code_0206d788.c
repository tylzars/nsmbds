#include "code_0206d788.h"
#include "code_0206d704.h"
#include "code_0206de50.h"
#include "code_0206f53c.h"
#include "code_0206dea4.h"


// non-matching: each early return is popeq {r4, r5, pc}, not popeq {r4, r5, lr} then bxeq lr;
// moveq r0, #1 with streq r0, [r2] and strne r5, [r2] (also movne r0, #1 with strne and streq),
// not cmp r0, #4 and bne 0x284 around mov r0, #1 and str r0, [r2] then str r5, [r2]; size 0x55c vs 0x580
void func_0206d788(s32 param_0, u32 a, s32 b) {
    s32 *c;
    s32 d;
    u8 g;
    s32 e;

    if (b) {
        if (data_0209623c.mUnk_18) {
            data_0209623c.mUnk_18 = 0;
        }
        if (data_0209623c.mUnk_00) {
            data_0209623c.mUnk_00 = 0;
        }
        if (data_0209623c.mUnk_04) {
            void (*f)(s32, s32) = data_0209623c.mUnk_04;
            data_0209623c.mUnk_04 = 0;
            f(6, data_0209623c.mUnk_10);
        }
        return;
    }
    e = a & 0xff;
    g = (a & 0x7f00) >> 8;
    if (g == 0x30) {
        if (data_0209623c.mUnk_1c) {
            data_0209623c.mUnk_1c();
        }
        return;
    }
    if (e == 0) {
        d = 0;
        switch (data_0209623c.mUnk_14) {
        case 0:
            c = data_0209623c.mUnk_08;
            c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mYear);
            c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
            c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
            c[3] = func_0206dea4((Unk0206dea4 *)c);
            break;
        case 1:
            c = data_0209623c.mUnk_08;
            c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
            c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
            c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
            break;
        case 2:
            c = data_0209623c.mUnk_08;
            c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mWords[0] & 0xff);
            c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
            c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
            c[3] = func_0206dea4((Unk0206dea4 *)c);
            c = data_0209623c.mUnk_0c;
            c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
            c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
            c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
            break;
        case 6:
            c = data_0209623c.mUnk_08;
            if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode == 4) {
                c[0] = 1;
            } else {
                c[0] = 0;
            }
            break;
        case 7:
            c = data_0209623c.mUnk_08;
            if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                c[0] = 1;
            } else {
                c[0] = 0;
            }
            break;
        case 8:
            c = data_0209623c.mUnk_08;
            c[0] = SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mWeek;
            c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mHour);
            c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mMinute);
            c[3] = 0;
            if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mWe) {
                c[3] += 1;
            }
            if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mHe) {
                c[3] += 2;
            }
            if (SYSTEM_WORK->mRealTimeClock.mAlarm.mValue.mMe) {
                c[3] += 4;
            }
            break;
        case 9:
            if (data_0209623c.mUnk_18 == 0) {
                if (data_0209623c.mUnk_08[0] == 1) {
                    if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != 4) {
                        data_0209623c.mUnk_18++;
                        SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = 4;
                        if (!RTCi_WriteRawStatus2Async()) {
                            data_0209623c.mUnk_18 = 0;
                            d = 3;
                        }
                    }
                } else if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != 0) {
                    data_0209623c.mUnk_18++;
                    SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = 0;
                    if (!RTCi_WriteRawStatus2Async()) {
                        data_0209623c.mUnk_18 = 0;
                        d = 3;
                    }
                }
            } else {
                data_0209623c.mUnk_18 = 0;
            }
            break;
        case 10:
            if (data_0209623c.mUnk_18 == 0) {
                if (data_0209623c.mUnk_08[0] == 1) {
                    if (!SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                        data_0209623c.mUnk_18++;
                        SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 1;
                        if (!RTCi_WriteRawStatus2Async()) {
                            data_0209623c.mUnk_18 = 0;
                            d = 3;
                        }
                    }
                } else if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                    data_0209623c.mUnk_18++;
                    SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 0;
                    if (!RTCi_WriteRawStatus2Async()) {
                        data_0209623c.mUnk_18 = 0;
                        d = 3;
                    }
                }
            } else {
                data_0209623c.mUnk_18 = 0;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            break;
        default:
            data_0209623c.mUnk_18 = 0;
            d = 4;
            break;
        }
    } else {
        data_0209623c.mUnk_18 = 0;
        switch (e) {
        case 1:
            d = 4;
            break;
        case 2:
            d = 5;
            break;
        case 3:
            d = 1;
            break;
        case 0:
        case 4:
        default:
            d = 6;
            break;
        }
    }
    if (data_0209623c.mUnk_18 == 0) {
        if (data_0209623c.mUnk_00) {
            data_0209623c.mUnk_00 = 0;
        }
        if (data_0209623c.mUnk_04) {
            void (*f)(s32, s32) = data_0209623c.mUnk_04;
            data_0209623c.mUnk_04 = 0;
            f(d, data_0209623c.mUnk_10);
        }
    }
}

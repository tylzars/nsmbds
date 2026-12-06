#include "code_0206d788.h"
#include "code_0206d704.h"
#include "code_0206de50.h"
#include "code_0206f53c.h"
#include "code_0206dea4.h"

void RtcCommonCallback(s32 tag, u32 data, s32 err) {
    s32 *c;
    s32 d;
    u8 g;
    s32 e;

    if (err) {
        if (rtcWork.mUnk_18) {
            rtcWork.mUnk_18 = 0;
        }
        if (rtcWork.mUnk_00) {
            rtcWork.mUnk_00 = 0;
        }
        if (rtcWork.mUnk_04) {
            void (*f)(s32, s32) = rtcWork.mUnk_04;
            rtcWork.mUnk_04 = 0;
            f(6, rtcWork.mUnk_10);
        }
        return;
    }
    e = data & 0xff;
    g = (data & 0x7f00) >> 8;
    if (g == 0x30) {
        if (rtcWork.mUnk_1c) {
            rtcWork.mUnk_1c();
        }
        return;
    }
    if (e == 0) {
        d = 0;
        switch (rtcWork.mUnk_14) {
            case 0:
                c = rtcWork.mUnk_08;
                c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mYear);
                c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
                c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
                c[3] = RTC_GetDayOfWeek((RTCDate *) c);
                break;
            case 1:
                c = rtcWork.mUnk_08;
                c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
                c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
                c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
                break;
            case 2:
                c = rtcWork.mUnk_08;
                c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mWords[0] & 0xff);
                c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mMonth);
                c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mDate.mDay);
                c[3] = RTC_GetDayOfWeek((RTCDate *) c);
                c = rtcWork.mUnk_0c;
                c[0] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mHour);
                c[1] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mMinute);
                c[2] = RtcBCD2HEX(SYSTEM_WORK->mRealTimeClock.mTime.mValue.mSecond);
                break;
            case 6:
                c = rtcWork.mUnk_08;
                switch (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode) {
                    case 4:
                        c[0] = 1;
                        break;
                    default:
                        c[0] = 0;
                        break;
                }
                break;
            case 7:
                c = rtcWork.mUnk_08;
                if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                    c[0] = 1;
                } else {
                    c[0] = 0;
                }
                break;
            case 8:
                c = rtcWork.mUnk_08;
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
                if (rtcWork.mUnk_18 == 0) {
                    if (rtcWork.mUnk_08[0] == 1) {
                        if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != 4) {
                            rtcWork.mUnk_18++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = 4;
                            if (!RTCi_WriteRawStatus2Async()) {
                                rtcWork.mUnk_18 = 0;
                                d = 3;
                            }
                        }
                    } else if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode != 0) {
                        rtcWork.mUnk_18++;
                        SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntrMode = 0;
                        if (!RTCi_WriteRawStatus2Async()) {
                            rtcWork.mUnk_18 = 0;
                            d = 3;
                        }
                    }
                } else {
                    rtcWork.mUnk_18 = 0;
                }
                break;
            case 10:
                if (rtcWork.mUnk_18 == 0) {
                    if (rtcWork.mUnk_08[0] == 1) {
                        if (!SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                            rtcWork.mUnk_18++;
                            SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 1;
                            if (!RTCi_WriteRawStatus2Async()) {
                                rtcWork.mUnk_18 = 0;
                                d = 3;
                            }
                        }
                    } else if (SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode) {
                        rtcWork.mUnk_18++;
                        SYSTEM_WORK->mRealTimeClock.mStatus2.mValue.mIntr2Mode = 0;
                        if (!RTCi_WriteRawStatus2Async()) {
                            rtcWork.mUnk_18 = 0;
                            d = 3;
                        }
                    }
                } else {
                    rtcWork.mUnk_18 = 0;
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
                rtcWork.mUnk_18 = 0;
                d = 4;
                break;
        }
    } else {
        rtcWork.mUnk_18 = 0;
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
    if (rtcWork.mUnk_18 == 0) {
        if (rtcWork.mUnk_00) {
            rtcWork.mUnk_00 = 0;
        }
        if (rtcWork.mUnk_04) {
            void (*f)(s32, s32) = rtcWork.mUnk_04;
            rtcWork.mUnk_04 = 0;
            f(d, rtcWork.mUnk_10);
        }
    }
}

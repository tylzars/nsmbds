#include "code_02071248.h"
#include "code_0206f9e4.h"
#include "code_02070ccc.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02070158.h"
#include "code_01ffa438.h"

extern u32 CountSetBits(u32 a);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern u16 func_0206f480(void);
extern u16 func_0206f508(void);

s32 func_02071ef0(WMDataSharingInfo *a) {
    return func_02071c00(a);
}

s32 WM_StartDataSharing(WMDataSharingInfo *a, u16 b, u32 c, u32 d, s32 e) {
    s32 r;
    s32 i;
    u16 x;
    u16 k;
    u8 *p;
    u32 n;
    u32 v;

    x = 1;
    r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (a == NULL) {
        return 6;
    }
    if (b >= 16) {
        return 6;
    }
    if (c == 0) {
        return 6;
    }
    k = func_0206f508();
    if (k == 0) {
        x = func_0206f480();
    }
    MIi_CpuClearFast(0, (u32 *)a, 0x820);
    a->mWriteIndex = 0;
    a->mSendIndex = 0;
    a->mReadIndex = 0;
    a->mMemberDataSize = d;
    a->mPort = b;
    a->mMemberMask = 0;
    a->mDoubleMode = e != 0;
    v = (u16) (c | 1 << k);
    a->mMemberMask = v;
    n = CountSetBits(v);
    a->mStationNumber = n;
    a->mDataSetLength = d * n;
    if (a->mDataSetLength > 0x1fc) {
        a->mMemberMask = 0;
        return 6;
    }
    a->mDataSetLength = a->mDataSetLength + 4;
    a->mStatus = 1;
    if (k == 0) {
        for (i = 0; i < 4; i++) {
            a->mDs[i].mAidBitmap = a->mMemberMask & (x | 1);
        }
        func_02070424(b, (void (*)(void *)) WmDataSharingReceiveCallback_Parent, a);
        for (i = 0, p = (u8 *) a; i < (a->mDoubleMode == 1 ? 2 : 1); p += 0x200, i++) {
            a->mWriteIndex = (a->mWriteIndex + 1) & 3;
            r = func_02070ccc((void (*)(void *)) func_0207176c, a, p, a->mDataSetLength, (u16) (a->mMemberMask & x), a->mPort, 1);
            if (r == 7) {
                a->mSeqNum[i] = 0xffff;
                a->mSendIndex = (a->mSendIndex + 1) & 3;
            } else if (r != 0) {
                if (r != 2) {
                    a->mStatus = 5;
                    return 1;
                }
            }
        }
    } else {
        a->mSendIndex = 3;
        func_02070424(b, (void (*)(void *)) func_020714c0, a);
    }
    return 0;
}

s32 func_02071c00(WMDataSharingInfo *a) {
    s32 r;

    r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (a == NULL) {
        return 6;
    }
    if (a->mMemberMask == 0) {
        return 3;
    }
    func_02070424(a->mPort, NULL, NULL);
    a->mMemberMask = 0;
    a->mStatus = 0;
    return 0;
}

s32 WM_StepDataSharing(WMDataSharingInfo *a, void *b, void *c) {
    u16 m;
    u16 aid;
    s32 got;
    s32 fb;
    u16 i;
    s32 ret;
    s32 r;
    u8 *p;
    r = WMi_CheckStateEx(2, 9, 10);
    if (r != 0) {
        return r;
    }
    if (a == 0) {
        return 6;
    }
    if (b == 0) {
        return 6;
    }
    if (c == 0) {
        return 6;
    }
    aid = func_0206f508();
    if (aid == 0) {
        m = func_0206f480();
    }
    if (a->mStatus == 5) {
        return 1;
    }
    if (a->mStatus != 1 && a->mStatus != 4) {
        return 3;
    }
    ret = 5;
    if (aid == 0) {
        got = 0;
        fb = 0;
        if (a->mStatus == 4) {
            a->mStatus = 1;
            i = a->mWriteIndex + 3 & 3;
            r = func_02070ccc((void (*)(void *)) func_0207176c, a, &a->mDs[(u32) i], a->mDataSetLength,
                              (u16) (a->mMemberMask & m), a->mPort, 1);
            if (r == 7) {
                a->mSeqNum[i] = 0xffff;
                a->mSendIndex = a->mSendIndex + 1 & 3;
            } else if (r != 0) {
                if (r != 2) {
                    a->mStatus = ret;
                    return 1;
                }
            }
        }
        if (a->mReadIndex != a->mSendIndex) {
            a->mDs[a->mReadIndex].mAidBitmap |= 1;
            MIi_CpuCopy16(&a->mDs[a->mReadIndex], c, 0x200);
            got = 1;
            ret = 0;
            a->mCurrentSeqNum = a->mSeqNum[a->mReadIndex];
            a->mReadIndex = a->mReadIndex + 1 & 3;
            if (a->mDoubleMode == 0 && m != 0 && a->mDs[a->mWriteIndex].mAidBitmap == 1) {
                fb = got;
            } else {
                fb = 0;
            }
        }
        WmDataSharingSendDataSet(a, 0);
        if (got != 0) {
            WmDataSharingReceiveData(a, 0, b);
            if (a->mDoubleMode == 0) {
                WmDataSharingSendDataSet(a, fb);
            }
        }
        goto done;
    }
    r = 0;
    if (a->mStatus == 4) {
        a->mStatus = 1;
        r = 1;
    } else if (a->mReadIndex != a->mWriteIndex) {
        if ((a->mDs[a->mReadIndex].mAidBitmap & 1) == 0) {
            a->mDs[a->mReadIndex].mAidBitmap |= 1;
        } else {
            MIi_CpuCopy16(&a->mDs[a->mReadIndex], c, 0x200);
            a->mCurrentSeqNum = a->mSeqNum[a->mReadIndex];
            a->mReadIndex = a->mReadIndex + 1 & 3;
            r = 1;
            ret = 0;
        }
    }
    if (r != 0) {
        p = (u8 *) (&a->mDs[a->mSendIndex]) + 0x20;
        MIi_CpuCopy16(b, p, a->mMemberDataSize);
        r = func_02070ccc((void (*)(void *)) func_0207176c, a, p, a->mMemberDataSize, a->mMemberMask, a->mPort, 1);
        a->mSendIndex = a->mSendIndex + 1 & 3;
        if (r != 2) {
            if (r != 0) {
                a->mStatus = 5;
                ret = 1;
            }
        }
    }
done:
    return ret;
}

void func_0207176c(Unk0207176c *a) {
    Unk0206f9e4 *w;
    WMDataSharingInfo *d;
    void (*cb)(void *);
    u16 t;

    w = WMi_GetSystemWork();
    cb = w->mUnk_cc[a->mUnk_0a];
    d = w->mUnk_10c[a->mUnk_0a];
    if (cb != (void (*)(void *)) WmDataSharingReceiveCallback_Parent && cb != (void (*)(void *)) func_020714c0) {
        return;
    }
    if (d == NULL) {
        return;
    }
    if (d != a->mUnk_20) {
        return;
    }
    t = func_0206f508();
    if (a->mUnk_02 == 0) {
        if (t != 0) {
            return;
        }
        d->mSeqNum[d->mSendIndex] = a->mUnk_1a >> 1;
        d->mSendIndex = (d->mSendIndex + 1) & 3;
    } else if (a->mUnk_02 == 10) {
        if (t != 0) {
            d->mSendIndex = (d->mSendIndex + 3) & 3;
        }
        d->mStatus = 4;
    } else {
        d->mStatus = 5;
    }
}

void WmDataSharingReceiveCallback_Parent(Unk0207176c *a) {
    WMDataSharingInfo *d;
    u16 n;
    u32 i;
    WMDataSet *b;
    u16 c;
    d = a->mUnk_1c;
    if (d == 0) {
        return;
    }
    switch (a->mUnk_02) {
        case 0:
            switch (a->mUnk_04) {
                case 21:
                    WmDataSharingReceiveData(d, a->mUnk_12, a->mUnk_0c);
                    WmDataSharingSendDataSet(d, 0);
                    break;

                case 7:
                    WmDataSharingSendDataSet(d, 0);
                    break;

                case 9:

                case 26: {
                    enum { K1 = 1 } m = 1;
                    n = *((volatile u16 *) (&a->mUnk_12));
                    n = n;
                    i = OS_DisableInterrupts();
                    c = d->mWriteIndex;
                    (b = &d->mDs[c])->mAidBitmap &= ~(m << n);
                    if (d->mDoubleMode == 1) {
                        d->mDs[(u16) (c + 1 & 3)].mAidBitmap &= ~(m << n);
                    }
                    OS_RestoreInterrupts(i);
                    WmDataSharingSendDataSet(d, 0);
                    if (d->mDoubleMode == 1) {
                        WmDataSharingSendDataSet(d, 0);
                    }
                    break;
                }

                case 25:
                    break;
            }

            break;

        default:
            d->mStatus = 5;
            break;
    }
}

void func_020714c0(Unk0207176c *a) {
    WMDataSharingInfo *d;
    u16 aid;
    u32 len;
    u16 mask;
    u16 *p;

    d = a->mUnk_1c;
    if (d == NULL) {
        return;
    }
    if (a->mUnk_02 == 0) {
        switch (a->mUnk_04) {
        case 7:
        case 9:
        case 25:
        case 26:
            break;
        case 21:
            p = a->mUnk_0c;
            len = a->mUnk_10;
            mask = *p;
            aid = func_0206f508();
            if (len != d->mDataSetLength) {
                if (len > 0x200) {
                    len = 0x200;
                }
            }
            if (len < 4) {
                return;
            }
            if ((mask & 1 << aid) == 0) {
                return;
            }
            MIi_CpuCopy16(p, &d->mDs[d->mWriteIndex], len);
            d->mSeqNum[d->mWriteIndex] = a->mUnk_1a >> 1;
            d->mWriteIndex = (d->mWriteIndex + 1) & 3;
            break;
        }
    } else {
        d->mStatus = 5;
    }
}

void WmDataSharingReceiveData(WMDataSharingInfo *dsInfo, u32 aid, void *data) {
    u16 m;
    u16 i;
    u8 *p;
    u32 o;

    m = 1 << aid;
    if ((dsInfo->mMemberMask & m) == 0) {
        return;
    }
    i = dsInfo->mWriteIndex;
    if ((m & dsInfo->mDs[i].mAidBitmap) == 0) {
        if (dsInfo->mDoubleMode != 1) {
            return;
        }
        i = (i + 1) & 3;
        if ((m & dsInfo->mDs[i].mAidBitmap) == 0) {
            return;
        }
    }
    p = WmGetSharedDataAddress(dsInfo, dsInfo->mMemberMask, dsInfo->mDs[i].mData, aid);
    if (data != NULL) {
        MIi_CpuCopy16(data, p, dsInfo->mMemberDataSize);
    } else {
        MIi_CpuClear16(0, p, dsInfo->mMemberDataSize);
    }
    o = OS_DisableInterrupts();
    dsInfo->mDs[i].mAidBitmap &= ~m;
    dsInfo->mDs[i].mArrivedMembers |= m;
    OS_RestoreInterrupts(o);
}

void WmDataSharingSendDataSet(WMDataSharingInfo *a, s32 b) {
    u32 o;
    u16 w;
    u16 mask;
    u16 n;
    u16 x;
    s32 r;

    o = OS_DisableInterrupts();
    if (a->mDs[a->mWriteIndex].mAidBitmap == 0) {
        mask = func_0206f480();
        w = a->mWriteIndex;
        n = (w + 1) & 3;
        if (a->mDoubleMode == 1) {
            x = (n + 1) & 3;
        } else {
            x = n;
        }
        MIi_CpuClear16(0, &a->mDs[x], 0x200);
        a->mDs[x].mAidBitmap = a->mMemberMask & (mask | 1);
        a->mWriteIndex = n;
        a->mDs[w].mAidBitmap = a->mMemberMask;
        if (b == 1) {
            a->mDs[w].mAidBitmap &= ~1;
        }
        OS_RestoreInterrupts(o);
        r = func_02070ccc((void (*)(void *)) func_0207176c, a, &a->mDs[w], a->mDataSetLength, (u16) (a->mMemberMask & mask), a->mPort, 1);
        if (r == 7) {
            a->mSeqNum[w] = 0xffff;
            a->mSendIndex = (a->mSendIndex + 1) & 3;
        } else if (r != 0) {
            if (r != 2) {
                a->mStatus = 5;
            }
        }
    } else {
        OS_RestoreInterrupts(o);
    }
}

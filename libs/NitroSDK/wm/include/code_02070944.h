#pragma once

#include "types.h"
#include "code_02070734.h"

#ifdef __cplusplus
extern "C" {
#endif

// Called with the message of the port; each user reads it through its own view of it (for example data sharing, ROM
// archive, MP link, multiboot).
typedef void (*WirelessPortCallback)(void *portMessage);

#define WIRELESS_PARENT_GAME_INFO_MAX_LENGTH 0x70

#define WIRELESS_BEACON_PERIOD_MIN 10

#define WIRELESS_BEACON_PERIOD_MAX 0x3e8

#define WIRELESS_CHANNEL_MAX 0xe

typedef struct WMStatus {
    /* 000 */ u16 mState;
    /* 002 */ u8 mBusyApiid[2];
    /* 004 */ void *mUnk_004;
    /* 008 */ u8 mScanContinue[4];
    /* 00c */ u32 mMpFlag;
    /* 010 */ u32 mDcfFlag;
    /* 014 */ u8 mUnk_014[0x32];
    /* 046 */ u16 mMpRecvBufSize;
    /* 048 */ u8 mMpRecvBuf[8];
    /* 050 */ void *mMpSendBuf;
    /* 054 */ u8 mUnk_054[0x32];
    /* 086 */ u16 mMpReadyBitmap;
    /* 088 */ u8 mUnk_088[0x30];
    /* 0b8 */ u16 mLinkLevel;
    /* 0ba */ u8 mUnk_0ba[8];
    /* 0c2 */ u16 mPwrMgtMode;
    /* 0c4 */ u8 mUnk_0c4[0x30];
    /* 0f4 */ u16 mMaxEntry;
    /* 0f6 */ u8 mUnk_0f6[0x88];
    // Bit n is set while child n is connected.
    /* 17e */ u16 mConnectedChildren;
    /* 180 */ u8 mUnk_180[4];
    // This station's number: 0 for the parent.
    /* 184 */ u16 mOwnMemberIndex;
    /* 186 */ u8 mUnk_186[8];
    /* 18e */ u16 mMpMaxSendSize;
    /* 190 */ u16 mMpMaxRecvSize;
    /* 192 */ u8 mUnk_192[0x62a];
} WMStatus;

typedef struct WMArm9Buf {
    /* 000 */ void *mWM7;
    /* 004 */ struct WMStatus *mStatusArea;
    /* 008 */ u32 mIndBuf;
    // Command request area; the command functions fill it in and WMi_SendCommand copies it for a command with no words.
    /* 00c */ void *mRequestArea;
    /* 010 */ WirelessMessage *mMessageArea;
    /* 014 */ u16 mDmaNo;
    /* 016 */ u16 mScanOnlyFlag;
    /* 018 */ WirelessMessageCallback mCommandCallbacks[0x2a];
    /* 0c0 */ WirelessMessageCallback mIndicationCallback;
    /* 0c4 */ WirelessPortCallback mPortCallbacks[16];
    /* 104 */ void *mPortCallbackArgs[16];
} WMArm9Buf;

// Parent parameters of WM_SetParentParameter.
typedef struct ParentParameter {
    /* 00 */ struct UserGameInfo *mUserGameInfo;
    /* 04 */ u16 mUserGameInfoLength;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mGgid;
    /* 0c */ u16 mTgid;
    /* 0e */ u16 mEntryFlag;
    /* 10 */ u16 mMaxEntry;
    /* 12 */ u16 mMultiBootFlag;
    /* 14 */ u16 mKsFlag;
    /* 16 */ u16 mCsFlag;
    /* 18 */ u16 mBeaconPeriod;
    /* 1a */ u8 mUnk_1a[0x18];
    /* 32 */ u16 mChannel;
    /* 34 */ u16 mParentMaxSize;
    /* 36 */ u16 mChildMaxSize;
} ParentParameter;

u32 WmCheckParentParameter(const ParentParameter *param);
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf);
s32 WM_End(WirelessMessageCallback callback);
s32 WM_Reset(WirelessMessageCallback callback);
s32 WM_Initialize(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo);
s32 WM_Disable(WirelessMessageCallback callback);
s32 WM_Enable(WirelessMessageCallback callback);
s32 WM_EndMP(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif

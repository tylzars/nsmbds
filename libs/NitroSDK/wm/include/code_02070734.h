#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct WirelessMessage WirelessMessage;

typedef enum WirelessRequest {
    WIRELESS_REQUEST_ID_POWER_UP_STACK = 0,
    WIRELESS_REQUEST_ID_RESTART = 1,
    WIRELESS_REQUEST_ID_CLOSE_STACK = 2,
    WIRELESS_REQUEST_ID_ACTIVATE = 3,
    WIRELESS_REQUEST_ID_DEACTIVATE = 4,
    WIRELESS_REQUEST_ID_RADIO_ON = 5,
    WIRELESS_REQUEST_ID_RADIO_OFF = 6,
    WIRELESS_REQUEST_ID_CONFIGURE_HOST = 7,
    WIRELESS_REQUEST_ID_OPEN_HOST = 8,
    WIRELESS_REQUEST_ID_CLOSE_HOST = 9,
    WIRELESS_REQUEST_ID_BEGIN_SEARCH = 10,
    WIRELESS_REQUEST_ID_STOP_SEARCH = 11,
    WIRELESS_REQUEST_ID_ENTER_HOST = 12,
    WIRELESS_REQUEST_ID_LEAVE = 13,
    WIRELESS_REQUEST_ID_BEGIN_EXCHANGE = 14,
    WIRELESS_REQUEST_ID_QUEUE_EXCHANGE_DATA = 15,
    WIRELESS_REQUEST_ID_STOP_EXCHANGE = 16,
    WIRELESS_REQUEST_ID_BEGIN_FRAME_MODE = 17,
    WIRELESS_REQUEST_ID_QUEUE_FRAME_DATA = 18,
    WIRELESS_REQUEST_ID_STOP_FRAME_MODE = 19,
    WIRELESS_REQUEST_ID_SET_BASIC_CIPHER_KEY = 20,
    WIRELESS_REQUEST_ID_BEGIN_KEY_SHARE = 21,
    WIRELESS_REQUEST_ID_STOP_KEY_SHARE = 22,
    WIRELESS_REQUEST_ID_SET_HOST_ADVERT = 24,
    WIRELESS_REQUEST_ID_WATCH_BEACONS = 25,
    WIRELESS_REQUEST_ID_SET_TIMEOUT = 29,
    WIRELESS_REQUEST_ID_MEASURE_CHANNEL = 30,
    WIRELESS_REQUEST_ID_SET_JOIN_ALLOWED = 33,
    WIRELESS_REQUEST_ID_SET_EXCHANGE_RATE = 35,
    WIRELESS_REQUEST_ID_BEGIN_SEARCH_CHANNELS = 38,
    WIRELESS_REQUEST_ID_SET_CIPHER_KEY = 39,
    WIRELESS_REQUEST_ID_COUNT = 42,
    WIRELESS_REQUEST_ID_EVENT_REPORT = 0x80,
    WIRELESS_REQUEST_ID_PORT_SENT = 0x81,
    WIRELESS_REQUEST_ID_PORT_DATA = 0x82
} WirelessRequest;

typedef void (*WirelessMessageCallback)(WirelessMessage *);

// The name part of UserGameDetails: mName.
typedef struct UserGameNameBlock {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u8 mName[0x14];
    /* 16 */ u8 mUnk_16[0x16];
} UserGameNameBlock;

// The details of a game in a beacon: child count, language, ghost flag, kart index and mNameInfo.
typedef struct UserGameDetails {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ union {
        u8 mUnk_06;
        struct {
            u8 mChildCount : 4;
            u8 mLanguageIndex : 4;
        };
    };
    /* 07 */ union {
        u8 mUnk_07;
        struct {
            u8 mHasGhost : 1;
            u8 mKartIndex : 6;
        };
    };
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ u8 mUnk_0a[4];
    /* 0e */ u8 mUnk_0e[0x28];
    /* 36 */ UserGameNameBlock mNameInfo;
} UserGameDetails;

// ghost's character, course and time.
typedef struct UserGameInfo {
    union {
        struct {
            /* 00 */ u8 mUnk_00[7];
            /* 07 */ u8 mKind;
            /* 08 */ u8 mUnk_08[2];
            /* 0a */ u8 mMemberCount;
            /* 0b */ u8 mUnk_0b[3];
            /* 0e */ UserGameDetails mGameInfoPart;
        };
        struct {
            /* 00 */ u8 mUnk_00_pad[0x18];
            /* 18 */ union {
                u32 mUnk_18;
                struct {
                    u32 mCharacterIndex : 4;
                    u32 mCupCourseIndex : 5;
                    u32 mMinute : 7;
                    u32 mSecond : 6;
                    u32 mMillisecond : 10;
                };
            };
            /* 1c */ u8 mUnk_1c[0x54];
        };
    };
} UserGameInfo;

typedef struct WMGameInfo {
    /* 00 */ u16 mMagicNumber;
    /* 02 */ u8 mVer;
    /* 03 */ u8 mPlatform;
    /* 04 */ u32 mGgid;
    /* 08 */ u16 mTgid;
    /* 0a */ u8 mUserGameInfoLength;
    /* 0b */ u8 mAttribute;
    /* 0c */ u16 mParentMaxSize;
    /* 0e */ u16 mChildMaxSize;
    /* 10 */ UserGameInfo mUserGameInfo;
} WMGameInfo;

enum {
    WIRELESS_UNIT_PHASE_DISABLED = 0,
    WIRELESS_UNIT_PHASE_ENABLED = 1,
    WIRELESS_UNIT_PHASE_POWERED_ON = 2,
    WIRELESS_UNIT_PHASE_SCAN_START_EXTRA = 3,
    WIRELESS_UNIT_PHASE_SCANNING = 5,
    WIRELESS_UNIT_PHASE_PARENT_STARTED = 7,
    WIRELESS_UNIT_PHASE_CHILD_CONNECTED = 8,
    WIRELESS_UNIT_PHASE_PARENT_WITH_MP = 9,
    WIRELESS_UNIT_PHASE_CHILD_WITH_MP = 10,
    WIRELESS_UNIT_PHASE_CHILD_WITH_DCF = 11,
};

struct WirelessMessage {
    // Command number; 0x80, 0x81 and 0x82 are indications and port messages. Bit 15 marks a ring message as free.
    /* 00 */ u16 mCommand;
    // 0 on success, otherwise an error number.
    /* 02 */ u16 mResultCode;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPort;
    /* 08 */ union {
        struct {
            void *mRecvBuf;
            void *mData;
        };
        struct {
            u16 mReplyState;
            union {
                u16 mBusyRatio;
                u16 mOwnAid;
                u16 mAidBitmap;
                u16 mUnk_0a;
            };
            u16 mUnk_0c;
        };
        struct {
            u8 mUnk_08_b[2];
            u8 mMacAddress[6];
        };
    };
    /* 10 */ u16 mLength;
    /* 12 */ u16 mAid;
    union {
        /* 14 */ u8 mPeerBytes[6];
        struct {
            /* 14 */ u8 mUnk_14[2];
            /* 16 */ u16 mUnk_16;
            /* 18 */ u16 mUnk_18;
        };
    };
    /* 1a */ u16 mSeqNo;
    /* 1c */ void *mArg;
    /* 20 */ u16 mOwnIndex;
    /* 22 */ u8 mUnk_22[2];
    union {
        /* 24 */ u8 mSsid[0x12];
        struct {
            /* 24 */ u8 mUnk_24[8];
            /* 2c */ u16 mUnk_2c;
            /* 2e */ u16 mUnk_2e;
        };
    };
    /* 36 */ u16 mGameInfoLength;
    /* 38 */ WMGameInfo mGameInfo;
};

s32 WM_EndScan(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif

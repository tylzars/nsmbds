#pragma once

#include "types.h"

typedef struct WMDataSharingInfo WMDataSharingInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PortSendCallbackMessage {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mResultCode;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[6];
    /* 1a */ u16 mSeqNo;
    /* 1c */ WMDataSharingInfo *mUnk_1c;
    /* 20 */ WMDataSharingInfo *mDataSharingInfo;
} PortSendCallbackMessage;

s32 WM_EndKeySharing(WMDataSharingInfo *buf);
s32 WM_StartDataSharing(WMDataSharingInfo *dsInfo, u16 port, u32 aidBitmap, u32 dataLength, s32 doubleMode);
s32 WM_EndDataSharing(WMDataSharingInfo *dsInfo);
s32 WM_StepDataSharing(WMDataSharingInfo *dsInfo, void *sendData, void *receiveData);
void WmDataSharingSetDataCallback(PortSendCallbackMessage *a);
void WmDataSharingReceiveCallback_Parent(PortSendCallbackMessage *portMessage);
void WmDataSharingReceiveCallback_Child(PortSendCallbackMessage *a);
void WmDataSharingReceiveData(WMDataSharingInfo *dsInfo, u32 aid, void *data);
void WmDataSharingSendDataSet(WMDataSharingInfo *dsInfo, s32 delayed);

#ifdef __cplusplus
}
#endif

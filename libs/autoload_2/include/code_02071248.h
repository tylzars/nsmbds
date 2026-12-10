#pragma once

#include "types.h"

typedef struct WMDataSharingInfo WMDataSharingInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0207176c {
    /* 00 */ u8 mUnk_00[2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[6];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ WMDataSharingInfo *mUnk_1c;
    /* 20 */ WMDataSharingInfo *mUnk_20;
} Unk0207176c;

s32 WM_EndKeySharing(WMDataSharingInfo *buf);
s32 WM_StartDataSharing(WMDataSharingInfo *dsInfo, u16 port, u32 aidBitmap, u32 dataLength, s32 doubleMode);
s32 WM_EndDataSharing(WMDataSharingInfo *dsInfo);
s32 WM_StepDataSharing(WMDataSharingInfo *dsInfo, void *sendData, void *receiveData);
void WmDataSharingSetDataCallback(Unk0207176c *a);
void WmDataSharingReceiveCallback_Parent(Unk0207176c *portMessage);
void WmDataSharingReceiveCallback_Child(Unk0207176c *a);
void WmDataSharingReceiveData(WMDataSharingInfo *dsInfo, u32 aid, void *data);
void WmDataSharingSendDataSet(WMDataSharingInfo *dsInfo, s32 delayed);

#ifdef __cplusplus
}
#endif

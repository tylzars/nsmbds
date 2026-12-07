#pragma once

#include "types.h"

struct WMDataSharingInfo;
struct WirelessMessage;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204ae54 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e[0x28];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38[4];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 mUnk_40[3];
    /* 43 */ u8 mUnk_43;
} Unk0204ae54;

typedef struct Unk0204ae54C {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
} Unk0204ae54C;

u16 MeasureNextAllowedChannel(u16 channel);
BOOL TryStartMeasureWithMacSeed(void);
s32 GetWirelessState(void);
void SetParentUserGameInfo(u32 userGameInfo, u16 length);
void SetParentGgid(u32 ggid);
void ProcessEndWirelessMessage(Unk0204ae54 *m);
void ProcessResetMessage(Unk0204ae54 *m);
void ProcessDisconnectMessage(Unk0204ae54 *m);
BOOL TryDisconnectFromParent(void);
void ProcessEndChildMpMessage(Unk0204ae54 *m);
BOOL TryStartChildKeySharing(void);
void ProcessChildSharingMessage(Unk0204ae54 *m);
BOOL func_0204b39c(void);
void ProcessStartConnectMessage(Unk0204ae54 *m);
void ProcessSetChildWepKeyMessage(WirelessMessage *m);
void ProcessEndScanMessage(Unk0204ae54 *m);
BOOL TryEndScan(void);
BOOL func_0204b710(void);
void ProcessStartScanMessage(Unk0204ae54 *m);
BOOL TryStartScanOnNextChannel(void);
BOOL TryStartScanForParent(void (*messageHandler)(void *), u16 *b, u16 c);
void func_0204b9fc(void);
void ProcessEndParentMessage(Unk0204ae54 *m);
BOOL TryEndParent(void);
void ProcessEndParentMpMessage(Unk0204ae54 *m);
BOOL TryEndParentMp(void);

extern WMDataSharingInfo data_0208d0c0;

#ifdef __cplusplus
}
#endif

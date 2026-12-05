#pragma once

#include "types.h"
#include "code_0206dfdc.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct CARDRomStat {
    /* 00 */ void (*mReadFunc)(struct CARDRomStat *a);
    /* 04 */ u32 mCtrl;
    /* 08 */ u32 mCachePage;
    /* 0c */ u8 mDummy[0x14];
    /* 20 */ u32 mCacheBuf[128];
} CARDRomStat;

u32 func_0206e074(void);
void func_0206e084(void);
void CARDi_UnlockResource(u32 owner, u32 target);
void CARDi_LockResource(u32 a, u32 b);
void CARDi_SetTask(void (*a)(void *a));
void func_0206e30c(s32 a);
s32 CARD_IdentifyBackup(s32 type);
u32 func_0206e644(void);
s32 CARDi_RequestStreamCommand(u32 src, u32 dst, u32 len, u32 callback, void *callbackArg, s32 isAsync, u32 reqType,
                               u32 reqRetry, u32 reqMode);
void CARDi_RequestStreamCommandCore(CARDiCommon *common);
void (*func_0206e908(void))(CARDRomStat *a);
s32 func_0206e914(void);
void CARD_Init(void);
void CARDi_ReadRom(u32 a, u32 b, u32 c, u32 d, void (*e)(void *a), void *f, s32 g);
void func_0206eacc(void *a);
u32 func_0206eb78(void);
void CARDi_ReadCard(CARDRomStat *romStat);
u32 CARDi_TryReadCardDma(CARDRomStat *romStat);
void func_0206ee38(void);
void CARDi_SetCardDma(void);

#ifdef __cplusplus
}
#endif

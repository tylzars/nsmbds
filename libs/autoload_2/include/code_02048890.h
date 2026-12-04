#pragma once

#include "types.h"
#include "code_02060510.h"
#include "code_0208b7c4.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02048890B2 {
    /* 00 */ u8 mUnk_00[2];
} Unk02048890B2;

typedef struct Unk02048890D {
    /* 00 */ Unk02048890B mUnk_00;
    /* 04 */ s32 mUnk_04;
    union {
        /* 08 */ u32 w;
        /* 08 */ u8 b[4];
        /* 08 */ u8 *p;
    } mUnk_08;
    /* 0c */ s16 mUnk_0c;
} Unk02048890D;

typedef struct Unk02048890M {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ Unk02048890D mUnk_14;
} Unk02048890M;

typedef struct Unk02048890Q {
    u8 mUnk_00[2];
} Unk02048890Q;

typedef struct Unk02048c50 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[6];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
} Unk02048c50;

void func_02048890(Unk02048890M *p);
void func_02048c50(Unk02048c50 *a);
void func_02048db4(void);
void func_02048dfc(void);
void func_02048ed4(Unk02048ed4 *a);
void func_02048f3c(Unk02048890 *h, Unk02048890N *n);
void func_02048f84(Unk02048890 *h, Unk02048890N *n);
void func_02048fbc(Unk02048890 *h, Unk02048890N *n);
Unk02048890N *func_02048ff4(Unk02048890 *h);
void func_02049044(Unk02048890N **a, Unk02048890N **b, Unk02048890N *c);
Unk02048890N *func_020490bc(Unk02048890 *h, s32 a);
Unk02048890N *func_020490f4(Unk02048890 *h, s32 a, s32 b);
Unk02048890N *func_0204916c(Unk02048890 *h, s32 a, s32 b);
void func_020491b4(Unk02048890 *h, Unk02048890N *n, u32 k);
void func_020492a0(void);

extern u8 data_0208025c[0x20];

#ifdef __cplusplus
}
#endif

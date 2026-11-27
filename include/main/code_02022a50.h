#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_02005230.h"
#include "main/code_02010094.h"
#include "main/code_02006b64.h"
#include "main/code_02021108.h"
struct Unk02044cc8;
struct Unk0204f334;
struct Unk0204f4e0B;
struct Unk0204f4e0M;

class UnkStruct_02023180;

struct Unk02022d98 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};


struct Unk02021eb8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02021edc {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

typedef void (*Unk02022aacFn)(Unk02021bf0 *, void *);

class UnkStruct_02023180 {
public:
    UnkStruct_02023180();
    virtual ~UnkStruct_02023180();
    void func_02022c3c();
    void func_02022cb4();
    void func_02022dd0(s32 a);

    /* 04 */ Unk02022cb4 *mUnk_04;
    /* 08 */ Unk02022cb4 *mUnk_08;
    /* 0c */ Unk02021c10B *mUnk_0c;
    /* 10 */ Unk02021c10B *mUnk_10;
    /* 14 */ Unk02021bac mUnk_14;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ Unk02021eb8 mUnk_760;
    /* 76c */ Unk02021edc mUnk_76c;
    /* 780 */ Unk02021eb8 mUnk_780;
    /* 78c */ Unk02021eb8 mUnk_78c;
    /* 798 */ Unk02021eb8 mUnk_798;
    /* 7a4 */ Unk02021eb8 mUnk_7a4;
    /* 7b0 */ Unk02021eb8 mUnk_7b0;
    /* 7bc */ Unk02021eb8 mUnk_7bc;
    /* 7c8 */ Unk02021eb8 mUnk_7c8;
    /* 7d4 */ Unk02021eb8 mUnk_7d4;
    /* 7e0 */ Unk02021eb8 mUnk_7e0;
    /* 7ec */ Unk02021eb8 mUnk_7ec;
};

extern u8 data_0203cf80;
extern u8 data_0203cfcc[];
extern u8 data_0203cfdc[];
extern u8 data_0203cfac[];
extern u8 data_0203cf9c[];
extern u32 data_02026c74[];
extern Unk02022d98 data_02026c80[];
extern u16 data_0208b4f8;
extern u16 data_0208b4fc;
extern u16 data_0208b500;
extern u16 data_0208b504;
extern u32 *data_0208b50c;
extern u32 data_0208b510;
extern u32 data_0208b514;
extern Unk02022cb4 *data_0208b518;
extern Unk02022cb4 *data_0208b524;

extern "C" {
void func_0204f428(Unk02021c10B *a, const MtxFx43 *b);
void func_0204f4e0(Unk0204f4e0M *a);
s32 func_0204f614(Unk0204f4e0M *a);
s32 func_0204f628(Unk0204f4e0M *a);
void func_0204f63c(Unk02021c10B *a, void (*b)(void));
void func_0204f6ec(Unk02021c10B *a, s32 (*b)(s32));
void func_0204f7b4(Unk0204f4e0M *a, Unk0204f4e0B *b);
Unk02021c10B *func_0204fb24(u32 (*a)(s32), u16 b, u16 c, s32 d, s32 e, s32 f);
void func_02044b14(u32 a);
struct Unk02044cc8;
u32 func_02044e20(Unk02044cc8 *self, s32 a, s32 b);
void func_02021eb8(Unk02021eb8 *a);
void func_02021edc(Unk02021edc *a);
}

void func_ov000_020988f0(void);
void func_ov127_02098994(s32 *a, s32 b);

Unk02021bf0 *func_02022a50(u32 a, UnkStruct_02039208 *b, void *c);
void func_02022a64(Unk02021bf0 *a, void *b);
void func_02022a70(Unk02021bf0 *a, void *b);
Unk02021bf0 *func_02022a7c(u32 a, UnkStruct_02039208 *b, void *c);
void func_02022a90(Unk02021bf0 *a, void *b);
Unk02021bf0 *func_02022aac(u32 a, UnkStruct_02039208 *b, void *c, Unk02022aacFn d);
Unk02021bf0 *func_02022b64(u32 a, UnkStruct_02039208 *b);
void func_02022be4(void);
u32 func_02022d68(void);
Unk02022d98 *func_02022d98(s32 a);
u32 func_0202308c(s32 a);
void func_020232bc(void);
s32 func_020232c8(s32 a);
Unk02022cb4 *func_020232e8(void);
void func_020232f8(Unk02022cb4 *a);
Unk02022cb4 *func_02023308(void);
void func_02023318(Unk02022cb4 *a);
BOOL func_02023328(u32 a);
BOOL func_0202334c(u32 a);

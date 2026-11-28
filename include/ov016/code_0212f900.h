#pragma once

#include "types.h"
#include "ov012/code_0212f900.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"
#include "main/code_020a0edc.h"
#include "main/code_02013c00.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_02099b6c.h"
#include "main/code_0202509c.h"
#include "code_02057b94.h"
#include "code_0204430c.h"
#include "code_0205a094.h"
#include "code_01ffbcac.h"
#include "code_01ffef50.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"

class UnkStruct_0209a0f4;
struct Unk020bbbdcA;

struct Unk0202004c;

class UnkStruct_02133a9c;

typedef void (UnkStruct_02133a9c::*Unk02133a9cFn)();

struct Unk02133a9cA {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_02133a9c : public UnkStruct_020cee34B {
public:
    UnkStruct_02133a9c() {
        func_ov000_020a4868((u8 *) &mUnk_56c);
        func_ov000_020a4868((u8 *) &mUnk_61c);
        func_ov000_020a4868((u8 *) &mUnk_6cc);
        func_ov000_020a4868((u8 *) &mUnk_77c);
    }
    virtual ~UnkStruct_02133a9c();
    virtual BOOL func_ov016_0212fedc();
    virtual s32 func_ov016_0212fa60();
    virtual void func_ov016_0212fa68();
    virtual BOOL func_ov016_02130370();
    virtual BOOL func_ov016_0212fdc4();
    virtual void func_ov016_0212fcc0();
    void func_ov016_0212fab4();
    void func_ov016_021302b8(NNSG3dSbcCallBackFunc a);
    void func_ov016_02130368(void *a);
    BOOL func_ov016_02130434();
    void func_ov016_02130510();
    BOOL func_ov016_02130840();
    void func_ov016_021309ac();
    BOOL func_ov016_02130a1c();
    BOOL func_ov016_02130c44();
    void func_ov016_02132658();
    void func_ov016_021325e8();
    void func_ov016_021334a8();
    void func_ov016_021334fc();
    BOOL func_ov016_02133544(Unk02133a9cFn *a);
    BOOL func_ov016_02130d0c();
    BOOL func_ov016_02130eb8();
    BOOL func_ov016_02130ff4();
    BOOL func_ov016_02131128();
    BOOL func_ov016_02131258();
    BOOL func_ov016_0213131c();
    BOOL func_ov016_02131560();
    BOOL func_ov016_0213173c();
    BOOL func_ov016_0213198c();
    BOOL func_ov016_02131b38();
    BOOL func_ov016_02131e70();
    BOOL func_ov016_02131f74();
    BOOL func_ov016_021320d8();
    BOOL func_ov016_021321b4();
    void func_ov016_021322a0();
    void func_ov016_0213233c();
    void func_ov016_021323d0();
    BOOL func_ov016_02132454();
    void func_ov016_02132578();
    s32 func_ov016_021327a0();
    void func_ov016_021327c4();
    void func_ov016_021328dc();
    void func_ov016_021328e0();
    void func_ov016_021328e4();
    void func_ov016_021328e8();
    void func_ov016_02132960();
    void func_ov016_02132cf4();
    void func_ov016_02132cf8();
    void func_ov016_02132cfc();
    void func_ov016_021330a8(Unk02099b6c *a, Unk02020608 *b);
    void func_ov016_021332a4(Unk02020608 *b);
    void func_ov016_021333d0();
    BOOL func_ov016_021333d4(s32 a);

    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d[7];
    /* 4a4 */ s32 mUnk_4a4;
    /* 4a8 */ s32 mUnk_4a8;
    /* 4ac */ u8 pad_4ac[4];
    /* 4b0 */ s32 mUnk_4b0;
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
    /* 4ba */ u8 pad_4ba[2];
    /* 4bc */ UnkStruct_02019948 mUnk_4bc;
    /* 54c */ UnkStruct_02018f28 mUnk_54c;
    /* 564 */ u8 pad_564[8];
    /* 56c */ UnkStruct_020a4820 mUnk_56c;
    /* 61c */ UnkStruct_020a4820 mUnk_61c;
    /* 6cc */ UnkStruct_020a4820 mUnk_6cc;
    /* 77c */ UnkStruct_020a4820 mUnk_77c;
    /* 82c */ Unk02133a9cA mUnk_82c[6];
    /* 88c */ UnkStruct_02039208 mUnk_88c;
    /* 89c */ UnkStruct_02039208 mUnk_89c;
    /* 8ac */ UnkStruct_02039208 mUnk_8ac;
    /* 8bc */ UnkStruct_02039208 mUnk_8bc;
    /* 8cc */ UnkStruct_02039208 mUnk_8cc;
    /* 8dc */ UnkStruct_02039208 mUnk_8dc;
    /* 8ec */ UnkStruct_02039208 mUnk_8ec;
    /* 8fc */ UnkStruct_02039208 mUnk_8fc;
    /* 90c */ Unk02133a9cFn *mUnk_90c;
    /* 910 */ s32 mUnk_910;
    /* 914 */ s32 mUnk_914;
    /* 918 */ s32 mUnk_918;
    /* 91c */ s32 mUnk_91c;
    /* 920 */ s32 mUnk_920;
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 mUnk_934;
    /* 938 */ s32 mUnk_938;
    /* 93c */ s16 mUnk_93c;
    /* 93e */ s16 mUnk_93e;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ u16 mUnk_94c;
    /* 94e */ u16 mUnk_94e;
    /* 950 */ u16 mUnk_950;
    /* 952 */ u16 mUnk_952;
    /* 954 */ u16 mUnk_954;
    /* 956 */ u8 pad_956[2];
    /* 958 */ u16 mUnk_958;
    /* 95a */ u16 mUnk_95a;
    /* 95c */ u16 mUnk_95c;
    /* 95e */ u16 mUnk_95e;
    /* 960 */ u16 mUnk_960;
    /* 962 */ u16 mUnk_962;
    /* 964 */ u16 mUnk_964;
    /* 966 */ u16 mUnk_966;
    /* 968 */ u16 mUnk_968;
    /* 96a */ u16 mUnk_96a;
    /* 96c */ u16 mUnk_96c;
    /* 96e */ u16 mUnk_96e;
    /* 970 */ u16 mUnk_970;
    /* 972 */ u16 mUnk_972;
    /* 974 */ u16 mUnk_974;
    /* 976 */ u8 mUnk_976;
    /* 977 */ u8 mUnk_977;
    /* 978 */ u8 mUnk_978;
    /* 979 */ u8 mUnk_979;
    /* 97a */ u8 mUnk_97a;
    /* 97b */ u8 mUnk_97b;
    /* 97c */ u8 mUnk_97c;
    /* 97d */ u8 mUnk_97d;
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
    /* 981 */ u8 mUnk_981;
    /* 982 */ u8 mUnk_982;
    /* 983 */ u8 mUnk_983;
    /* 984 */ u8 mUnk_984;
    /* 985 */ s8 mUnk_985;
};

void func_ov016_021302e0(NNSG3dRS *a);
void func_ov010_020f98f4();
BOOL func_ov011_0212beb8(UnkStruct_0209a0f4 *a, s32 b, s32 c, s32 d, u8 e, s8 f);
void func_ov010_020f982c(s32 a, u8 b);
void func_ov010_020e6964(s32 a, UnkStruct_02039208 *b, s32 c, s16 d, UnkStruct_02039208 *e, s32 f);
void func_ov010_0211f2ec(Unk02020608 *a);
void func_ov000_020acf50(Unk020bbbdcA *a, s32 b, u32 c);
void func_0202000c(s32 a);
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
void func_0202004c(Unk0202004c *a);
void func_0202002c(s32 a);

extern Unk020a47a0 data_ov016_0213378c;
extern Vec3 data_ov016_02133744;
extern Vec3 data_ov016_02133750;
extern Vec3 data_ov016_0213375c;
extern Vec3 data_ov016_02133768;
extern Vec3 data_ov016_02133780;
extern u8 data_ov016_021336e8[];
extern u16 data_ov016_021336fc[];
extern u16 data_ov016_02133704[];
extern u16 data_ov016_0213370c[];
extern u8 data_ov016_02133714[];
extern u8 data_ov016_0213372c[];
extern Unk02133a9cFn data_ov016_02133be0;
extern Unk02133a9cFn data_ov016_02133be8;
extern Unk02133a9cFn data_ov016_02133bf0;
extern Unk02133a9cFn data_ov016_02133c00;
extern Unk02133a9cFn data_ov016_02133c20;
extern Unk02133a9cFn data_ov016_02133c28;
extern Unk02133a9cFn data_ov016_02133c30;
extern Unk02133a9cFn data_ov016_02133c38;
extern Unk02133a9cFn data_ov016_02133c40;
extern Unk02133a9cFn data_ov016_02133bc8;
extern Unk02133a9cFn data_ov016_02133bd0;
extern Unk02133a9cFn data_ov016_02133bf8;
extern Unk02133a9cFn data_ov016_02133c18;

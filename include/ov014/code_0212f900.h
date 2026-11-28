#pragma once

#include "types.h"
#include "ov012/code_0212f900.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "main/code_02021d78.h"
#include "main/code_02021108.h"
#include "main/code_020119e8.h"
#include "code_020625d8.h"
#include "ov000/code_02099b6c.h"

class UnkStruct_021330fc;
typedef void (UnkStruct_021330fc::*Unk021330fcFn)(s32);

class UnkStruct_021330fc : public UnkStruct_020cee34B {
public:
    UnkStruct_021330fc() {
    }
    virtual ~UnkStruct_021330fc();
    virtual BOOL func_ov014_0212fd00();
    virtual BOOL func_ov014_0212faa8();
    virtual BOOL func_ov014_0212ff24();
    virtual BOOL func_ov014_0212fb64();
    BOOL func_ov014_0212ffbc();
    BOOL func_ov014_021300b8();
    BOOL func_ov014_0213028c();
    BOOL func_ov014_0213040c();
    BOOL func_ov014_021305f8();
    BOOL func_ov014_02130700();
    BOOL func_ov014_02130858();
    BOOL func_ov014_02130a44();
    BOOL func_ov014_02130c10();
    void func_ov014_0212faf8();
    void func_ov014_0213209c();
    void func_ov014_021320f0();
    void func_ov014_02132264();
    void func_ov014_02132d00(s32 a);
    BOOL func_ov014_02132d68(Unk021330fcFn a, s32 b);
    void func_ov014_02131a18();
    BOOL func_ov014_02131650();
    virtual void func_ov014_02131c54();
    virtual void func_ov014_02131f58(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    virtual void func_ov014_02131cf0();
    virtual void func_ov014_02131ee8();
    virtual void func_ov014_02131eb4();
    virtual void func_ov014_02131cec();
    virtual void func_ov014_02131cf8();
    virtual void func_ov014_02131cf4();
    virtual void func_ov014_02131f54();
    virtual void func_ov014_02131ce8();
    BOOL func_ov014_02130d60();
    BOOL func_ov014_02130f30();
    void func_ov014_021311e0();
    BOOL func_ov014_0213127c();
    BOOL func_ov014_02131410();
    BOOL func_ov014_02131544();
    void func_ov014_02131684();
    void func_ov014_0213186c();
    void func_ov014_02131934();
    void func_ov014_02132080();
    void func_ov014_021321a4();
    void func_ov014_02132204();
    BOOL func_ov014_021328b8(s32 a);
    void func_ov014_02132afc();
    void func_ov014_02132b80();
    void func_ov014_02132c04();
    void func_ov014_021329ec(UnkStruct_0209a0f4 *a, s32 b);
    void func_ov014_02132c80();
    BOOL func_ov014_02132e4c();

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
    /* 4bc */ UnkStruct_02018c3c mUnk_4bc;
    /* 4e8 */ UnkStruct_020a4820 mUnk_4e8;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s32 mUnk_59c;
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ Unk021330fcFn mUnk_5a8;
    /* 5b0 */ Unk021330fcFn mUnk_5b0;
    /* 5b8 */ UnkStruct_020030a4 mUnk_5b8;
    /* 628 */ UnkStruct_020030a4 mUnk_628;
    /* 698 */ UnkStruct_020030a4 mUnk_698;
    /* 708 */ UnkStruct_02039208 mUnk_708;
    /* 718 */ UnkStruct_02039208 mUnk_718;
    /* 728 */ UnkStruct_02039208 mUnk_728;
    /* 738 */ UnkStruct_02039208 mUnk_738;
    /* 748 */ s32 mUnk_748;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ u32 mUnk_760;
    /* 764 */ u8 pad_764[4];
    /* 768 */ u32 mUnk_768;
    /* 76c */ u32 mUnk_76c;
    /* 770 */ u32 mUnk_770;
    /* 774 */ u16 mUnk_774;
    /* 776 */ u16 mUnk_776;
    /* 778 */ u16 mUnk_778;
    /* 77a */ u16 mUnk_77a;
    /* 77c */ u16 mUnk_77c;
    /* 77e */ u16 mUnk_77e;
    /* 780 */ u16 mUnk_780;
    /* 782 */ u16 mUnk_782;
    /* 784 */ u16 mUnk_784;
    /* 786 */ u16 mUnk_786;
    /* 788 */ u16 mUnk_788;
    /* 78a */ u16 mUnk_78a;
    /* 78c */ u16 mUnk_78c;
    /* 78e */ u16 mUnk_78e;
    /* 790 */ s16 mUnk_790;
    /* 792 */ s16 mUnk_792;
    /* 794 */ u16 mUnk_794;
    /* 796 */ u16 mUnk_796;
    /* 798 */ u16 mUnk_798;
    /* 79a */ u16 mUnk_79a;
    /* 79c */ u16 mUnk_79c;
    /* 79e */ u16 mUnk_79e;
    /* 7a0 */ u16 mUnk_7a0;
    /* 7a2 */ u16 mUnk_7a2;
    /* 7a4 */ u16 mUnk_7a4;
    /* 7a6 */ u16 mUnk_7a6;
    /* 7a8 */ u16 mUnk_7a8;
    /* 7aa */ u16 mUnk_7aa;
    /* 7ac */ u16 mUnk_7ac;
    /* 7ae */ u16 mUnk_7ae;
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 mUnk_7b1;
    /* 7b2 */ u8 mUnk_7b2;
    /* 7b3 */ u8 mUnk_7b3;
    /* 7b4 */ s8 mUnk_7b4;
    /* 7b5 */ u8 pad_7b5[3];
    /* 7b8 */ u32 mUnk_7b8[8];
    /* 7d8 */ u8 mUnk_7d8;
    /* 7d9 */ u8 mUnk_7d9;
    /* 7da */ u8 mUnk_7da;
    /* 7db */ u8 mUnk_7db;
    /* 7dc */ u8 mUnk_7dc;
    /* 7dd */ u8 mUnk_7dd;
    /* 7de */ u8 mUnk_7de;
};

extern Unk021330fcFn data_ov014_021330d8;
extern Unk021330fcFn data_ov014_021330e0;
extern Unk021330fcFn data_ov014_02132ff8;
extern Unk021330fcFn data_ov014_02133030;
extern Unk021330fcFn data_ov014_02132fe0;
extern Unk021330fcFn data_ov014_02132fe8;
extern Unk021330fcFn data_ov014_021330a0;
extern Unk021330fcFn data_ov014_02133010;
extern Unk021330fcFn data_ov014_02133028;
extern Unk021330fcFn data_ov014_02132ff0;
extern Unk021330fcFn data_ov014_02133000;
extern Unk021330fcFn data_ov014_02133008;
extern Unk021330fcFn data_ov014_02133018;
extern Unk021330fcFn data_ov014_02133038;
extern Unk021330fcFn data_ov014_02133040;
extern Unk021330fcFn data_ov014_02133048;
extern Unk021330fcFn data_ov014_02133050;
extern Unk021330fcFn data_ov014_02133068;
extern Unk021330fcFn data_ov014_021330b8;
extern Unk021330fcFn data_ov014_021330c8;
extern Unk021330fcFn data_ov014_021330d0;
extern Unk021330fcFn data_ov014_02133020;
extern Unk021330fcFn data_ov014_021330a8;
extern Unk021330fcFn data_ov014_02133098;
extern Unk021330fcFn data_ov014_021330b0;
extern Unk021330fcFn data_ov014_021330c0;
extern s16 data_ov014_02132f28[];
extern s16 data_ov014_02132f2c[];
extern s32 data_ov014_02132f30[];
extern s32 data_ov014_02132f38[];
extern s32 data_ov014_02132f40[];
extern s32 data_ov014_02132f48[];
extern s32 data_ov014_02132f50[];
extern s32 data_ov014_02132f58[];
extern s32 data_ov014_02132f60[];
extern s32 data_ov014_02132f68[];
extern Unk020a47a0 data_ov014_02132f9c;
extern Unk020a47a0 data_ov014_02132fb8;
extern Unk020abcfcB data_ov014_02132f84;
extern Unk020abcfcB data_ov014_02132f74;

void func_ov040_021462c8(void);
UnkStruct_021330fc *func_ov014_02132e94(void);
void func_ov010_020f982c(s32 a, u8 b);
void func_ov010_020fa838(s32 a);

struct Unk0202004c;
class UnkStruct_0209a0f4;
void func_0202004c(Unk0202004c *a);
void func_0202002c(s32 a);
BOOL func_ov011_0212beb8(UnkStruct_0209a0f4 *a, s32 b, s32 c, s32 d, u8 e, s8 f);
extern u8 data_ov000_020cac80;
extern s32 data_ov000_020cad08;
extern s16 data_ov000_020c4ec8[];
void func_0202000c(s32 a);
void func_ov010_020f98f4(void);
void func_ov010_0211f2ec(Unk02020608 *a);
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;

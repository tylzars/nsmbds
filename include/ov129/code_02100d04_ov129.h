#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bcb64_ov129.h"
#include "ov129/code_020c970c_ov129.h"

class UnkStruct_020c984cB : public UnkStruct_020bcb64 {
public:
    ~UnkStruct_020c984cB();

    /* 54 */ s32 mUnk_54;
    /* 58 */ UnkStruct_020c984cB *mUnk_58;
    /* 5c */ UnkStruct_020391e8 mUnk_5c;
    /* 68 */ UnkStruct_020391e8 mUnk_68;
    /* 74 */ UnkStruct_020391e8 mUnk_74;
    /* 80 */ UnkStruct_020391e8 mUnk_80;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ UnkStruct_020391e8 mUnk_90;
    /* 9c */ UnkStruct_020391e8 mUnk_9c;
};

class UnkStruct_02100d04;
typedef void (UnkStruct_02100d04::*Unk02100d04Fn)();

class UnkStruct_02100d04 : public UnkStruct_020b979c {
public:
    virtual ~UnkStruct_02100d04();
    BOOL func_ov129_02100778(s32 a);
    BOOL func_ov129_02100838(UnkStruct_020c984cB *a, UnkStruct_020c984cB *b);
    BOOL func_ov129_021005d8();
    BOOL func_ov129_021006b8(s32 a);
    s32 func_ov129_021008a8(s32 a);
    s32 func_ov129_021008dc(s32 a);
    void func_ov129_021007d8(s32 *a, s32 b);
    UnkStruct_020c984cB *func_ov129_02101fe0(s32 a);
    void func_ov129_02100b50();
    void func_ov129_02100b54();
    void func_ov129_02100c0c();
    void func_ov129_02100c34();
    void func_ov129_02100c94();
    void func_ov129_02100cc8();
    void func_ov129_02100d04();
    void func_ov129_0210158c();
    void func_ov129_021015d8();
    void func_ov129_02101818();
    void func_ov129_02101848();
    void func_ov129_02101a74();

    /* 97c */ UnkStruct_0209dcacD mUnk_97c;
    /* cec */ UnkStruct_020c984cB mUnk_cec[104];
    /* 512c */ UnkStruct_020c984cB *mUnk_512c[4][104];
    /* 57ac */ UnkStruct_020c984cB *mUnk_57ac[4][4];
    /* 57ec */ UnkStruct_020c984cB *mUnk_57ec[4];
    /* 57fc */ UnkStruct_020c984cB *mUnk_57fc[4];
    /* 580c */ s32 mUnk_580c[4];
    /* 581c */ u8 mUnk_581c[4];
    /* 5820 */ u8 mUnk_5820[4];
    /* 5824 */ s32 mUnk_5824[4];
    /* 5834 */ s32 mUnk_5834[4];
    /* 5844 */ s32 mUnk_5844[4];
    /* 5854 */ s32 mUnk_5854;
    /* 5858 */ u8 pad_5858[0x8];
    /* 5860 */ s32 mUnk_5860;
    /* 5864 */ u8 pad_5864[0x4];
    /* 5868 */ s32 mUnk_5868[4];
    /* 5878 */ s32 mUnk_5878;
    /* 587c */ s32 mUnk_587c;
    /* 5880 */ s32 mUnk_5880;
    /* 5884 */ u8 pad_5884[0x1];
    /* 5885 */ u8 mUnk_5885[4];
    /* 5889 */ u8 pad_5889[0x3];
    /* 588c */ UnkStruct_020c0c04 mUnk_588c;
    /* 5920 */ Unk02100d04Fn mUnk_5920;
};

UnkStruct_020391e8 func_ov129_02100914(s32 a);
UnkStruct_020391e8 func_ov129_02100a78(s32 a, s32 b);
UnkStruct_020391e8 func_ov129_021009a8(s32 a, s32 b);
void func_ov129_02102de4(UnkStruct_020c984cB *a);
void func_ov129_02102c3c(UnkStruct_020c984cB *a);
void func_ov129_02102c64(UnkStruct_020c984cB *a);
void func_ov129_02102a48(UnkStruct_020c984cB *a, UnkStruct_020391e8 *b, s32 c);
void func_ov130_021232bc(s32 a);

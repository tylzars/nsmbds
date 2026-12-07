#include "ov008/code_020e0634.h"
#include "main/code_020119e8.h"
#include "ov008/unk_types.h"
#include "ov008/code_020e1b90.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_02013c00.h"
#include "ov008/code_020ddd50.h"
#include "ov008/code_020df110.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02008558::~UnkStruct_02008558() {}

typedef BOOL (UnkStruct_020e1120::*Unk020e1120BoolFn)();
typedef void (UnkStruct_020e1120::*Unk020e1120VoidFn)();
typedef BOOL (EndKp::*EndKpBoolFn)();
typedef void (EndKp::*EndKpVoidFn)();
typedef BOOL (UnkStruct_020e0590::*Unk020e0590BoolFn)();
typedef void (UnkStruct_020e0590::*Unk020e0590VoidFn)();
static inline Unk020e0590BoolFn h_00();
static inline Unk020e0590BoolFn h_01();
static inline Unk020e0590VoidFn h_02();
static inline Unk020e0590VoidFn h_03();
static inline EndKpBoolFn h_04();
static inline EndKpVoidFn h_05();
static inline Unk020e0590VoidFn h_06();
static inline EndKpBoolFn h_07();
static inline Unk020e0590BoolFn h_08();
static inline EndKpBoolFn h_09();
static inline Unk020e0590BoolFn h_10();
static inline EndKpVoidFn h_11();
static inline EndKpVoidFn h_12();
static inline Unk020e1120BoolFn h_13();
static inline Unk020e1120VoidFn h_14();
static inline Unk020e1120VoidFn h_15();
static inline EndKpVoidFn h_16();
static inline Unk020e1120BoolFn h_17();
static inline Unk020e0590VoidFn h_18();
static inline Unk020e1120VoidFn h_19();
static inline EndKpBoolFn h_20();
static inline Unk020e1120BoolFn h_21();

s32 UnkStruct_020ee2dc::TryCreateModelsOrLocateTex() {
    if (mUnk_8c0.TryInitModelsAndAnimations() == 0) {
        return 0;
    }
    if (mUnk_7c4.TryInitModelAndAnmEntries() == 0) {
        return 0;
    }
    return mEndKp.TryInitModelAndAnmEntries() != 0;
}

s32 UnkStruct_020ee2dc::TryInitOnCreate() {
    if (func_v13(0x200, data_0208b720) == 0) {
        return 0;
    }
    data_ov008_020f146c = 0;
    func_ov008_020e2124();
    mUnk_8c0.func_ov008_020e1a64();
    mUnk_7c4.func_ov008_020e09c8();
    mEndKp.func_ov008_020e1070();
    return 1;
}

s32 UnkStruct_020ee2dc::AdvanceOnExecute() {
    mUnk_8c0.func_ov008_020e1a4c();
    mUnk_7c4.func_ov008_020e09ac();
    mEndKp.func_ov008_020e1058();
    return 1;
}

s32 UnkStruct_020ee2dc::DrawObject() {
    mUnk_8c0.DrawQuadsOrModels();
    mUnk_7c4.func_ov008_020e0914();
    mEndKp.DrawModelAndUpdateTransition();
    return 1;
}

s32 UnkStruct_020ee2dc::Release() {
    mUnk_8c0.func_ov008_020e180c();
    mEndKp.func_ov008_020e0f98();
    mUnk_7c4.func_ov008_020e090c();
    return 1;
}

BOOL UnkStruct_020e1120::TryInitModelsAndAnimations() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x434);
    void *v2 = FindSlotFileData(0x433);
    if (mUnk_00.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    NNSG3dResFileHeader *v3 = FindSlotFileData(0x49f);
    void *v4 = FindSlotFileData(0x433);
    if (mUnk_a8.TryInitModelAndAnm(v3, v4, 0, 0, 0) == 0) {
        return 0;
    }
    return mUnk_150.func_02018cf4(&mUnk_00.mRenderObject, FindSlotFileData(0x435), 0, mUnk_00.mUnk_5c) != 0;
}

BOOL UnkStruct_020e1120::func_ov008_020e1a64() {
    mUnk_188 = 0;
    LoadStaffrollNewEnpgIfNull();
    TryEnterState(0);
    return 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e1a4c() {
    AdvanceState();
    return 1;
}

s32 data_ov008_020ee210 = 0x69;
static inline Unk020e0590BoolFn h_08() {
    return &UnkStruct_020e0590::func_ov008_020e05ec;
}
static inline EndKpVoidFn h_16() {
    return &EndKp::func_ov008_020e0a7c;
}
static inline Unk020e0590BoolFn h_10() {
    return &UnkStruct_020e0590::func_ov008_020e0564;
}
static inline Unk020e0590VoidFn h_02() {
    return &UnkStruct_020e0590::func_ov008_020e0590;
}

UnkStruct_02039208 data_ov008_020f14c0(0x3c000, -0xb0000, -0x64000);
static inline EndKpVoidFn h_05() {
    return &EndKp::func_ov008_020e0dbc;
}
const Unk020e4198 data_ov008_020e4198[105] = {
    {0x436, "W1_01", 0, 0, 1},  {0x437, "W1_02", 0, 0, 2},  {0x438, "W1_03", 0, 0, 3},  {0x439, "W1_TW", 0, 0, 4},
    {0x43a, "W1_TW", 1, 0, 4},  {0x43b, "W1_DK", 0, 0, 9},  {0x43c, "W1_04", 0, 0, 5},  {0x43d, "W1_05", 0, 0, 6},
    {0x43e, "W1_0A", 0, 0, 12}, {0x43f, "W1_SH", 0, 0, 7},  {0x440, "W1_SH", 1, 0, 7},  {0x441, "W2_01", 0, 1, 1},
    {0x442, "W2_02", 0, 1, 2},  {0x443, "W2_03", 0, 1, 3},  {0x444, "W2_0A", 0, 1, 12}, {0x445, "W2_DK", 0, 1, 13},
    {0x446, "W2_04", 0, 1, 4},  {0x447, "W2_TW", 0, 1, 5},  {0x448, "W2_TW", 1, 1, 5},  {0x449, "W2_05", 0, 1, 7},
    {0x44a, "W2_06", 0, 1, 9},  {0x44b, "W2_SH", 0, 1, 10}, {0x44c, "W2_SH", 1, 1, 10}, {0x44d, "W3_01", 0, 2, 2},
    {0x44e, "W3_0A", 0, 2, 11}, {0x44f, "W3_02", 0, 2, 4},  {0x450, "W3_TW", 0, 2, 5},  {0x451, "W3_TW", 1, 2, 5},
    {0x452, "W3_03", 0, 2, 7},  {0x453, "W3_0B", 0, 2, 13}, {0x454, "W3_HH", 0, 2, 8},  {0x455, "W3_DK", 0, 2, 17},
    {0x456, "W3_0C", 0, 2, 15}, {0x457, "W3_SH", 0, 2, 10}, {0x458, "W3_SH", 1, 2, 10}, {0x459, "W4_01", 0, 3, 1},
    {0x45a, "W4_02", 0, 3, 2},  {0x45b, "W4_03", 0, 3, 3},  {0x45c, "W4_TW", 0, 3, 4},  {0x45d, "W4_TW", 1, 3, 4},
    {0x45e, "W4_04", 0, 3, 6},  {0x45f, "W4_0A", 0, 3, 14}, {0x460, "W4_HH", 0, 3, 8},  {0x461, "W4_DK", 0, 3, 16},
    {0x462, "W4_05", 0, 3, 9},  {0x463, "W4_06", 0, 3, 10}, {0x464, "W4_SH", 0, 3, 11}, {0x465, "W4_SH", 1, 3, 11},
    {0x466, "W5_01", 0, 4, 1},  {0x467, "W5_02", 0, 4, 3},  {0x468, "W5_0A", 0, 4, 13}, {0x469, "W5_TW", 0, 4, 5},
    {0x46a, "W5_TW", 1, 4, 5},  {0x46b, "W5_03", 0, 4, 7},  {0x46c, "W5_0B", 0, 4, 16}, {0x46d, "W5_HH", 0, 4, 8},
    {0x46e, "W5_DK", 0, 4, 20}, {0x46f, "W5_0C", 0, 4, 18}, {0x470, "W5_04", 0, 4, 10}, {0x471, "W5_SH", 0, 4, 11},
    {0x472, "W5_SH", 1, 4, 11}, {0x473, "W6_01", 0, 5, 2},  {0x474, "W6_0A", 0, 5, 13}, {0x475, "W6_02", 0, 5, 4},
    {0x476, "W6_TW", 0, 5, 5},  {0x477, "W6_TW", 1, 5, 5},  {0x478, "W6_03", 0, 5, 6},  {0x479, "W6_04", 0, 5, 7},
    {0x47a, "W6_T2", 0, 5, 8},  {0x47b, "W6_T2", 0, 5, 8},  {0x47c, "W6_05", 0, 5, 10}, {0x47d, "W6_0B", 0, 5, 19},
    {0x47e, "W6_06", 0, 5, 11}, {0x47f, "W6_SH", 0, 5, 12}, {0x480, "W6_SH", 1, 5, 12}, {0x481, "W7_01", 0, 6, 1},
    {0x482, "W7_HH", 0, 6, 2},  {0x483, "W7_02", 0, 6, 3},  {0x484, "W7_03", 0, 6, 4},  {0x485, "W7_TW", 0, 6, 5},
    {0x486, "W7_TW", 1, 6, 5},  {0x487, "W7_04", 0, 6, 6},  {0x488, "W7_05", 0, 6, 7},  {0x489, "W7_06", 0, 6, 16},
    {0x48a, "W7_0A", 0, 6, 8},  {0x48b, "W7_07", 0, 6, 17}, {0x48c, "W7_SH", 0, 6, 10}, {0x48d, "W7_SH", 1, 6, 10},
    {0x48e, "W8_01", 0, 7, 1},  {0x48f, "W8_02", 0, 7, 2},  {0x490, "W8_TW", 0, 7, 3},  {0x491, "W8_TW", 1, 7, 3},
    {0x492, "W8_03", 0, 7, 4},  {0x493, "W8_04", 0, 7, 5},  {0x494, "W8_SH", 0, 7, 6},  {0x495, "W8_SH", 1, 7, 6},
    {0x496, "W8_05", 0, 7, 7},  {0x497, "W8_06", 0, 7, 8},  {0x498, "W8_07", 0, 7, 9},  {0x499, "W8_08", 0, 7, 10},
    {0x49a, "W8_T2", 0, 7, 11}, {0x49b, "W8_T2", 1, 7, 11}, {0x49c, "W8_S2", 0, 7, 12}, {0x49d, "W8_S2", 1, 7, 12},
    {0x49e, "W8_S2", 0, 7, 12}};
static inline Unk020e1120BoolFn h_13() {
    return &UnkStruct_020e1120::func_ov008_020e1378;
}

BOOL UnkStruct_020e1120::DrawQuadsOrModels() {
    if (mUnk_185 == 0) {
        if (mUnk_186 != 0) {
            DrawQuadWithModelTexture(0, mUnk_00.mUnk_58, data_ov008_020e417c[mUnk_194], data_ov008_020e4184[mUnk_194]);
        } else {
            static UnkStruct_02039208 v1(0x80000, -0x60000, 0);
            static UnkStruct_02039208 v2(0x80000, -0x60000, 0x4000);
            UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            mUnk_00.mUnk_60 = data_0208b6e8;
            mUnk_00.DrawWithScale(&v3);
            func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
            mUnk_a8.mUnk_60 = data_0208b6e8;
            mUnk_a8.DrawWithScale(&v3);
        }
    }
    if (mUnk_184 == 0) {
        u8 v4 = (mUnk_194 + 1) & 1;
        DrawQuadWithModelTexture(-0x1000, mUnk_00.mUnk_58, data_ov008_020e417c[v4], data_ov008_020e4184[v4]);
    }
    return 1;
}

BOOL UnkStruct_020e1120::func_ov008_020e180c() {
    func_ov008_020e2d0c();
    func_ov008_020e17c4();
    func_ov008_020e1768();
    return 1;
}

void UnkStruct_020e1120::LoadFileBufferIfNull(u32 a) {
    if (mUnk_188 == 0) {
        mUnk_188 = (u8 *) LoadCompressedFileToHeap(a);
    }
}

void UnkStruct_020e1120::func_ov008_020e17c4() {
    if (mUnk_188 != 0) {
        FreeBlockIfNotNull(mUnk_188);
        mUnk_188 = 0;
    }
}

u8 *UnkStruct_020e1120::func_ov008_020e17b4() {
    if (mUnk_188 == 0) {
        return 0;
    }
    return mUnk_188;
}

void UnkStruct_020e1120::LoadStaffrollNewEnpgIfNull() {
    if (mUnk_18c == 0) {
        mUnk_18c = (u8 *) LoadCompressedFileToHeap(0x4a1);
    }
}

void UnkStruct_020e1120::func_ov008_020e1768() {
    if (mUnk_18c != 0) {
        FreeBlockIfNotNull(mUnk_18c);
        mUnk_18c = 0;
    }
}

void UnkStruct_020e1120::func_ov008_020e16d4() {
    u8 *v1 = mUnk_18c;
    if (v1 == 0) {
        return;
    }
    u16 *v2 = (u16 *) (v1 + 0x1000);
    u16 *v3 = (u16 *) (func_ov008_020e17b4() + 0x10000);
    for (u32 i = 1; i < 5; i++) {
        (v3 + i)[-1] = v2[i];
    }
    u8 *v4 = func_ov008_020e17b4();
    for (u32 a = 0; a < 64; a++) {
        for (u32 b = 0, e = a; b < 64; b++, e += 64) {
            u32 d = a + 0xb6 + ((b + 0x80) << 8);
            u8 c = v1[e];
            if (c != 0) {
                v4[d] = c - 1;
            }
        }
    }
}

const char data_ov008_020e418c[11] = "mat_s_roll";
u8 data_ov008_020f1464 __attribute__((aligned(4)));
static inline EndKpBoolFn h_20() {
    return &EndKp::func_ov008_020e0ce8;
}

BOOL UnkStruct_020e1120::TryEnterState(s32 a) {
    static Unk020e1120BoolFn v1[3] = {h_21(), h_13(), h_17()};
    if (a < 3) {
        if ((this->*v1[a])() != 0) {
            mUnk_198 = a;
            return 1;
        }
    }
    return 0;
}

static inline Unk020e1120BoolFn h_17() {
    return &UnkStruct_020e1120::NopTryEnterState;
}
s32 data_ov008_020ee214 = 1;
u8 data_ov008_020f1468 __attribute__((aligned(4)));
static inline Unk020e1120VoidFn h_14() {
    return &UnkStruct_020e1120::NopStateHandler;
}

void UnkStruct_020e1120::AdvanceState() {
    static Unk020e1120VoidFn v1[3] = {h_19(), h_15(), h_14()};
    if (mUnk_198 < 3) {
        (this->*v1[mUnk_198])();
    }
}

BOOL UnkStruct_020e1120::InitModelTexture() {
    mUnk_186 = 1;
    mUnk_192 = 0;
    mUnk_190 = 0x3f48 - (data_ov008_020ee214 + 0x41) * data_ov008_020ee210;
    LoadFileBufferIfNull(0x4a0);
    UploadModelTextureAndPalette(mUnk_00.mUnk_58, data_ov008_020e418c, func_ov008_020e17b4(), 0x10000,
                                 func_ov008_020e17b4() + 0x10000, 0x200);
    func_ov008_020e17c4();
    mUnk_17e = func_ov008_020e20f4();
    return 1;
}

void UnkStruct_020e1120::func_ov008_020e1488() {
    if (func_ov008_020df0bc() != 0) {
        TryEnterState(1);
    }
}

BOOL UnkStruct_020e1120::func_ov008_020e1378() {
    mUnk_186 = 1;
    if (mUnk_17e == -1) {
        mUnk_194 = (mUnk_194 + 1) & 1;
    } else {
        mUnk_194 = func_ov008_020e20a4(mUnk_17e);
    }
    mUnk_00.StartAnimation(0, 0x40000000, 0x1000, 0);
    mUnk_a8.StartAnimation(0, 0x40000000, 0x1000, 0);
    mUnk_00.mUnk_90.mUnk_04 = 0;
    mUnk_a8.mUnk_90.mUnk_04 = 0;
    mUnk_150.StartAnimation(0, 0x40000000, 0, 1);
    mUnk_150.func_02018c3c(mUnk_194);
    if (mUnk_192 < mUnk_190) {
        mUnk_17c = data_ov008_020ee214 + 1;
    } else {
        mUnk_17c = data_ov008_020ee214;
    }
    if (mUnk_17e == 104) {
        mUnk_17c = mUnk_17c << 1;
    }
    mUnk_183 = 0;
    mUnk_180 = 0;
    mUnk_192 = mUnk_192 + 1;
    return 1;
}

void UnkStruct_020e1120::func_ov008_020e112c() {
    if (mUnk_183 == 0) {
        u32 v1 = mUnk_17e;
        if (v1 < 105) {
            u32 v2 = v1 % 105;
            LoadFileBufferIfNull(data_ov008_020e4198[v2].mUnk_00);
            u32 v3 = func_ov008_020e20a4(mUnk_17e);
            u32 v4 = (v3 + 1) & 1;
            u8 *v5 = func_ov008_020e17b4();
            u8 *v6 = func_ov008_020e17b4() + 0x10000;
            if ((data_02088bdc.mUnk_08 & 0x20) != 0 &&
                ((data_02088bdc.mUnk_44.mUnk_00[v2 >> 5] >> (v2 & 31)) & 1) == 0) {
                func_ov008_020e16d4();
            }
            if (QueueModelTextureAndPalette(mUnk_00.mUnk_58, data_ov008_020e418c, v5, 0x10000, v6, 0x200,
                                            data_ov008_020e417c[v4], data_ov008_020e4184[v4]) != 0) {
                mUnk_183 = 1;
            }
        }
    }
    if (mUnk_00.mUnk_90.func_0201fe34() != 0) {
        if (mUnk_17e == -1) {
            if (TryEnterState(2) != 0) {
                mUnk_185 = 1;
                return;
            }
        }
        func_ov008_020e17c4();
        if (mUnk_17c != 0) {
            mUnk_17c = mUnk_17c - 1;
        }
        if (mUnk_17c == 0) {
            s16 v7 = mUnk_17e;
            mUnk_17e = func_ov008_020e206c(v7);
            if (TryEnterState(1) == 0) {
                mUnk_17e = v7;
            } else {
                if (mUnk_17e == -1) {
                    mUnk_184 = 1;
                }
                return;
            }
        }
    }
    if (IsAnyUploadQueued() == 0 && mUnk_180 >= 5) {
        if (mUnk_184 != 0) {
            data_ov008_020f146c = 1;
        }
        mUnk_186 = 0;
        mUnk_00.mUnk_90.func_0201feb8();
        mUnk_a8.mUnk_90.func_0201feb8();
        return;
    }
    mUnk_180 = mUnk_180 + 1;
}

BOOL UnkStruct_020e1120::NopTryEnterState() {
    return 1;
}

void UnkStruct_020e1120::NopStateHandler() {}

BOOL EndKp::TryInitModelAndAnmEntries() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x431);
    void *v2 = FindSlotFileData(0x430);
    return mUnk_00.TryInitModelAndAnmEntries(v1, v2, 0, 0, 0) != 0;
}

BOOL EndKp::func_ov008_020e1070() {
    mUnk_00.StartAnimationBlend(1, 0, 0, 0x1800, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    mPos.x = data_ov008_020f14c0.x;
    mPos.y = data_ov008_020f14c0.y;
    mPos.z = data_ov008_020f14c0.z;
    return 1;
}

BOOL EndKp::func_ov008_020e1058() {
    AdvanceState();
    return 1;
}

BOOL EndKp::DrawModelAndUpdateTransition() {
    UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, -0x4000);
    mUnk_00.mUnk_60 = data_0208b6e8;
    mUnk_00.DrawWithScale(&v1);
    if (mUnk_d4 != 0 && mUnk_d6 == 0) {
        mUnk_dc.mUnk_00.UpdateTransition();
    }
    return 1;
}

BOOL EndKp::func_ov008_020e0f98() {
    return 1;
}

static inline EndKpVoidFn h_12() {
    return &EndKp::func_ov008_020e0cb0;
}

BOOL EndKp::TryEnterState(s32 a) {
    static EndKpBoolFn v1[4] = {h_07(), h_09(), h_20(), h_04()};
    if (a < 4) {
        if ((this->*v1[a])() != 0) {
            mState = a;
            return 1;
        }
    }
    return 0;
}

static inline EndKpBoolFn h_04() {
    return &EndKp::func_ov008_020e0c74;
}
static inline Unk020e0590VoidFn h_06() {
    return &UnkStruct_020e0590::func_ov008_020e0730;
}
static inline EndKpBoolFn h_09() {
    return &EndKp::func_ov008_020e0d80;
}
const u32 data_ov008_020e417c[2] = {0, 0x10000};
static inline EndKpBoolFn h_07() {
    return &EndKp::NopTryEnterState;
}

void EndKp::AdvanceState() {
    static EndKpVoidFn v1[4] = {h_05(), h_11(), h_12(), h_16()};
    if (mState < 4) {
        (this->*v1[mState])();
    }
}

BOOL EndKp::NopTryEnterState() {
    return 1;
}

void EndKp::func_ov008_020e0dbc() {
    if (data_ov008_020f146c != 0) {
        TryEnterState(1);
    }
}

BOOL EndKp::func_ov008_020e0d80() {
    mUnk_00.StartAnimationBlend(1, 0, 0, 0x1800, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    return 1;
}

void EndKp::func_ov008_020e0d24() {
    Vec3 *v1 = (Vec3 *) &func_ov008_020e0528()->x;
    mPos.x = v1->x;
    mPos.y = v1->y;
    mPos.z = v1->z;
    if (data_ov008_020f146c == 0 && TryEnterState(2) != 0) {
        return;
    }
    mUnk_00.AdvanceAnimationBlend();
}

BOOL EndKp::func_ov008_020e0ce8() {
    mUnk_00.StartAnimationBlend(0, 4, 0x40000000, 0x1000, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    return 1;
}

void EndKp::func_ov008_020e0cb0() {
    if (data_ov008_020f146c != 0 && TryEnterState(3) != 0) {
        return;
    }
    mUnk_00.AdvanceAnimationBlend();
}

BOOL EndKp::func_ov008_020e0c74() {
    mUnk_00.StartAnimationBlend(1, 4, 0, 0x1800, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    return 1;
}

void EndKp::func_ov008_020e0a7c() {
    Vec3 *v1 = (Vec3 *) &func_ov008_020e0528()->x;
    mPos.x = v1->x;
    mPos.y = v1->y;
    mPos.z = v1->z;
    mUnk_00.AdvanceAnimationBlend();
    if (mPos.x < 0xb4000) {
        return;
    }
    if (mUnk_d4 == 0) {
        mUnk_dc.mUnk_00.mUnk_5bc[gCurrentSlot] |= 1;
        mUnk_dc.mUnk_00.mUnk_5bc[gCurrentSlot] &= ~2;
        mUnk_dc.mUnk_00.SetupTransition(2, 0, 0);
        mUnk_dc.mUnk_00.mUnk_5bc[0] |= 1;
        mUnk_dc.mUnk_00.mUnk_5bc[0] &= ~2;
        mUnk_dc.mUnk_00.func_02007cf8(0x4b, 0);
        mUnk_d4 = 1;
        mUnk_dc.mUnk_00.mUnk_5a8 = 2;
        u32 v2 = func_ov008_020e20f4();
        if (v2 != -1) {
            do {
                u32 v3 = v2 % 105;
                if (v3 < 128) {
                    data_02088bdc.mUnk_44.mUnk_00[v3 >> 5] |= 1 << (v3 & 31);
                }
                v2 = func_ov008_020e206c(v2);
            } while (v2 != -1);
        }
        func_ov008_020df0a8();
        StartSoundId(0x19b, 0);
    }
    if (mUnk_d4 == 0) {
        return;
    }
    BOOL v4 = (mUnk_dc.mUnk_00.mUnk_5be[0] & 8) == 0;
    if (v4 == 0) {
        return;
    }
    if (mUnk_d5 == 60) {
        return;
    }
    if (mUnk_d5 == 0) {
        data_ov008_020f1464 = 1;
    }
    if (mUnk_d5 >= 60) {
        return;
    }
    mUnk_d5 = mUnk_d5 + 1;
    if (mUnk_d5 != 60) {
        return;
    }
    func_ov008_020e2550();
    data_ov008_020f146c = 0;
    mUnk_d6 = 1;
}

BOOL UnkStruct_020e0590::TryInitModelAndAnmEntries() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x57e);
    void *v2 = FindSlotFileData(0x432);
    return mUnk_00.TryInitModelAndAnmEntries(v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_020e0590::func_ov008_020e09c8() {
    mUnk_00.StartAnimationBlend(1, 0, 0, 0x1800, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    mUnk_e4.x = data_ov008_020f14c0.x;
    mUnk_e4.y = data_ov008_020f14c0.y;
    mUnk_e4.z = data_ov008_020f14c0.z;
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e09ac() {
    func_ov008_020e0768();
    mUnk_e4.func_ov008_020e0534();
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e0914() {
    UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, mUnk_e4.x, mUnk_e4.y, mUnk_e4.z);
    func_02044888(&data_0208b6e8, -0x4000);
    mUnk_00.mUnk_60 = data_0208b6e8;
    mUnk_00.DrawWithScale(&v1);
    return 1;
}

BOOL UnkStruct_020e0590::func_ov008_020e090c() {
    return 1;
}

static inline Unk020e1120VoidFn h_15() {
    return &UnkStruct_020e1120::func_ov008_020e112c;
}
static inline Unk020e0590VoidFn h_18() {
    return &UnkStruct_020e0590::func_ov008_020e0634;
}
static inline Unk020e1120VoidFn h_19() {
    return &UnkStruct_020e1120::func_ov008_020e1488;
}
const u32 data_ov008_020e4184[2] = {0, 0x200};
static inline Unk020e0590BoolFn h_01() {
    return &UnkStruct_020e0590::func_ov008_020e06f4;
}

BOOL UnkStruct_020e0590::func_ov008_020e0834(s32 a) {
    static Unk020e0590BoolFn v1[4] = {h_00(), h_01(), h_08(), h_10()};
    if (a < 4) {
        if ((this->*v1[a])() != 0) {
            mUnk_f8 = a;
            return 1;
        }
    }
    return 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}
UnkStruct_02039208 data_ov008_020f14f0;
u8 data_ov008_020f146c __attribute__((aligned(4)));
static inline Unk020e1120BoolFn h_21() {
    return &UnkStruct_020e1120::InitModelTexture;
}
static inline Unk020e0590BoolFn h_00() {
    return &UnkStruct_020e0590::func_ov008_020e0760;
}
static inline EndKpVoidFn h_11() {
    return &EndKp::func_ov008_020e0d24;
}

void UnkStruct_020e0590::func_ov008_020e0768() {
    static Unk020e0590VoidFn v1[4] = {h_06(), h_18(), h_02(), h_03()};
    if (mUnk_f8 < 4) {
        (this->*v1[mUnk_f8])();
    }
}

BOOL UnkStruct_020e0590::func_ov008_020e0760() {
    return 1;
}

void UnkStruct_020e0590::func_ov008_020e0730() {
    if (data_ov008_020f146c != 0) {
        func_ov008_020e0834(1);
    }
}

BOOL UnkStruct_020e0590::func_ov008_020e06f4() {
    mUnk_00.StartAnimationBlend(1, 0, 0, 0x1800, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    return 1;
}

void UnkStruct_020e0590::func_ov008_020e0634() {
    if (data_ov008_020f1464 == 0 && mUnk_00.mFrameIndexCounter.func_0201fd1c(0x2d) == 0 &&
        mUnk_00.mFrameIndexCounter.func_0201fd1c(10) != 0) {
        StartSoundId(0x16d, &mUnk_e4);
    }
    if (mUnk_f8 == 1 && (u16) (mUnk_00.mFrameIndexCounter.mUnk_04 >> 12) == 0 && mUnk_e4.x >= 0x80000) {
        data_ov008_020f146c = 0;
        func_ov008_020e0834(2);
        return;
    }
    mUnk_e4.x = mUnk_e4.x + 0x51f;
    mUnk_00.AdvanceAnimationBlend();
}

BOOL UnkStruct_020e0590::func_ov008_020e05ec() {
    mUnk_00.StartAnimationBlend(0, 4, 0x40000000, 0x1000, 0);
    mUnk_00.mFrameIndexCounter.mUnk_04 = 0;
    data_ov008_020f1468 = 1;
    return TRUE;
}

void UnkStruct_020e0590::func_ov008_020e0590() {
    if (mUnk_00.mFrameIndexCounter.func_0201fe34() != 0 && func_ov008_020e0834(3) != 0) {
        return;
    }
    if (((u32) (mUnk_00.mFrameIndexCounter.mUnk_04 << 4) >> 16) == 0x31) {
        StartSoundId(0x192, &mUnk_e4);
    }
    mUnk_00.AdvanceAnimationBlend();
}

BOOL UnkStruct_020e0590::func_ov008_020e0564() {
    if (func_ov008_020e06f4() != 0) {
        data_ov008_020f146c = 1;
        return 1;
    }
    return 0;
}

void UnkStruct_020e0590::func_ov008_020e0558() {
    func_ov008_020e0634();
}

void UnkStruct_02039208::func_ov008_020e0534() {
    data_ov008_020f14f0.x = x;
    data_ov008_020f14f0.y = y;
    data_ov008_020f14f0.z = z;
}

UnkStruct_02039208 *func_ov008_020e0528(void) {
    return &data_ov008_020f14f0;
}

static inline Unk020e0590VoidFn h_03() {
    return &UnkStruct_020e0590::func_ov008_020e0558;
}
Unk0204c9a4W data_ov008_020ee2c8 = {{func_ov008_020e236c, 0x13a, 0x131}, NULL};

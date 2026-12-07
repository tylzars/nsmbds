#include "main/code_02017768.h"
#include "main/code_02016e98.h"
#include "main/code_020119e8.h"
#include "main/code_02016268.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200ce10.h"
#include "main/code_02015590.h"
#include "code_02066e98.h"

UnkStruct_02017768 *data_0208adbc;

static inline u8 *func_02017a90_inline1() {
    return (u8 *) HW_OBJ_VRAM;
}

static inline u8 *func_02017a90_inline2() {
    return (u8 *) HW_DB_OBJ_VRAM;
}

static inline void *func_02017a90_inline3(u32 a) {
    return func_02017a90_inline1() + a;
}

static inline void *func_02017a90_inline4(u32 a) {
    return func_02017a90_inline2() + a;
}

UnkStruct_02018160::UnkStruct_02018160() {}

UnkStruct_02018160::~UnkStruct_02018160() {}

void UnkStruct_02018160::func_02018170(u32 a) {
    u32 n = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, n);
    mUnk_24[0] = a;
    mUnk_24[1] = 0;
}

u32 UnkStruct_02018160::GetTextBufferSize() {
    return 4;
}

u8 *UnkStruct_02018160::GetTextBuffer() {
    return (u8 *) mUnk_24;
}

UnkStruct_02017768::UnkStruct_02017768() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_98 = 0;
    mUnk_9c = 0;
    mUnk_a0 = 0;
    mUnk_a4 = 0;
    mCycleFrames = -1;
    mCycleFrameIndex = -1;
}

UnkStruct_02017768::~UnkStruct_02017768() {}

void UnkStruct_02017768::func_020180c0(s32 a) {
    mUnk_04 = LoadFileToHeapAndStoreCache(func_02017190(a));
    func_0201803c();
}

void UnkStruct_02017768::func_020180a4() {
    FreeBlockIfNotNull(mUnk_04);
    mUnk_04 = 0;
}

void UnkStruct_02017768::func_02018060() {
    if (mUnk_08) {
        (this->*mUnk_08)();
    }
}

void UnkStruct_02017768::func_0201803c() {
    mUnk_08 = 0;
    func_02017768();
}

void UnkStruct_02017768::func_02017ff8(s32 *a) {
    func_02015874(GetTextRenderer(), 0, &data_0208adcc);
    func_020179a0(a, 0xe34, 1);
}

const Unk020148b4C data_02026698[4] = {{0x0, 0x0, 0x0, 0x0, 0xc0004000},
                                       {0x8, 0x0, 0x20, 0x0, 0xc0004000},
                                       {0x10, 0x0, 0x40, 0x0, 0xc0004000},
                                       {0x18, 0x0, 0x60, 0x0, 0x80000000}};

void UnkStruct_02017768::func_02017e2c(u32 b, u32 c) {
    s32 v;
    s32 w;
    Unk02015258 *p;

    mUnk_08 = &UnkStruct_02017768::AddTwoCanvasSubOamEntrySets;
    func_02017768();
    v = 0;
    p = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x2000), 0x1c, 4, mUnk_04, &v);
    if (p != NULL) {
        func_020161d8(p, data_02026698, 4);
        p->mFirstLineRow = func_02017740(0x20, func_020161b0(p), 0);
        p->mAlignment = 1;
        if (b != 0 && c != 0) {
            p->mUnk_14c[0] = 0xd;
        } else {
            p->mUnk_14c[0] = 0xb;
        }
        func_020175c0(data_02026698, 4, (Unk020148b4B *) mUnk_10, 0x100, (u16) b, 0);
    }
    w = 1;
    p = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x2e00), 0x1c, 4, mUnk_04, &w);
    if (p != NULL) {
        func_020161d8(p, data_02026698, 4);
        p->mFirstLineRow = func_02017740(0x20, func_020161b0(p), 0);
        p->mAlignment = 1;
        if (b == 0 && c != 0) {
            p->mUnk_14c[0] = 0xd;
        } else {
            p->mUnk_14c[0] = 0xb;
        }
        func_020175c0(data_02026698, 4, (Unk020148b4B *) &mUnk_10[4], 0x170, (u16) (b ? 0 : 1), 0);
    }
    mUnk_98 = 0;
    mUnk_9c = 0;
    mUnk_a0 = 0;
    mUnk_a4 = 0;
}

void UnkStruct_02017768::func_02017e14(s32 *a) {
    func_020179a0(a, 0xeb8, 0);
}

UnkStruct_02016428 data_0208adcc;

const Unk020148b4C data_020266c8[4] = {{0x0, 0x0, 0x0, 0x0, 0xc0004000},
                                       {0x8, 0x0, 0x20, 0x0, 0xc0004000},
                                       {0x10, 0x0, 0x40, 0x0, 0xc0004000},
                                       {0x18, 0x0, 0x60, 0x0, 0xc0004000}};
const Unk020148b4C data_020266f8[5] = {{0x0, 0x0, 0x0, 0x0, 0x80004000},
                                       {0x4, 0x0, 0x8, 0x0, 0x80004000},
                                       {0x8, 0x0, 0x10, 0x0, 0x80004000},
                                       {0xc, 0x0, 0x18, 0x0, 0x80004000},
                                       {0x10, 0x0, 0x20, 0x0, 0x40000000}};

void UnkStruct_02017768::func_02017c90(s32 a, s32 b, s32 c, s32 d) {
    TextRenderer *r;
    s32 v8;
    s32 v12;
    Unk02015258 *p;

    mUnk_08 = &UnkStruct_02017768::func_0201784c;
    func_02017768();
    r = GetTextRenderer();
    v8 = 0x13;
    p = CreateCanvasFromEntry(r, (u32) func_02017a90_inline3(0x1d700), 0x12, 2, mUnk_04, &v8);
    if (p != NULL) {
        func_020161d8(p, data_020266f8, 5);
        p->mFirstLineRow = func_02017740(0x10, func_020161b0(p), 0);
        p->mAlignment = 0;
        func_020148b4(data_020266f8, 5, (Unk020148b4B *) mUnk_10, 0xeb8, 0, 0);
    }
    v12 = 0x14;
    func_02015874(r, 0, &data_0208adcc);
    p = CreateCanvasFromEntry(r, (u32) func_02017a90_inline3(0x1db80), 0x12, 2, mUnk_04, &v12);
    if (p != NULL) {
        func_020161d8(p, data_020266f8, 5);
        p->mFirstLineRow = func_02017740(0x10, func_020161b0(p), 0);
        p->mAlignment = 0;
        func_020148b4(data_020266f8, 5, (Unk020148b4B *) &mUnk_10[5], 0xedc, 0, 0);
    }
    mUnk_98 = a;
    mUnk_9c = b;
    mUnk_a0 = c;
    mUnk_a4 = d;
}

const Unk020148b4C data_02026734[12] = {
    {0x0, 0x0, 0x0, 0x0, 0xc0000000},    {0x8, 0x0, 0x40, 0x0, 0xc0000000},   {0x10, 0x0, 0x80, 0x0, 0xc0000000},
    {0x18, 0x0, 0xc0, 0x0, 0x80008000},  {0x18, 0x4, 0xc8, 0x0, 0x80008000},  {0x0, 0x8, 0xd0, 0x0, 0xc0004000},
    {0x8, 0x8, 0xf0, 0x0, 0xc0004000},   {0x10, 0x8, 0x110, 0x0, 0xc0004000}, {0x18, 0x8, 0x130, 0x0, 0x80008000},
    {0x1a, 0x0, 0x138, 0x0, 0x40008000}, {0x1a, 0x4, 0x13c, 0x0, 0x40008000}, {0x1a, 0x8, 0x140, 0x0, 0x40008000}};

void UnkStruct_02017768::func_02017bc4(s32 *a, s32 b, s32 c) {
    Unk02015258 *p;

    mUnk_08 = &UnkStruct_02017768::AddCanvasSubOamEntrySet;
    func_02017768();
    p = CreateCanvasFromEntry(GetTextRenderer(), (u32) func_02017a90_inline4(0x3000), 0x20, 4, mUnk_04, a);
    if (p != NULL) {
        func_020161d8(p, data_020266c8, 4);
        p->mFirstLineRow = func_02017740(0x20, func_020161b0(p), 0);
        p->mAlignment = 1;
        func_020175c0(data_020266c8, 4, (Unk020148b4B *) mUnk_10, 0x180, 0, 0);
    }
    mUnk_98 = b;
    mUnk_9c = c;
}

void UnkStruct_02017768::func_02017bb0(s32 *a) {
    func_020179a0(a, 0, 0);
}

void UnkStruct_02017768::StartCycle() {
    mCycleFrames = 4;
    mCycleFrameIndex = 8;
    AdvanceCycle();
}

const Unk020148b4C data_0202668c[1] = {{0x0, 0x0, 0x0, 0x0, 0x40000000}};

void UnkStruct_02017768::AdvanceCycle() {
    if (mCycleFrames < 0) {
        return;
    }
    mCycleFrames++;
    if (mCycleFrames < 4) {
        return;
    }
    mCycleFrames = 0;
    mCycleFrameIndex++;
    if (mCycleFrameIndex >= 8) {
        mCycleFrameIndex = 0;
    }
    u32 s = mCycleFrameIndex + 0xe020;
    UnkStruct_02018160 v;
    v.func_02018170(s);
    TextRenderer *r = GetTextRenderer();
    Unk02015258 *p = CreateCanvasFromText(r, (u32) func_02017a90_inline3(0x1c600), 2, 2, &v, func_02014ab4());
    if (p != NULL) {
        func_020161d8(p, data_0202668c, 1);
        p->mUnk_14c[0] = 0xd;
        p->mHasShadow = 0;
        func_020148b4(data_0202668c, 1, (Unk020148b4B *) &mUnk_90, 0xe30, 2, 0);
    }
}

void UnkStruct_02017768::StopCycle() {
    mCycleFrames = -1;
    mCycleFrameIndex = -1;
}

void UnkStruct_02017768::func_020179a0(s32 *a, u32 b, u32 c) {
    Unk02015258 *p;
    u32 n;

    mUnk_08 = &UnkStruct_02017768::func_0201795c;
    func_02017768();
    p = CreateCanvasFromEntry(GetTextRenderer(), (b << 5) + 0x6400000, 0x1b, 0xc, mUnk_04, a);
    if (p == NULL) {
        return;
    }
    func_020161d8(p, data_02026734, 0xc);
    n = func_020161b0(p);
    p->mFirstLineRow = func_02017740(0x60, n, 3);
    p->mLineSpacing = 3;
    p->mAlignment = 1;
    p->mUnk_14c[1] = 0xb;
    p->mUnk_14c[2] = 0xb;
    func_020148b4(data_02026734, 0xc, (Unk020148b4B *) mUnk_10, (u16) b, (u16) c, 0);
}

void UnkStruct_02017768::func_0201795c() {
    func_020177c0();
    AddMainOamEntriesWithScale(&mUnk_10[0], 0x14, 0x30, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::AddTwoCanvasSubOamEntrySets() {
    OamSourceEntry *p = &mUnk_10[4];
    if (!AddSubOamEntriesWithScale(&mUnk_10[0], mUnk_98 + 0x10, mUnk_9c + 0x34, 0x10, 0, 0, NULL, 0, NULL, 0)) {
        return;
    }
    AddSubOamEntriesWithScale(p, mUnk_a0 + 0x10, mUnk_a4 + 0x6c, 0x10, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::func_0201784c() {
    OamSourceEntry *p = &mUnk_10[5];
    if (!AddMainOamEntriesWithScale(&mUnk_10[0], mUnk_98, mUnk_9c, 0, 0, 0, NULL, 0, NULL, 0)) {
        return;
    }
    AddMainOamEntriesWithScale(p, mUnk_a0, mUnk_a4, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::AddCanvasSubOamEntrySet() {
    AddSubOamEntriesWithScale(&mUnk_10[0], mUnk_98, mUnk_9c, 0x10, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_02017768::func_020177c0() {
    if (mCycleFrames < 0) {
        return;
    }
    AddMainOamEntriesWithScale(&mUnk_90, 0xd8, 0x83, 0, 0, 0, NULL, 0, NULL, 0);
}

const Unk020877a0 data_02026684 = {0x0, 0x0, 0x0, 0xffff};

void UnkStruct_02017768::func_02017768() {
    OamSourceEntry *v1 = &mUnk_90;
    OamSourceEntry *p = mUnk_10;

    if (p >= v1) {
        return;
    }
    u16 a = data_02026684.mUnk_00;
    u16 b = data_02026684.mUnk_02;
    u16 c = data_02026684.mUnk_04;
    u16 d = data_02026684.mUnk_06;
    do {
        p->mUnk_00h = a;
        p->mUnk_02 = b;
        p->mUnk_04h = c;
        p->mUnk_06 = d;
        p++;
    } while (p < v1);
}

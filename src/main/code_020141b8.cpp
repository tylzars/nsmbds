#include "main/code_02016e98.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02016268.h"
#include "main/code_020148b4.h"
#include "main/code_02015590.h"
#include "main/code_02013c00.h"
#include "main/code_02025a44.h"
#include "main/code_02012638.h"
#include "ov011/code_0212e6c0.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "main/code_0200ce10.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02066e64.h"
#include "code_02065cb0.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_02055adc.h"
#include "code_0204430c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02066e98.h"

u8 func_02017740(s32 a, s32 b, s32 c) {
    u8 r;
    s32 v = (a - (b << 4) - c * (b - 1)) / 2;
    r = 0;
    if (v > 0) {
        r = v;
    }
    return r;
}

void UnkStruct_02017768::func_020175c0(const Unk020148b4C *a, s32 b, Unk020148b4B *c, u16 d, u16 e, u16 f) {
    s32 i;
    Unk020148b4B *p = c;
    u32 g;
    i = 0;
    i = (u8) i;
    i = (u32) i;
    g = (u8) i;
    i = g;
    while (i < b) {
        i++;
        p->mUnk_00_0 = a->mUnk_02 << 3;
        p->mUnk_00_8 = 0;
        p->mUnk_00_a = 0;
        p->mUnk_00_c = 0;
        p->mUnk_00_d = 0;
        p->mUnk_00_e = (u16) ((s32) a->mUnk_08 >> 14 & 3);
        p->mUnk_02_0 = (u16) (a->mUnk_00 << 3);
        p->mUnk_02_9 = 0;
        p->mUnk_02_e = (u16) ((s32) a->mUnk_08 >> 30 & 3);
        p->mUnk_04_0 = (u16) (d + a->mUnk_04);
        p->mUnk_04_a = f;
        p->mUnk_04_c = e;
        p->mUnk_06 = g;
        a++;
        p++;
    }

    c[b - 1].mUnk_06 = 0xffff;
}

void func_02017560(void) {
    UnkStruct_02017768 v;

    data_0208adbc = &v;
    func_0201739c();
    EnableLcdPowerAndRestoreBacklight();
    StartSoundId(0xee, NULL);
    func_02017314();
    data_02039824 = func_02017274;
    func_02005198();
}

void func_02017510(void) {
    UnkStruct_02017768 v;

    data_0208adbc = &v;
    func_0201739c();
    func_02017314();
    data_02039824 = func_02017274;
    func_02005198();
}

static inline BOOL func_02017274_inline(void) {
    return SYSTEM_WORK->mWmBootBuf.mBootType == 2;
}

void func_0201739c(void) {
    s32 v;

    reg_GX_DISPCNT &= ~0x1f00;
    reg_GXS_DB_DISPCNT &= ~0x1f00;
    DisableEachBank();
    GX_SetBankForOBJ(1);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    MIi_CpuClear16(0x3def, (void *) (HW_OBJ_PLTT + 0x1c), 2);
    MIi_CpuClear16(0x7fff, (void *) (HW_OBJ_PLTT + 0x1e), 2);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    data_0208adbc->func_020180c0(2);
    v = func_02017274_inline() ? 0x13 : 0x12;
    data_0208adbc->func_02017bb0(&v);
    RenderTextCanvases();
    StopSeqAndClearRequest(0);
}

void func_02017314(void) {
    UpdateInputAndRepeatBits();
    func_02006fac();
    data_0208adbc->func_02018060();
    data_0208b668++;
    SuspendUntilIrqCountReached();
    func_02010094();
    UpdateSoundRequest();
    FlushTextCanvases();
    func_02006f6c();
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1000;
    UpdateInputAndRepeatBits();
    func_02006fac();
    data_0208adbc->func_02018060();
    data_0208b668++;
}

s32 func_02017274(void) {
    func_02010094();
    UpdateSoundRequest();
    FlushTextCanvases();
    func_02006f6c();
    UpdateInputAndRepeatBits();
    func_02006fac();
    data_0208adbc->func_02018060();
    if (!func_02017274_inline()) {
        if (data_02087650[data_02087634].mDownBits & 1) {
            func_0200514c(0x10100);
        }
    }
    data_0208b668++;
    return 1;
}

UnkStruct_02017254::~UnkStruct_02017254() {}

void UnkStruct_020171a0::func_02017224() {
    while (!IsEmpty()) {
        func_02017204();
    }
}

void UnkStruct_020171a0::func_02017204() {
    if (mCount != 0) {
        mCount--;
        mUnk_00[mCount] = 0;
    }
}

u8 **UnkStruct_020171a0::func_020171f4() {
    return &mUnk_00[mCount - 1];
}

void UnkStruct_020171a0::func_020171d8(u8 **a) {
    u32 n = mCount;
    if (n < 3) {
        mCount = n + 1;
        mUnk_00[n] = *a;
    }
}

BOOL UnkStruct_020171a0::IsEmpty() {
    return mCount == 0;
}

void UnkStruct_020171a0::func_020171c0() {}

void UnkStruct_020171a0::Init() {
    u32 i;

    mCount = 0;
    for (i = 0; i < 3; i++) {
        mUnk_00[i] = 0;
    }
}

u32 func_02017190(u32 a) {
    return data_0202665c[a];
}

void func_02017184(void *a, u32 b) {
    func_02017164(a, b);
}

void func_02017164(void *a, u32 b) {
    NNS_G2dFontInitUTF16((struct Unk02057268 *) a, LoadFileToHeapAndStoreCache(b));
}

u32 func_02017134(void *a) {
    u8 b[8];
    u8 *s = (u8 *) a + 4;
    u8 *d = b;

    while (s != a) {
        *d++ = *--s;
    }
    return *(u32 *) b;
}

u32 ReadWord(void *a) {
    return *(u32 *) a;
}

u16 ReadHalfword(void *a) {
    return *(u16 *) a;
}

u8 ReadByte(void *a) {
    return *(u8 *) a;
}

UnkStruct_020170ac::UnkStruct_020170ac() {
    mEntryIndex = -1;
    mEntryOffset = 0;
    mEntrySize = 0;
    mFileData = 0;
    MI_CpuFill8(&mUnk_08, 0, 4);
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(&mUnk_34, 0, 0x14);
    MI_CpuFill8(&mUnk_48, 0, 0xc);
}

UnkStruct_020170ac::~UnkStruct_020170ac() {}

bool UnkStruct_020170ac::ParseEntry(UnkStruct_02016614 *a, void *b, s32 *c) {
    bool r;

    SetupFileData(b, c);
    r = func_02016e98() & 1;
    if (r) {
        r = r & func_02016dc8();
    }
    if (r) {
        r = r & func_02016d70();
    }
    if (r) {
        r = r & ReadEntryOffsetAndSize();
    }
    if (r) {
        r = r & CopyEntryToBuffer(a);
    }
    return r;
}

void UnkStruct_020170ac::SetupFileData(void *a, s32 *b) {
    mEntryIndex = *b;
    MI_CpuFill8(&mUnk_08, 0, 4);
    mEntryOffset = 0;
    mEntrySize = 0;
    MI_CpuFill8(&mUnk_14, 0, 0x20);
    MI_CpuFill8(&mUnk_34, 0, 0x14);
    MI_CpuFill8(&mUnk_48, 0, 0xc);
    mFileData = (u8 *) a;
}

bool UnkStruct_020170ac::func_02016e98() {
    BOOL a, b, c;

    MI_CpuCopy8(mFileData, &mUnk_14, 0x20);
    mUnk_14 = func_02017134(&mUnk_14);
    mUnk_18 = func_02017134(&mUnk_18);
    mUnk_1c = ReadWord(&mUnk_1c);
    mUnk_20 = ReadWord(&mUnk_20);
    mUnk_24 = ReadByte(&mUnk_24);
    mUnk_30 = ReadWord(&mUnk_30);
    a = mUnk_18 == 0x626d6731;
    b = mUnk_1c != 0;
    c = mUnk_20 == 2;
    if (mUnk_14 == 0x4d455347 && a && b && c) {
        return true;
    }
    return false;
}

BOOL UnkStruct_020170ac::func_02016dc8() {
    u32 a;
    u32 b;
    u32 c;
    MI_CpuCopy8(mFileData + 32, &mUnk_34, 20);
    mUnk_34 = func_02017134(&mUnk_34);
    mUnk_38 = ReadWord(&mUnk_38);
    mEntryCount = ReadHalfword(&mEntryCount);
    mUnk_3e = ReadHalfword(&mUnk_3e);
    mUnk_40 = ReadHalfword(&mUnk_40);
    mUnk_42 = ReadByte(&mUnk_42);
    a = mEntryIndex < mEntryCount;
    b = mUnk_3e == 4;
    c = mUnk_40 == 0;
    if (mUnk_34 == 0x494e4631 && a && b && c) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020170ac::func_02016d70() {
    MI_CpuCopy8(mFileData + 32 + mUnk_38, &mUnk_48, 12);
    mUnk_48 = func_02017134(&mUnk_48);
    mUnk_4c = ReadWord(&mUnk_4c);
    return mUnk_48 == 0x44415431;
}

s32 UnkStruct_020170ac::ReadEntryOffsetAndSize() {
    u32 v[2];
    s32 i = mEntryIndex;
    u32 o = i * 4 + 16;
    u32 a = mEntryCount - 1 == i;
    MI_CpuCopy8(mFileData + 32 + o, v, a ? 4 : 8);
    mEntryOffset = ReadWord(&v[0]);
    if (a) {
        mEntrySize = mUnk_4c - (mEntryOffset + 8);
    } else {
        mEntrySize = ReadWord(&v[1]) - mEntryOffset;
    }
    mUnk_08 = mEntryOffset;
    return 1;
}

u8 UnkStruct_020170ac::CopyEntryToBuffer(UnkStruct_02016614 *a) {
    return a->CopyText(mFileData + 32 + mUnk_38 + (mEntryOffset + 8));
}

Unk02016c7c *func_02016c7c(Unk02016c7c *a, u16 *b) {
    a->mText = b;
    a->mCode = 0;
    a->mByteSize = 0;
    a->mInvalid = 0;
    func_02016ba0(a);
    return a;
}

void func_02016ba0(Unk02016c7c *a) {
    u32 c = *a->mText;
    u32 n = 2;
    if (c <= 0xd7ff) {
    } else if (c >= 0xe000 && c <= 0xfffd) {
    } else if (c == 0xfffe) {
        a->mInvalid = 1;
    } else if (c == 0xffff) {
        a->mInvalid = 1;
    } else if (c >= 0xd800 && c <= 0xdfff) {
        a->mInvalid = 1;
    } else {
        c = *(u32 *) a->mText;
        n = 4;
        if (c >= 0x10000 && c <= 0x10ffff) {
            u32 t = c - 0x10000;
            c = (((t >> 10) & 0x3ff) | 0xd800) | (((t & 0x3ff) | 0xdc00) << 16);
        } else {
            a->mInvalid = 1;
        }
    }
    a->mCode = c;
    a->mByteSize = n;
}

u8 ReadByteAt(u8 *a, s32 b) {
    return a[b];
}

u16 ReadHalfwordAt(u8 *a, s32 b) {
    u8 *p = a + b;
    u16 v = p[0] | (p[1] << 8);
    return ReadHalfword(&v);
}

Unk02016b34 *func_02016b34(Unk02016b34 *a, u8 *b) {
    a->mUnk_00 = -1;
    a->mUnk_04 = -1;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    if (b != 0) {
        func_02016ac8(a, b);
    }
    return a;
}

void func_02016ac8(Unk02016b34 *a, u8 *b) {
    s32 c;
    s32 d;
    u16 e;
    ReadByteAt(b, 0);
    c = ReadByteAt(b, 2);
    d = ReadByteAt(b, 3);
    e = ReadHalfwordAt(b, 4);
    a->mUnk_00 = d;
    a->mUnk_04 = e;
    a->mUnk_08 = c - 6;
    a->mUnk_0c = b + 6;
    a->mUnk_10 = b;
}

void func_02016aac(Unk02016b34 *a, u16 *b) {
    *b = ReadHalfwordAt(a->mUnk_0c, 0);
}

u16 func_02016a90(Unk02016b34 *a) {
    u16 v;
    func_02016aac(a, &v);
    return v;
}

void UnkStruct_020167f4::func_02016a78() {
    mUnk_04 = 0;
    mUnk_08.func_02017224();
}

UnkStruct_020167f4::UnkStruct_020167f4() {
    mUnk_04 = 0;
    mUnk_08.Init();
}

UnkStruct_020167f4::~UnkStruct_020167f4() {
    func_02016a78();
    mUnk_08.func_020171c0();
}

void UnkStruct_020167f4::ResetForNewText() {}

void UnkStruct_020167f4::FinishText() {}

void UnkStruct_020167f4::ProcessCharacter(Unk02016c7c *a) {}

void UnkStruct_020167f4::ProcessCommand(Unk02016b34 *a) {}

s32 UnkStruct_020167f4::func_020168b0(s32 a) {
    s32 r = 1;
    Unk02016c7c c;
    Unk02016b34 d;
    func_02016c7c(&c, (u16 *) mUnk_04);
    if (c.mInvalid == 0) {
        if (c.mCode == 0) {
            if (mUnk_08.IsEmpty() != 0) {
                FinishText();
                r = 0;
            } else {
                func_020167f4();
            }
        } else if (a != 0 && c.mCode == 10) {
            mUnk_08.func_02017224();
            FinishText();
            r = 0;
        } else if (c.mCode == 26) {
            func_02016b34(&d, mUnk_04);
            mUnk_04 += d.mUnk_08 + 6;
            ProcessCommand(&d);
        } else {
            mUnk_04 += c.mByteSize;
            ProcessCharacter(&c);
        }
    }
    return r;
}

void UnkStruct_020167f4::func_02016890(u8 *a) {
    mUnk_04 = a;
    ResetForNewText();
}

void UnkStruct_020167f4::func_02016848(UnkStruct_020167f4 *a) {
    mUnk_04 = a->mUnk_04;
    mUnk_08 = a->mUnk_08;
    ResetForNewText();
}

void UnkStruct_020167f4::func_02016818(u8 *a) {
    if (a == 0) {
        return;
    }
    mUnk_08.func_020171d8(&mUnk_04);
    mUnk_04 = a;
}

void UnkStruct_020167f4::func_020167f4() {
    mUnk_04 = *mUnk_08.func_020171f4();
    mUnk_08.func_02017204();
}

UnkStruct_02016614::UnkStruct_02016614() {
    mCopyFlag = 0;
    mUnk_20 = 0;
}

UnkStruct_02016614::~UnkStruct_02016614() {}

u8 UnkStruct_02016614::CopyText(u8 *a) {
    CopyTextWithFlag(1, a);
    return mUnk_20;
}

u8 UnkStruct_02016614::CopyTextFromBuffer(UnkStruct_02016614 *a) {
    CopyTextWithFlag(1, a->GetTextBuffer());
    return mUnk_20;
}

void UnkStruct_02016614::CopyTextWithFlag(u32 a, u8 *b) {
    func_02016a78();
    func_02016890(b);
    mUnk_20 = 1;
    mUnk_1c = b;
    mCopyFlag = a;
    while (func_020168b0(0) != 0) {
    }
    mCopyFlag = 0;
    mUnk_1c = 0;
}

void UnkStruct_02016614::FinishText() {
    if (mCopyFlag != 1) {
        return;
    }
    u8 *p = GetTextBuffer();
    u32 n = GetTextBufferSize();
    s32 d = mUnk_04 - mUnk_1c;
    u32 ok = d + 2 <= n;
    s32 e = ok ? d : n - 1;
    u32 s = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, s);
    MI_CpuCopy8(mUnk_1c, p, e);
    if (ok == 0) {
        mUnk_20 = 0;
    }
}

UnkStruct_0201659c::UnkStruct_0201659c() {}

UnkStruct_0201659c::~UnkStruct_0201659c() {}

u32 UnkStruct_0201659c::GetTextBufferSize() {
    return 0x100;
}

u8 *UnkStruct_0201659c::GetTextBuffer() {
    return mUnk_24;
}

UnkStruct_02016428::UnkStruct_02016428() {}

UnkStruct_02016428::~UnkStruct_02016428() {}

void WriteOwnerNickname(void *a) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) a;
    OwnerInfo info;
    u16 *p;
    u32 n, s, i;
    OS_GetOwnerInfo(&info);
    n = info.mNickNameLength;
    p = (u16 *) info.mNickName;
    s = o->GetTextBufferSize();
    MI_CpuFill8(o->GetTextBuffer(), 0, s);
    for (i = 0; i < n; i++) {
        o->mUnk_24[i] = p[i];
    }
}

void WriteText(void *a, void *b, u32 c) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) a;
    u32 n, s, i;
    s = o->GetTextBufferSize();
    MI_CpuFill8(o->GetTextBuffer(), 0, s);
    n = c;
    if (n > 10) {
        n = 10;
    }
    for (i = 0; i < n; i++) {
        o->mUnk_24[i] = ((u16 *) b)[i];
    }
}

u32 UnkStruct_02016428::GetTextBufferSize() {
    return 22;
}

u8 *UnkStruct_02016428::GetTextBuffer() {
    return mUnk_24;
}

UnkStruct_020163b0::UnkStruct_020163b0() {}

UnkStruct_020163b0::~UnkStruct_020163b0() {}

u32 UnkStruct_020163b0::GetTextBufferSize() {
    return 0x40;
}

u8 *UnkStruct_020163b0::GetTextBuffer() {
    return mUnk_24;
}

UnkStruct_02016258::UnkStruct_02016258() {}

UnkStruct_02016258::~UnkStruct_02016258() {}

void UnkStruct_02016258::WriteDecimal(u32 a) {
    u16 v[10];
    u32 n = GetTextBufferSize();
    MI_CpuFill8(GetTextBuffer(), 0, n);
    if (a == 0) {
        mUnk_24[0] = gAsciiDigits[0];
        return;
    }
    u32 i = 0;
    s32 j;
    do {
        u32 q = a / 10;
        v[i] = gAsciiDigits[a - q * 10];
        a = q;
        if (a == 0) {
            break;
        }
        i++;
    } while (i < 10);
    j = i;
    u16 *e = &mUnk_24[10];
    u16 *d = &mUnk_24[0];
    for (; d < e && j >= 0; j--) {
        *d++ = v[j];
    }
}

u32 UnkStruct_02016258::GetTextBufferSize() {
    return 22;
}

u8 *UnkStruct_02016258::GetTextBuffer() {
    return (u8 *) mUnk_24;
}

u32 ReadEntryIntoBuffer(UnkStruct_020170ac *a, UnkStruct_02016614 *b, void *c, s32 *d) {
    u32 r = 0;
    u32 n = b->GetTextBufferSize();
    MI_CpuFill8(b->GetTextBuffer(), r, n);
    if (a->ParseEntry(b, c, d) != 0) {
        r = 1;
    }
    return r;
}

void func_020161d8(Unk02015258 *a, const Unk020148b4C *b, s32 c) {
    a->mTileRecords = b;
    a->mTileRecordCount = c;
}

u32 func_020161b0(Unk02015258 *a) {
    return a->mMeasurer->CountLines(a->mText.GetTextBuffer());
}

s32 MeasureCanvasLineWidth(Unk02015258 *a, s32 b) {
    return a->mMeasurer->MeasureLineWidth(a->mText.GetTextBuffer(), a->mFont, a->mLetterSpacing, b);
}

Unk02015258::Unk02015258()
    : mMeasurer(0), mPixelBuffer(0), mTileBuffer(0), mBufferSize(0), mDestination(0), mWidthInTiles(0),
      mHeightInTiles(0), mFont(0), mAlignment(0), mLetterSpacing(0), mLineSpacing(0), mFirstLineRow(0), mHasShadow(1),
      mTileRecords(0), mTileRecordCount(0) {}

Unk02015258::~Unk02015258() {
    CloseCanvas();
}

void ResetCanvas(Unk02015258 *a, u32 b, s32 c, s32 d, void *e) {
    u32 i;

    a->mPixelBuffer = 0;
    a->mTileBuffer = 0;
    a->mBufferSize = 0;
    a->mDestination = b;
    a->mWidthInTiles = c;
    a->mHeightInTiles = d;
    u32 n = a->mText.GetTextBufferSize();
    MI_CpuFill8(a->mText.GetTextBuffer(), 0, n);
    a->mFont = (Unk02057268 *) e;
    a->mAlignment = 0;
    for (i = 0; i < 3; i++) {
        a->mUnk_14c[i] = 13;
    }
    a->mUnk_14c[3] = 0;
    a->mLetterSpacing = 1;
    a->mLineSpacing = 0;
    a->mFirstLineRow = 0;
    a->mHasShadow = 1;
    a->mTileRecords = 0;
    a->mTileRecordCount = 0;
}

void Unk02015258::CloseCanvas() {
    FreeCanvasBuffers(this);
    mDestination = 0;
}

u32 TryInitCanvasBuffers(Unk02015258 *a) {
    u32 n = (a->mWidthInTiles * a->mHeightInTiles) << 5;
    u8 *p = (u8 *) func_02044a8c(n, -4);
    u8 *q = (u8 *) func_02044a8c(n, -4);
    a->mPixelBuffer = p;
    a->mTileBuffer = q;
    a->mBufferSize = n;
    if (p != 0 && q != 0) {
        return 1;
    }
    return 0;
}

void FreeCanvasBuffers(Unk02015258 *a) {
    if (a->mPixelBuffer != 0) {
        func_02044a50(a->mPixelBuffer);
        a->mPixelBuffer = 0;
    }
    if (a->mTileBuffer != 0) {
        func_02044a50(a->mTileBuffer);
        a->mTileBuffer = 0;
    }
    a->mBufferSize = 0;
}

void Unk02015258::FillBackground() {
    u8 background = mUnk_14c[3];
    u8 fillByte = background | (background << 4);
    MI_CpuFill8(mPixelBuffer, fillByte, mBufferSize);
    MI_CpuFill8(mTileBuffer, fillByte, mBufferSize);
}

TextMeasurer::TextMeasurer(TextRenderer *b) : mRenderer(b), mResult(0), mFont(0), mLetterSpacing(0), mMeasureKind(3) {}

TextMeasurer::~TextMeasurer() {}

u32 TextMeasurer::MeasureCurrentLineWidth(TextRenderer *b, Unk02057268 *c, u32 d) {
    mMeasureKind = 0;
    mResult = 0;
    mFont = c;
    mLetterSpacing = d;
    func_02016a78();
    func_02016848(b);
    while (func_020168b0(1) != 0) {
    }
    mMeasureKind = 3;
    return mResult;
}

s32 TextMeasurer::MeasureLineWidth(u8 *a, Unk02057268 *b, u32 c, u32 d) {
    mMeasureKind = 1;
    mResult = 0;
    mFont = b;
    mLetterSpacing = c;
    mLineIndex = d;
    mLinesSeen = 0;
    func_02016a78();
    func_02016890(a);
    while (func_020168b0(0) != 0) {
    }
    mMeasureKind = 3;
    if (mLinesSeen >= mLineIndex) {
        return mResult;
    }
    return -1;
}

u32 TextMeasurer::CountLines(u8 *a) {
    mMeasureKind = 2;
    mResult = 1;
    func_02016a78();
    func_02016890(a);
    while (func_020168b0(0) != 0) {
    }
    mMeasureKind = 3;
    return mResult;
}

u32 TextMeasurer::GetCharacterAdvance(u32 a) {
    Unk02057268 *font = mFont;
    u32 glyphIndex = NNS_G2dFontFindGlyphIndex(font, (u16) a);
    if (glyphIndex == 0xffff) {
        glyphIndex = font->mUnk_00->mUnk_02;
    }
    Unk02014dbcA *glyphWidths = (Unk02014dbcA *) NNS_G2dFontGetCharWidthsFromIndex(font, glyphIndex);
    return glyphWidths->mUnk_02 + mLetterSpacing;
}

void TextMeasurer::ProcessCharacter(Unk02016c7c *a) {
    s32 measureKind = mMeasureKind;
    u32 character = a->mCode;
    if (measureKind == 0) {
        mResult += GetCharacterAdvance(character);
    } else if (measureKind == 1) {
        if (character == 10) {
            mLinesSeen++;
        } else if (mLineIndex == mLinesSeen) {
            mResult += GetCharacterAdvance(character);
        }
    } else if (measureKind == 2) {
        if (character == 10) {
            mResult++;
        }
    }
}

static inline Unk020148b4A data_0203bfbc_inline();
static inline Unk020148b4A data_0203bfc4_inline();
static inline Unk02015ec0Fn data_0203bfcc_inline();
static inline Unk020148b4A data_0203bfd4_inline();
static inline Unk020148b4A data_0203bfdc_inline();
static inline Unk02015ec0Fn data_0203bfe4_inline();
static inline Unk02015ec0Fn data_0203bfec_inline();
static inline Unk02015ec0Fn data_0203bff4_inline();
static inline Unk020148b4A data_0203bffc_inline();
static inline Unk020148b4A data_0203c004_inline();
static inline Unk02015ec0Fn data_0203c00c_inline();
static inline Unk02015ec0Fn data_0203c014_inline();
static inline Unk020148b4A data_0203c01c_inline();

static inline Unk020148b4A data_0203bfdc_inline() {
    return (Unk020148b4A) &TextRenderer::InsertNicknameText;
}

static inline Unk020148b4A data_0203bfbc_inline() {
    return (Unk020148b4A) &TextRenderer::InsertThirdArgumentText;
}

static inline Unk020148b4A data_0203bffc_inline() {
    return (Unk020148b4A) &TextRenderer::InsertNumberText;
}

static inline Unk02015ec0Fn data_0203bfec_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertNicknameText;
}

static inline Unk02015ec0Fn data_0203bfe4_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertFourthArgumentText;
}

static inline Unk020148b4A data_0203bfd4_inline() {
    return (Unk020148b4A) &TextRenderer::InsertFourthArgumentText;
}

void TextMeasurer::ProcessCommand(Unk02016b34 *a) {
    static Unk0203c184 v2[6] = {
        {1, 0, data_0203bfec_inline()}, {1, 1, data_0203c014_inline()}, {1, 2, data_0203bfcc_inline()},
        {1, 3, data_0203c00c_inline()}, {1, 4, data_0203bff4_inline()}, {1, 5, data_0203bfe4_inline()},
    };
    u32 k0 = a->mUnk_00;
    u32 k1 = a->mUnk_04;
    Unk0203c184 *e = v2 + 6;
    Unk0203c184 *p;
    for (p = v2; p < e; p++) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk02015ec0Fn *f = &p->mUnk_08;
            (this->**f)(a);
            return;
        }
    }
}

void TextMeasurer::InsertNicknameText() {
    func_02016818(mRenderer->mNicknameText.GetTextBuffer());
}

void TextMeasurer::InsertNumberText() {
    func_02016818(mRenderer->mUnk_1628.GetTextBuffer());
}

void TextMeasurer::InsertFirstArgumentText() {
    func_02016818(mRenderer->mArgumentTexts[0].GetTextBuffer());
}

void TextMeasurer::InsertSecondArgumentText() {
    func_02016818(mRenderer->mArgumentTexts[1].GetTextBuffer());
}

void TextMeasurer::InsertThirdArgumentText() {
    func_02016818(mRenderer->mArgumentTexts[2].GetTextBuffer());
}

void TextMeasurer::InsertFourthArgumentText() {
    func_02016818(mRenderer->mArgumentTexts[3].GetTextBuffer());
}

Unk02015258 *CreateCanvasFromEntry(TextRenderer *a, u32 b, s32 c, s32 d, void *e, s32 *f) {
    Unk02015258 *p = a->FindFreeCanvas();
    if (p != 0) {
        u32 r = 0;
        ResetCanvas(p, b, c, d, func_02014ac0());
        if (TryInitCanvasBuffers(p) != 0) {
            if (ReadEntryIntoBuffer(func_02014aa8(), &p->mText, e, f) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->CloseCanvas();
            p = 0;
        }
    }
    return p;
}

Unk02015258 *CreateCanvasFromText(TextRenderer *a, u32 b, s32 c, s32 d, UnkStruct_02016614 *e, void *f) {
    Unk02015258 *p = a->FindFreeCanvas();
    if (p != 0) {
        u32 r = 0;
        ResetCanvas(p, b, c, d, f);
        if (TryInitCanvasBuffers(p) != 0) {
            if (p->mText.CopyTextFromBuffer(e) == 0) {
                r = 1;
            }
        } else {
            r = 1;
        }
        if (r != 0) {
            p->CloseCanvas();
            p = 0;
        }
    }
    return p;
}

u32 func_020158a0(TextRenderer *a, s32 b, void *c, s32 *d) {
    return ReadEntryIntoBuffer(func_02014aa8(), a->mArgumentTexts + b, c, d);
}

u32 func_02015874(TextRenderer *a, s32 b, UnkStruct_02016614 *c) {
    return (a->mArgumentTexts + b)->CopyTextFromBuffer(c);
}

void TextRenderer::ClearArgumentTexts(s32 a) {
    if (a < 4) {
        UnkStruct_020163b0 *p = mArgumentTexts + a;
        u32 n = p->GetTextBufferSize();
        MI_CpuFill8(p->GetTextBuffer(), 0, n);
    } else {
        UnkStruct_020163b0 *e = &mArgumentTexts[4];
        UnkStruct_020163b0 *p = mArgumentTexts;
        for (; p < e; p++) {
            u32 n = p->GetTextBufferSize();
            MI_CpuFill8(p->GetTextBuffer(), 0, n);
        }
    }
}

TextRenderer::TextRenderer()
    : mCurrentCanvas(0), mCursorColumn(0), mCursorRow(0), mPassColumnOffset(0), mPassRowOffset(0), mPassPixelValue(0),
      mColorIndex(0), mMeasurer(this) {
    Unk02015258 *e = OFFSET_PTR(Unk02015258, this, 0x15d8);
    Unk02015258 *p = mCanvases;
    for (; p < e; p++) {
        p->mMeasurer = &mMeasurer;
    }
}

TextRenderer::~TextRenderer() {}

void TextRenderer::ResetTextSources() {
    WriteOwnerNickname(&mNicknameText);
    u32 bufferSize = mUnk_1628.GetTextBufferSize();
    MI_CpuFill8(mUnk_1628.GetTextBuffer(), 0, bufferSize);
    ClearArgumentTexts(4);
}

void TextRenderer::RenderBusyCanvases() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination != 0) {
            RenderCanvas(canvas);
        }
    }
}

void TextRenderer::FlushCanvasesToDestination() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination != 0) {
            DC_FlushRange(canvas->mTileBuffer, canvas->mBufferSize);
            MIi_CpuCopyFast(canvas->mTileBuffer, (void *) canvas->mDestination, canvas->mBufferSize);
            canvas->CloseCanvas();
        }
    }
}

void TextRenderer::ResetForNewText() {
    mCursorColumn = mPassColumnOffset;
    mCursorRow = mCurrentCanvas->mFirstLineRow + mPassRowOffset;
    mColorIndex = 0;
    RefreshCursorColumn();
}

void TextRenderer::FinishText() {
    const Unk020148b4C *p = mCurrentCanvas->mTileRecords;
    if (p == 0) {
        return;
    }
    const Unk020148b4C *v1 = p + mCurrentCanvas->mTileRecordCount;
    for (; p < v1; p++) {
        ConvertRecordToTiles(p);
    }
}

void TextRenderer::ProcessCharacter(Unk02016c7c *a) {
    DrawCharacter(a);
}

void TextRenderer::ProcessCommand(Unk02016b34 *a) {
    static Unk0203c244 v2[7] = {
        {1, 0, data_0203bfdc_inline()},    {1, 1, data_0203bffc_inline()}, {1, 2, data_0203bfc4_inline()},
        {1, 3, data_0203c01c_inline()},    {1, 4, data_0203bfbc_inline()}, {1, 5, data_0203bfd4_inline()},
        {0xff, 0, data_0203c004_inline()},
    };
    u32 k0 = a->mUnk_00;
    u32 k1 = a->mUnk_04;
    Unk0203c244 *e = v2 + 7;
    Unk0203c244 *p;
    for (p = v2; p < e; p++) {
        if (p->mUnk_00 == k0 && p->mUnk_04 == k1) {
            Unk020148b4A *f = &p->mUnk_08;
            (this->**f)(a);
            return;
        }
    }
}

Unk02015258 *TextRenderer::FindFreeCanvas() {
    Unk02015258 *canvasEnd = &mCanvases[16];
    Unk02015258 *canvas = mCanvases;
    Unk02015258 *freeCanvas = 0;
    for (; canvas < canvasEnd; canvas++) {
        if (canvas->mDestination == 0) {
            freeCanvas = canvas;
            break;
        }
    }
    return freeCanvas;
}

static inline Unk02057268 *func_0201518c_inline(Unk02015258 *s) {
    return s->mFont;
}

void TextRenderer::DrawCharacter(Unk02016c7c *a) {
    Unk02015258 *canvas = mCurrentCanvas;
    Unk02057268 *font = func_0201518c_inline(canvas);
    u32 character = a->mCode;
    if (character == 10) {
        mCursorRow += canvas->mLineSpacing + 16;
        RefreshCursorColumn();
        return;
    }
    u32 glyphIndex = NNS_G2dFontFindGlyphIndex(font, (u16) character);
    if (glyphIndex == 0xffff) {
        glyphIndex = font->mUnk_00->mUnk_02;
    }
    Unk02014dbcB v1;
    v1.mUnk_00 = (Unk02014dbcA *) NNS_G2dFontGetCharWidthsFromIndex(font, glyphIndex);
    Unk02015258A *glyphTable = font->mUnk_00->mUnk_08;
    v1.mUnk_04 = (u8 *) glyphTable + 8 + glyphIndex * glyphTable->mUnk_02;
    BlitGlyph(&v1);
    mCursorColumn += v1.mUnk_00->mUnk_02 + mCurrentCanvas->mLetterSpacing;
}

void TextRenderer::BlitGlyph(Unk02014dbcB *a) {
    Unk02015258 *info;
    u32 bits;
    u32 colInside;
    u32 yCount;
    u32 index = mColorIndex;
    u32 xCount;
    u32 value;
    u8 *bytes;
    u32 xLimit;
    u32 shift;
    u32 colPos;
    u32 belowLimit;
    u32 rowPos;
    u32 x;
    u32 xOffset;
    u32 height;
    u32 width;
    u32 pixelIndex;
    u8 *bytePtr;
    u32 base;
    u32 flag;
    u32 y;
    u32 byteVal;
    u8 *pixels;
    u32 rowInside;
    Unk02015258A *entry;
    info = mCurrentCanvas;
    entry = info->mFont->mUnk_00->mUnk_08;
    shift = 6;
    xCount = entry->mUnk_00;
    width = info->mWidthInTiles << 3;
    xLimit = (s8) a->mUnk_00->mUnk_02;
    yCount = entry->mUnk_01;
    xOffset = (s8) a->mUnk_00->mUnk_00;
    bytes = a->mUnk_04;
    height = info->mHeightInTiles << 3;
    base = info->mUnk_14c[index];
    flag = info->mHasShadow;
    for (y = 0; y < yCount; y++) {
        rowPos = mCursorRow + y;
        rowInside = rowPos < height;
        for (x = 0; x < xCount; x++) {
            bits = *bytes;
            bits >>= shift;
            colPos = (mCursorColumn + x) + xOffset;
            colInside = colPos < width;
            bits &= 3;
            belowLimit = x < xLimit;
            if (bits && belowLimit && colInside && rowInside) {
                pixels = mCurrentCanvas->mPixelBuffer;
                pixelIndex = colPos + rowPos * width;
                bytePtr = &pixels[pixelIndex >> 1];
                byteVal = *bytePtr;
                bits = flag != 0 ? mPassPixelValue : bits;
                value = base + bits - 1;
                if (pixelIndex & 1) {
                    byteVal &= 0xf;
                    byteVal |= value << 4;
                } else {
                    byteVal &= 0xf0;
                    byteVal |= value;
                }
                *bytePtr = byteVal;
            }
            shift = (shift - 2) & 7;
            if (shift == 6) {
                bytes++;
            }
        }
    }
}

void TextRenderer::ConvertRecordToTiles(const Unk020148b4C *a) {
    u32 w;
    u32 h;
    u32 v1 = mCurrentCanvas->mWidthInTiles;
    GetBlockDimensions(&w, &h, a->mUnk_08);
    u8 *v2 = mCurrentCanvas->mTileBuffer + a->mUnk_04 * 32;
    u32 ye = a->mUnk_02 + h;
    for (u32 y = a->mUnk_02; y < ye; y++) {
        u32 v4y = y * 8;
        u32 xe = a->mUnk_00 + w;
        for (u32 x = a->mUnk_00; x < xe; x++, v2 += 32) {
            s32 x4 = x * 4;
            u8 *q = v2;
            for (u32 j = 0; j < 8; j++) {
                s32 v7 = (v4y + j) * (v1 * 4);
                for (u32 d = 0; d < 4; d++) {
                    *q++ = mCurrentCanvas->mPixelBuffer[v7 + (x4 + d)];
                }
            }
        }
    }
}

void GetBlockDimensions(u32 *a, u32 *b, u32 c) {
    u32 x = 0;
    u32 y = 0;
    if (c == 0) {
        x = 1;
        y = 1;
    } else if (c == 0x40000000) {
        x = 2;
        y = 2;
    } else if (c == 0x80000000) {
        x = 4;
        y = 4;
    } else if (c == 0xc0000000) {
        x = 8;
        y = 8;
    } else if (c == 0x4000) {
        x = 2;
        y = 1;
    } else if (c == 0x40004000) {
        x = 4;
        y = 1;
    } else if (c == 0x80004000) {
        x = 4;
        y = 2;
    } else if (c == 0xc0004000) {
        x = 8;
        y = 4;
    } else if (c == 0x8000) {
        x = 1;
        y = 2;
    } else if (c == 0x40008000) {
        x = 1;
        y = 4;
    } else if (c == 0x80008000) {
        x = 2;
        y = 4;
    } else if (c == 0xc0008000) {
        x = 4;
        y = 8;
    }
    *a = x;
    *b = y;
}

void TextRenderer::RefreshCursorColumn() {
    Unk02015258 *canvas = mCurrentCanvas;
    u32 alignment = canvas->mAlignment;
    if (alignment == 0) {
        mCursorColumn = 0;
    } else {
        u32 width = mMeasurer.MeasureCurrentLineWidth(this, canvas->mFont, canvas->mLetterSpacing);
        u32 canvasWidth = mCurrentCanvas->mWidthInTiles << 3;
        if (width >= canvasWidth) {
            mCursorColumn = 0;
        } else {
            width = canvasWidth - width;
            if (alignment == 1) {
                mCursorColumn = (width + 1) >> 1;
            } else {
                mCursorColumn = width;
            }
        }
    }
    mCursorColumn += mPassColumnOffset;
}

void TextRenderer::RenderCanvas(Unk02015258 *a) {
    mCurrentCanvas = a;
    mCurrentCanvas->FillBackground();
    u8 *r = a->mText.GetTextBuffer();
    if (a->mHasShadow != 0) {
        mPassColumnOffset = 0;
        mPassRowOffset = 1;
        mPassPixelValue = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
        mPassColumnOffset = 1;
        mPassRowOffset = 1;
        mPassPixelValue = 2;
        func_02016a78();
        func_02016890(r);
        while (func_020168b0(0) != 0) {
        }
    }
    mPassColumnOffset = 0;
    mPassRowOffset = 0;
    mPassPixelValue = 3;
    func_02016a78();
    func_02016890(r);
    while (func_020168b0(0) != 0) {
    }
    mCurrentCanvas = 0;
}

void TextRenderer::InsertNicknameText() {
    func_02016818(mNicknameText.GetTextBuffer());
}

void TextRenderer::InsertNumberText() {
    func_02016818(mUnk_1628.GetTextBuffer());
}

void TextRenderer::InsertFirstArgumentText() {
    func_02016818(mArgumentTexts[0].GetTextBuffer());
}

void TextRenderer::InsertSecondArgumentText() {
    func_02016818(mArgumentTexts[1].GetTextBuffer());
}

void TextRenderer::InsertThirdArgumentText() {
    func_02016818(mArgumentTexts[2].GetTextBuffer());
}

void TextRenderer::InsertFourthArgumentText() {
    func_02016818(mArgumentTexts[3].GetTextBuffer());
}

void TextRenderer::SetColorIndex(Unk02016b34 *a) {
    mColorIndex = func_02016a90(a);
}

Unk02089524 *func_02014ac0(void) {
    return &data_02089524.mUnk_00[0];
}

Unk02089524 *func_02014ab4(void) {
    return &data_02089524.mUnk_00[1];
}

UnkStruct_020170ac *func_02014aa8(void) {
    return &data_02089524.mUnk_18;
}

TextRenderer *GetTextRenderer(void) {
    return &data_02089524.mUnk_70;
}

void func_02014a58(void) {
    func_02017184(&data_02089524.mUnk_00[0], 0xca03);
    func_02017184(&data_02089524.mUnk_00[1], 0xca04);
    data_02089524.mUnk_70.ResetTextSources();
}

void RenderTextCanvases(void) {
    data_02089524.mUnk_70.RenderBusyCanvases();
}

void FlushTextCanvases(void) {
    data_02089524.mUnk_70.FlushCanvasesToDestination();
}

void func_020148b4(const Unk020148b4C *a, s32 b, Unk020148b4B *c, u32 d, u16 e, u16 f) {
    s32 i;
    Unk020148b4B *p = c;
    for (i = 0; i < b; i++) {
        p->mUnk_00_0 = a->mUnk_02 << 3;
        p->mUnk_00_8 = 0;
        p->mUnk_00_a = 0;
        p->mUnk_00_c = 0;
        p->mUnk_00_d = 0;
        p->mUnk_00_e = ((s32) a->mUnk_08 >> 14) & 3;
        p->mUnk_02_0 = a->mUnk_00 << 3;
        p->mUnk_02_9 = 0;
        p->mUnk_02_e = ((s32) a->mUnk_08 >> 30) & 3;
        p->mUnk_04_0 = (d + a->mUnk_04) >> 2;
        p->mUnk_04_a = f;
        p->mUnk_04_c = e;
        p->mUnk_06 = 0;
        a++;
        p++;
    }
    c[b - 1].mUnk_06 = 0xffff;
}

void func_0201486c(s32 a, s32 b, UnkStruct_020391e8 *c) {
    AddMainOamEntriesWithScale(data_ov011_0212f54c, a + 0x80, b + 0x60, 0, 0, 0, c, 0, NULL, 0);
}

void func_02014824(s32 a, s32 b) {
    AddMainOamEntriesWithScale(&data_ov011_0212e9e8, a + 0xdc, b + 0x87, 0, 0, 0, NULL, 0, NULL, 0);
}

UnkStruct_020141b8::UnkStruct_020141b8() {}

UnkStruct_020141b8::~UnkStruct_020141b8() {}

Unk02015258 *UnkStruct_020141b8::func_020146e4(void *a, s32 *b, u32 c) {
    u32 i;
    Unk02015258 *p;
    u32 d = (c << 11) >> 16;

    func_020148b4(data_0203c1e4, 8, (Unk020148b4B *) this, d, 0, 0);
    p = CreateCanvasFromEntry(GetTextRenderer(), (d << 5) + 0x6400000, 0x1c, 0xc, a, b);
    for (i = 0; i < 6; i++) {
        mUnk_64[i] = 0x30;
        mUnk_6a[i] = 0xd0;
    }
    if (p != NULL) {
        func_020161d8(p, data_0203c1e4, 8);
        mUnk_60 = func_020161b0(p);
        func_020141c0(mUnk_60);
        p->mFirstLineRow = 0;
        p->mLineSpacing = 3;
        p->mUnk_14c[0] = 13;
        p->mAlignment = 1;
        for (i = 0; i < mUnk_60; i++) {
            s32 r = MeasureCanvasLineWidth(p, i);
            if (r >= 0) {
                r = (r >> 1) + 4;
                mUnk_64[i] = 0x80 - r;
                mUnk_6a[i] = 0x80 + r;
            }
        }
    }
    mUnk_76 = 1;
    return p;
}

Unk02015258 *UnkStruct_020141b8::func_020146d0(void *a, s32 *b) {
    return func_020146e4(a, b, 0x1d580);
}

void UnkStruct_020141b8::func_020145f8(s32 a, s32 b) {
    if (mUnk_76 == 2) {
        return;
    }
    if (mUnk_76 == 1) {
        mUnk_76 = 0;
        return;
    }
    AddMainOamEntriesWithScale(&mUnk_00, a + 0x10, b + 0x30 + mUnk_74, 0, 0, 0, NULL, 0, NULL, 0);
    if (mUnk_75 != 1) {
        return;
    }
    AddMainOamEntriesWithScale(&mUnk_50, a + 0x90, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
    AddMainOamEntriesWithScale(&mUnk_40, a + 0x30, b + 0x7e, 0, 0, 0, NULL, 0, NULL, 0);
}

void UnkStruct_020141b8::func_020144bc(s32 a, s32 b, s32 c) {
    if (mUnk_76 == 2) {
        return;
    }
    if (mUnk_75 == 1) {
        s32 d = c + func_0201424c();
        AddMainOamEntriesWithScale(&data_ov011_0212ea00, b + func_02014240(a), d, 0, 0, 0, NULL, 0, NULL, 0);
        AddMainOamEntriesWithScale(&data_ov011_0212e700, b + func_02014234(a), d, 0, 0, 0, NULL, 0, NULL, 0);
    } else {
        s32 d = c + func_02014220(a);
        AddMainOamEntriesWithScale(&data_ov011_0212ea00, b + func_02014214(a), d, 0, 0, 0, NULL, 0, NULL, 0);
        AddMainOamEntriesWithScale(&data_ov011_0212e700, b + func_02014208(a), d, 0, 0, 0, NULL, 0, NULL, 0);
    }
}

void UnkStruct_020141b8::func_020144a8() {
    mUnk_75 = 0;
    mUnk_76 = 2;
}

void UnkStruct_020141b8::func_0201443c() {
    void *p;
    s32 v[2];

    p = LoadFileToHeapAndStoreCache(func_02017190(3));
    v[0] = 0;
    v[1] = 1;
    func_02014368(p, &v[0], 0x1d380);
    func_02014300(p, &v[1], 0x1d180);
    FreeBlockIfNotNull(p);
}

void UnkStruct_020141b8::func_020143d0() {
    void *p;
    s32 v[2];

    p = LoadFileToHeapAndStoreCache(func_02017190(4));
    v[0] = 17;
    v[1] = 18;
    func_02014368(p, &v[0], 0x1d380);
    func_02014300(p, &v[1], 0x1d180);
    FreeBlockIfNotNull(p);
}

void UnkStruct_020141b8::func_02014368(void *a, s32 *b, u32 c) {
    Unk02015258 *p = func_0201427c(this, a, b, c, &mUnk_40);
    s32 r;

    mUnk_70[0] = 0x30;
    mUnk_72[0] = 0x70;
    if (p == NULL) {
        return;
    }
    r = MeasureCanvasLineWidth(p, 0);
    if (r < 0) {
        return;
    }
    r = (r >> 1) + 4;
    mUnk_70[0] = 0x50 - r;
    mUnk_72[0] = 0x50 + r;
}

void UnkStruct_020141b8::func_02014300(void *a, s32 *b, u32 c) {
    Unk02015258 *p = func_0201427c(this, a, b, c, &mUnk_50);
    s32 r;

    mUnk_70[1] = 0x90;
    mUnk_72[1] = 0xd0;
    if (p == NULL) {
        return;
    }
    r = MeasureCanvasLineWidth(p, 0);
    if (r < 0) {
        return;
    }
    r = (r >> 1) + 4;
    mUnk_70[1] = 0xb0 - r;
    mUnk_72[1] = 0xb0 + r;
}

Unk02015258 *func_0201427c(void *a, void *b, s32 *c, u32 d, void *e) {
    u32 r = (d << 11) >> 16;
    Unk02015258 *p;

    func_020148b4(data_0203c044, 2, (Unk020148b4B *) e, r, 0, 0);
    p = CreateCanvasFromEntry(GetTextRenderer(), (r << 5) + 0x6400000, 8, 2, b, c);
    if (p != NULL) {
        func_020161d8(p, data_0203c044, 2);
        p->mAlignment = 1;
    }
    return p;
}

void UnkStruct_020141b8::func_02014268() {
    mUnk_75 = 0;
    mUnk_76 = 2;
}

void UnkStruct_020141b8::func_02014254() {
    mUnk_75 = 1;
    mUnk_76 = 2;
}

s32 func_0201424c(void) {
    return 0x86;
}

u8 UnkStruct_020141b8::func_02014240(s32 a) {
    return mUnk_70[a];
}

u8 UnkStruct_020141b8::func_02014234(s32 a) {
    return mUnk_72[a];
}

s32 UnkStruct_020141b8::func_02014220(s32 a) {
    return a * 19 + mUnk_74 + 0x37;
}

u8 UnkStruct_020141b8::func_02014214(s32 a) {
    return mUnk_64[a];
}

u8 UnkStruct_020141b8::func_02014208(s32 a) {
    return mUnk_6a[a];
}

void UnkStruct_020141b8::func_020141c0(u32 a) {
    if (mUnk_75 == 1) {
        mUnk_74 = ((0x49 - (a * 19 - 3)) >> 1) + 2;
    } else {
        mUnk_74 = (0x60 - (a * 19 - 3)) >> 1;
    }
}

u32 UnkStruct_020141b8::func_020141b8() {
    return mUnk_60;
}

static inline Unk020148b4A data_0203bfc4_inline() {
    return (Unk020148b4A) &TextRenderer::InsertFirstArgumentText;
}

static inline Unk02015ec0Fn data_0203bff4_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertThirdArgumentText;
}

static inline Unk02015ec0Fn data_0203c00c_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertSecondArgumentText;
}

static inline Unk020148b4A data_0203c004_inline() {
    return &TextRenderer::SetColorIndex;
}

static inline Unk02015ec0Fn data_0203c014_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertNumberText;
}

static inline Unk02015ec0Fn data_0203bfcc_inline() {
    return (Unk02015ec0Fn) &TextMeasurer::InsertFirstArgumentText;
}

Unk020148b4C data_0203c1e4[8] = {
    {0, 0, 0, 0, 0xc0000000},        {8, 0, 0x40, 0, 0xc0000000},     {0x10, 0, 0x80, 0, 0xc0000000},
    {0x18, 0, 0xc0, 0, 0xc0008000},  {0, 8, 0xe0, 0, 0xc0004000},     {8, 8, 0x100, 0, 0xc0004000},
    {0x10, 8, 0x120, 0, 0xc0004000}, {0x18, 8, 0x140, 0, 0x80000000},
};

static inline Unk020148b4A data_0203c01c_inline() {
    return (Unk020148b4A) &TextRenderer::InsertSecondArgumentText;
}

Unk020148b4C data_0203c044[2] = {
    {0, 0, 0, 0, 0x80004000},
    {4, 0, 8, 0, 0x80004000},
};

const u32 data_0202665c[5] = {0x737, 0x738, 0xca02, 0x739, 0xc92b};

UnkStruct_02017254 data_02089524;

const u16 gAsciiDigits[10] = {0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39};

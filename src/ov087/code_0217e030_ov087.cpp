#include "ov087/code_0217db60_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_020119e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

static inline BOOL func_ov087_0217e578_inline(s8 a, s32 b) {
    return a == b;
}

UnkStruct_0201325c *func_ov087_0217eb3c(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0201325c *func_ov087_0217ead4(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0201325c *func_ov087_0217ea6c(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0201325c *func_ov087_0217ea04(void) {
    return new UnkStruct_0217f770;
}

BOOL func_ov087_0217e9e8(void) {
    LoadFileTableToObjVramOnce(0x12);
    return TRUE;
}

s32 UnkStruct_0217f770::TryInitOnCreate() {
    if (mUnk_0c == 0x32) {
        mUnk_486 = 0;
    } else if (mUnk_0c == 0x33) {
        mUnk_486 = 1;
    } else if (mUnk_0c == 0x34) {
        mUnk_486 = 2;
    } else {
        mUnk_486 = 3;
    }
    mUnk_488 = 0;
    s32 v4 = mUnk_5c.x;
    s32 v5 = mUnk_5c.y;
    mUnk_478.mUnk_04 = v4;
    mUnk_478.mUnk_08 = v5;
    mUnk_478.mUnk_04 = mUnk_478.mUnk_04 - (data_ov087_0217f510[mUnk_486] >> 1);
    mUnk_478.mUnk_08 = mUnk_478.mUnk_08 - (data_ov087_0217f520[mUnk_486] >> 1);
    s32 v1 = 0;
    do {
        u32 v2 = GetTileValueAtFixedPos(mUnk_478.mUnk_04, mUnk_478.mUnk_08);
        if ((v2 & 0x1000000) != 0 && (v2 & 0x10000) != 0 && (v2 & 0x20) == 0) {
            mUnk_488 = 1;
            break;
        }
        v1++;
        mUnk_478.mUnk_04 = mUnk_478.mUnk_04 + data_ov087_0217f510[mUnk_486];
        mUnk_478.mUnk_08 = mUnk_478.mUnk_08 + data_ov087_0217f520[mUnk_486];
    } while (v1 < 8);
    const Unk020a47a0 *v3 = &data_ov087_0217f560[mUnk_486];
    mUnk_45c.mUnk_00 = v3->mUnk_00;
    mUnk_45c.mUnk_04 = v3->mUnk_04;
    mUnk_45c.mUnk_08 = v3->mUnk_08;
    mUnk_45c.mUnk_0c = v3->mUnk_0c;
    mUnk_45c.mUnk_10 = v3->mUnk_10;
    mUnk_45c.mUnk_11 = v3->mUnk_11;
    mUnk_45c.mUnk_12 = v3->mUnk_12;
    mUnk_45c.mUnk_14 = v3->mUnk_14;
    mUnk_45c.mUnk_16 = v3->mUnk_16;
    mUnk_45c.mUnk_18 = v3->mUnk_18;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_45c, 0);
    mUnk_120.func_ov000_020a46bc();
    return TRUE;
}

void UnkStruct_0217f770::func_ov087_0217e740() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x + data_ov087_0217f540[mUnk_486][0];
    v1.y = v1.y + data_ov087_0217f540[mUnk_486][1];
    if ((mUnk_486 & 2) != 0) {
        u32 v2 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 24) >> 15;
        v1.y = v1.y + (v2 << 12);
    } else {
        u32 v2 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 24) >> 15;
        v1.x = v1.x + (v2 << 12);
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_3f4[i].func_ov087_0217e390(v1.x, v1.y, mUnk_486, 0x28) != 0) {
            break;
        }
    }
}

BOOL UnkStruct_0217f770::func_ov087_0217e578() {
    if ((u16) (mUnk_120.mUnk_a0 & 1) == 0) {
        return FALSE;
    }
    UnkStruct_021284e8 *v1 = func_ov000_020a3d68(&mUnk_120);
    UnkStruct_02039208 v2 = mUnk_5c;
    if ((mUnk_486 & 2) != 0) {
        s32 v3 = v1->mUnk_b4;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 < 0x2000) {
            if ((mUnk_486 & 1) == 0) {
                v2.x = v2.x + 0x20000;
            }
            v4 = v1->mUnk_5c.x + v1->mUnk_8c.x - v2.x;
            if (v4 < 0) {
                v4 = -v4;
            }
            if ((mUnk_486 & 1) != 0) {
                v3 = v3 + data_ov087_0217f500[v4 >> 16];
            } else {
                v3 = v3 - data_ov087_0217f500[v4 >> 16];
            }
            v1->mUnk_b4 = v3;
        }
    } else {
        s32 v3 = v1->mUnk_cc.y;
        s32 v6 = 0;
        u32 v7;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 <= 0x2000) {
            if ((mUnk_486 & 1) != 0) {
                v2.y = v2.y - 0x20000;
            }
            v4 = v1->mUnk_5c.y + v1->mUnk_8c.y - v2.y;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (mUnk_486 != 0) {
                if (v3 > -0x3b00) {
                    v6 = data_ov087_0217f500[v4 >> 16];
                }
            } else {
                v7 = v1->mUnk_788;
                if ((v7 & 2) == 0) {
                    if (v3 < 0x3c00) {
                        v6 = -data_ov087_0217f500[v4 >> 16];
                    }
                }
                if ((v7 & 1) != 0) {
                    v1->func_ov010_02102bc4();
                }
                if (func_ov087_0217e578_inline(v1->mPower, 3)) {
                    v6 = v6 + 0x40;
                }
            }
            v1->mUnk_cc.y = v1->mUnk_cc.y + v6;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217f770::AdvanceNormalState() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_3f4[i].func_ov087_0217e244();
    }
    if (mUnk_488 != 0) {
        if (GetTileValueAtFixedPos(mUnk_478.mUnk_04, mUnk_478.mUnk_08) == 0) {
            mUnk_3e4 = 1;
            RequestEndIfOutOfBounds(0);
            return TRUE;
        }
    }
    if (mUnk_334 != 0 && (data_0208af3c & mUnk_334) == 0) {
        RequestEndIfOutOfBounds(0);
        return TRUE;
    }
    StartSoundIdUnlessRunning(0x9b, &mUnk_5c);
    mUnk_484 = mUnk_484 + 1;
    if ((mUnk_484 & 0xf) == 0) {
        func_ov087_0217e740();
    }
    func_ov087_0217e578();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_0217f770::DrawObject() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_3f4[i].func_ov087_0217e14c();
    }
    return TRUE;
}

void UnkStruct_0217f770::NotifyEndRequested() {}

s32 UnkStruct_0217f770::Release() {
    return TRUE;
}

UnkStruct_0217e420::UnkStruct_0217e420() {
    mUnk_1c = 0;
}

BOOL UnkStruct_0217e420::func_ov087_0217e390(s32 a, s32 b, s32 c, u8 d) {
    if (mUnk_1c != 0) {
        return FALSE;
    }
    mUnk_00.mUnk_04 = a;
    mUnk_00.mUnk_08 = b;
    mUnk_18 = c;
    mUnk_19 = d;
    mUnk_1a = ((AdvanceRandomAndSetCaller() & 0x7fff) * 49) >> 15;
    mUnk_1b = 0;
    mUnk_0c.mUnk_04 = data_ov087_0217f530[c];
    mUnk_0c.mUnk_08 = data_ov087_0217f4f0[c];
    mUnk_1c = 1;
    return TRUE;
}

void UnkStruct_0217e420::func_ov087_0217e244() {
    if (mUnk_1c == 0) {
        return;
    }
    if (mUnk_19 != 0) {
        mUnk_19 = mUnk_19 - 1;
        if (mUnk_19 == 0) {
            mUnk_1c = 0;
            return;
        }
    }
    if (mUnk_1b != 0) {
        mUnk_1a = mUnk_1a + 1;
        if ((mUnk_1a & 0x30) == 0) {
            return;
        }
        if (mUnk_18 == 2) {
            mUnk_00.mUnk_04 = mUnk_00.mUnk_04 - 0x1000;
        } else if (mUnk_18 == 3) {
            mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + 0x1000;
        } else {
            mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + 0x1000;
        }
        return;
    }
    mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + mUnk_0c.mUnk_08;
    if (mUnk_18 == 0) {
        if (mUnk_0c.mUnk_08 >= 0) {
            mUnk_0c.mUnk_08 = mUnk_0c.mUnk_08 - 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else if (mUnk_18 == 1) {
        if (mUnk_0c.mUnk_08 <= 0) {
            mUnk_0c.mUnk_08 = mUnk_0c.mUnk_08 + 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else if (mUnk_18 == 2) {
        if (mUnk_0c.mUnk_04 >= 0) {
            mUnk_0c.mUnk_04 = mUnk_0c.mUnk_04 - 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else {
        if (mUnk_0c.mUnk_04 <= 0) {
            mUnk_0c.mUnk_04 = mUnk_0c.mUnk_04 + 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    }
}

void UnkStruct_0217e420::func_ov087_0217e14c() {
    UnkStruct_020391e8 v1;
    if (mUnk_1c == 0) {
        return;
    }
    v1.mUnk_04 = mUnk_00.mUnk_04;
    v1.mUnk_08 = mUnk_00.mUnk_08;
    if ((mUnk_18 & 2) != 0) {
        v1.mUnk_08 = v1.mUnk_08 + (data_ov087_0217f4ec[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    } else {
        v1.mUnk_04 = v1.mUnk_04 + (data_ov087_0217f4ec[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    }
    UnkStruct_020391e8 v2(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov054_0216f714, v1.mUnk_04, v1.mUnk_08, 0x20, 0, 3, &v2, 0, 0, 0);
}

UnkStruct_0217e420::~UnkStruct_0217e420() {}
const s8 data_ov087_0217f4ec[4] = {0, 1, 0, -1};
const s32 data_ov087_0217f4f0[4] = {0x8000, -0x8000, 0, 0};
const s32 data_ov087_0217f530[4] = {0, 0, 0x8000, -0x8000};
const s16 data_ov087_0217f500[8] = {-0x180, -0x180, -0x100, -0x100, -0x80, -0x80, -0x80, -0x80};
const s32 data_ov087_0217f510[4] = {0, 0, 0x10000, -0x10000};
const s32 data_ov087_0217f520[4] = {0x10000, -0x10000, 0, 0};
const s32 data_ov087_0217f540[4][2] = {{-0xc000, 0x4000}, {-0xc000, -0x4000}, {0x4000, -0xc000}, {-0x4000, -0xc000}};
const Unk020a47a0 data_ov087_0217f560[4] = {
    {0x0, 0x30000, 0xe000, 0x30000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {0x0, -0x30000, 0xe000, 0x30000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {0x30000, 0x0, 0x30000, 0xe000, 4, 0, 0x3, 0xfffe, 0x0, 0},
    {-0x30000, 0x0, 0x30000, 0xe000, 4, 0, 0x3, 0xfffe, 0x0, 0},
};

Unk0204c9a4W data_ov087_0217f744 = {{func_ov087_0217ea04, 0x35, 0x43}, func_ov087_0217e9e8};

Unk0204c9a4W data_ov087_0217f75c = {{func_ov087_0217eb3c, 0x32, 0x40}, func_ov087_0217e9e8};

Unk0204c9a4W data_ov087_0217f738 = {{func_ov087_0217ead4, 0x33, 0x41}, func_ov087_0217e9e8};

Unk0204c9a4W data_ov087_0217f750 = {{func_ov087_0217ea6c, 0x34, 0x42}, func_ov087_0217e9e8};

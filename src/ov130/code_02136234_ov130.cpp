#include "ov130/code_02134fd8_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0201c1e4.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02024f1c.h"
#include "main/code_02005230.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "ov130/code_02136540_ov130.h"
#include "ov130/code_021379dc_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_020132a0.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "code_02044cc8.h"
#include "code_01ffc9dc.h"
#include "code_01ffc918.h"
#include "code_0206cf30.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02010094.h"
#include "ov130/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

u8 data_ov130_0213951c[2] = {0x78, 0xa4};
u16 data_ov130_02139528[2] = {0xcb, 0xcd};
u8 data_ov130_0213952c[4] = {0x60, 0x60, 0x60, 0xac};
u16 data_ov130_02139524[2] = {0xcf, 0xd1};
u8 data_ov130_02139520[4] = {0x80, 0x20, 0xe0, 0x80};
u16 data_ov130_02139538[4] = {0x6c, 0x6e, 0x70, 0xd7};
u16 data_ov130_02139530[4] = {0xb9, 0xbb, 0xbd, 0xd7};
u8 data_ov130_02139540[6][2] = {{0x50, 0x10}, {0x50, 0x10}, {0x50, 0x10}, {0x08, 0x0c}, {0x08, 0x0c}, {0x20, 0x10}};
u16 data_ov130_0213954c[6] = {0x76, 0x72, 0x74, 0x48, 0x4a, 0x78};

UnkStruct_021371a0::UnkStruct_021371a0() {
    mUnk_20a = 0;
    mUnk_20c = 0;
    mUnk_20e = data_020887f0;
    mUnk_20d = 0;
    for (s32 i = 0; i < 4; i++) {
        mUnk_1f8[i] = 0;
    }
    mUnk_0e0[0].func_ov130_021364a0(data_02088bdc.mUnk_33c.mUnk_08 & 0xff, data_ov130_02139520[0],
                                    data_ov130_0213952c[0]);
    mUnk_0e0[1].func_ov130_021364a0(3, data_ov130_02139520[1], data_ov130_0213952c[1]);
    mUnk_0e0[2].func_ov130_021364a0(4, data_ov130_02139520[2], data_ov130_0213952c[2]);
    mUnk_0e0[3].func_ov130_021364a0(5, data_ov130_02139520[3], data_ov130_0213952c[3]);
}

UnkStruct_021371a0::~UnkStruct_021371a0() {}

void UnkStruct_021371a0::func_ov130_021370c4(s32 a) {
    mUnk_20e = a;
    if (GetMenuLevel() == 2) {
        mUnk_008[0].func_ov130_02136630(0, 0, 0, a);
        mUnk_008[1].func_ov130_02136630(1, 1, 3, a);
        mUnk_008[2].func_ov130_02136630(2, 2, 2, a);
    } else {
        mUnk_008[0].func_ov130_02136630(0, 0, 0, a);
        mUnk_008[1].func_ov130_02136630(1, 2, 2, a);
        mUnk_008[2].func_ov130_02136630(2, 3, 7, a);
    }
    mUnk_170[0].func_ov130_02136334(0, a);
    mUnk_170[1].func_ov130_02136334(1, a);
}

u8 UnkStruct_021371a0::func_ov130_02136ec4() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        mUnk_1f8[i]->UpdateItem();
    }

    if (mUnk_20a != 0) {
        if (mUnk_20c == 0) {
            switch (mUnk_20a) {
                case 1:
                    func_ov130_02136e40();
                    break;

                case 2:
                    func_ov130_02136d68();
                    if (mUnk_0e0[3].func_ov130_02136424() != 0) {
                        if (ConnectionMB_IsMultiBootChild() == 0 &&
                            TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c) == 0) {
                            ShowTextScreenAndRestoreLcd(164, 4, 1);
                        }
                        func_ov130_02136a00(0, 20);
                        func_ov130_021232bc(33);
                    }
                    break;

                case 3:
                    func_ov130_02136cf8();
                    break;

                case 5:
                    func_ov130_02136cb8();
                    break;

                case 7:
                    func_ov130_02136c18();
                    break;

                case 8:
                    func_ov130_02136bb0();
                    break;

                case 9:
                    func_ov130_02136b3c();
                    break;
            }

        } else if (mUnk_20c == 1) {
            if (func_02043398(&mUnk_208) == 0) {
                u8 v1 = data_020887fc;
                BOOL v3 = 0;
                BOOL v2 = 0;
                if (v1 != 0) {
                    if (v1 != 9) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                }
                if (v2 != 0) {
                    if (v1 != 8) {
                        v3 = 1;
                    }
                }
                if (v3 != 0) {
                    func_0200e7c4(0);
                    mUnk_20c = 2;
                    if (mUnk_20a == 2) {
                        PrintMainScreenMessage(155);
                    }
                } else {
                    func_ov130_021368a4(mUnk_20b);
                }
            }
        } else {
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_ov130_021368a4(mUnk_20b);
            }
        }
    }
    return mUnk_20a;
}

void UnkStruct_021371a0::func_ov130_02136e40() {
    s32 i;
    UnkStruct_021366b0 *p = &mUnk_008[0];
    for (i = 0; i < 3; i++, p++) {
        if (p->func_ov130_021365c8(mUnk_20e) != 0) {
            break;
        }
    }
    if (i < 3) {
        func_ov130_02136a00(mUnk_008[i].mUnk_44, 20);
    } else if (func_ov130_02122758(mUnk_20e) != 0) {
        func_ov130_02136a00(0, 20);
        func_ov130_021232bc(24);
    }
}

void UnkStruct_021371a0::func_ov130_02136d68() {
    if (mUnk_0e0[0].mUnk_0c != 0) {
        return;
    }
    if (mUnk_0e0[1].mUnk_0c != 0) {
        return;
    }
    if (mUnk_0e0[2].mUnk_0c != 0) {
        return;
    }
    u8 v1 = data_02088bdc.mUnk_33c.mUnk_08;
    if (mUnk_0e0[0].func_ov130_02136424() != 0 || mUnk_0e0[2].func_ov130_02136424() != 0) {
        if (v1 == 2) {
            v1 = 0;
        } else {
            v1 = v1 + 1;
        }
    } else if (mUnk_0e0[1].func_ov130_02136424() != 0) {
        if (v1 == 0) {
            v1 = 2;
        } else {
            v1 = v1 - 1;
        }
    }
    if (v1 == data_02088bdc.mUnk_33c.mUnk_08) {
        return;
    }
    SetCaptureOutputFromLevel(v1);
    mUnk_0e0[0].func_ov130_0213640c(v1);
    func_ov130_021232bc(32);
}

void UnkStruct_021371a0::func_ov130_02136cf8() {
    if (mUnk_170[0].func_ov130_021362d4(mUnk_20e) != 0) {
        func_ov130_02136a00(4, 20);
        func_ov130_021232bc(31);
        func_ov130_02123688(16);
    } else if (mUnk_170[1].func_ov130_021362d4(mUnk_20e) != 0) {
        func_ov130_02136a00(1, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136cb8() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(6, 120);
        func_ov130_021232bc(31);
        func_ov130_02123688(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136c18() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        PrintSubScreenMessage(160);
        func_ov130_02136a00(10, 120);
        func_ov130_021232bc(31);
        data_02085974 |= 16;
        data_0203ab6c = 1;
    } else if (mUnk_170[1].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(1, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136bb0() {
    if (mUnk_170[0].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(10, 20);
        func_ov130_021232bc(31);
    } else if (mUnk_170[1].func_ov130_021362d4(-1) != 0) {
        func_ov130_02136a00(0, 20);
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::func_ov130_02136b3c() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        if (mUnk_170[i].func_ov130_021362d4(mUnk_20e) != 0) {
            mUnk_004 = i;
            StartSoundForPressedButton(i);
            func_ov130_02136a00(0, 20);
            return;
        }
    }
}

u8 UnkStruct_021371a0::func_ov130_02136ab8() {
    s32 i;
    for (i = 0; i < mUnk_20d; i++) {
        mUnk_1f8[i]->DrawItem();
    }
    if (mUnk_20a == 2) {
        func_ov130_02126290(data_02042590[61], 128, 28);
        func_ov130_02126290(data_02042590[62], 40, 56);
    }
    return mUnk_20a;
}

void UnkStruct_021371a0::func_ov130_02136a5c(s32 a) {
    SaveScreenState();
    func_ov130_021368a4(a);
    if (a == 1) {
        func_ov130_021232bc(24);
    } else if (a == 8) {
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021371a0::SaveScreenState() {}

void UnkStruct_021371a0::func_ov130_02136a20() {
    if (mUnk_20a != 0) {
        if (TryRestoreScreenState(mUnk_20a) != 0) {
            mUnk_20d = 0;
            mUnk_20c = 0;
            mUnk_20a = 0;
        }
    }
}

s32 UnkStruct_021371a0::TryRestoreScreenState(s32 a) {
    return 1;
}

void UnkStruct_021371a0::func_ov130_02136a00(s32 a, s32 b) {
    mUnk_20b = a;
    mUnk_20c = 1;
    mUnk_208 = b;
}

void UnkStruct_021371a0::func_ov130_021368a4(s32 a) {
    switch (a) {
        case 0:
            func_ov130_02136a20();
            break;
        case 6:
            PM_ForceToPowerOff();
            break;
        case 10: {
            u8 v1 = mUnk_20a;
            if (v1 == 7) {
                PrintSubScreenMessage(159);
                if (func_020128fc() == 0) {
                    ShowTextScreenAndRestoreLcd(167, 0, 1);
                }
                func_ov130_021226e0();
                func_ov130_02136a00(0, 60);
                data_02085974 &= ~16;
                data_0203ab6c = 0;
            } else if (v1 == 8) {
                PrintSubScreenMessage(157);
                func_ov130_02136a00(6, 120);
                func_ov130_02123688(30);
            }
            mUnk_20a = 10;
            return;
        }
        case 4:
            if (func_ov130_02122958() != 0) {
                break;
            }
            a = 5;
        default:
            HideMainScreenMessage();
            HideSubScreenMessage();
            func_ov130_0213672c(a);
            break;
    }
    mUnk_20c = 0;
    mUnk_20a = a;
}

void UnkStruct_021371a0::func_ov130_0213672c(s32 a) {
    s32 i;
    s32 j;
    s32 k;
    switch (a) {
        case 1:
            for (i = 0; i < 3; i++) {
                mUnk_008[i].mUnk_10 = 0;
                mUnk_008[i].func_ov130_02136560(i);
                mUnk_1f8[i] = &mUnk_008[i];
            }
            mUnk_20d = 3;
            return;
        case 2:
            mUnk_0e0[3].mUnk_10 = 0;
            GetMenuLevel();
            for (j = 0; j < 4; j++) {
                mUnk_1f8[j] = &mUnk_0e0[j];
            }
            mUnk_20d = 4;
            PrintMainScreenMessage(154);
            return;
        case 3:
            PrintSubScreenMessage(156);
            goto L1;
        case 5:
            mUnk_170[0].func_ov130_02136234();
            mUnk_20d = 1;
            PrintSubScreenMessage(157);
            return;
        case 7:
            PrintSubScreenMessage(158);
            goto L1;
        case 8:
            PrintSubScreenMessage(161);
        case 9:
        L1:
            for (k = 0; k < 2; k++) {
                mUnk_170[k].mUnk_10 = 0;
                mUnk_170[k].func_ov130_0213626c(k);
                mUnk_1f8[k] = &mUnk_170[k];
            }
            mUnk_20d = 2;
            return;
    }
}

void UnkStruct_021371a0::PrintMainScreenMessage(s32 a) {}

void UnkStruct_021371a0::PrintSubScreenMessage(s32 a) {}

void UnkStruct_021371a0::HideMainScreenMessage() {}

void UnkStruct_021371a0::HideSubScreenMessage() {}

void UnkStruct_021371a0::StartSoundForPressedButton(s32 a) {}

UnkStruct_021366b0::UnkStruct_021366b0() {}

UnkStruct_021366b0::~UnkStruct_021366b0() {}

void UnkStruct_021366b0::func_ov130_02136630(s32 a, s32 b, s32 c, s32 d) {
    if (d == data_020887f0) {
        mUnk_40 = data_ov130_02139538[b];
    } else {
        mUnk_40 = data_ov130_02139530[b];
    }
    mUnk_44 = c;
    func_ov130_0212469c(1, 384, (s16) (48 * (a + 1)), 72, 16);
}

void UnkStruct_021366b0::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_021366b0::func_ov130_021365c8(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        func_ov130_021232bc(30);
    }
    return v1;
}

void UnkStruct_021366b0::func_ov130_02136560(s32 a) {
    if (a & 1) {
        mUnk_04 = 336;
    } else {
        mUnk_04 = -80;
    }
    s32 v1 = mUnk_06 << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        func_ov130_021244e8(&v3, 0x20000);
    }
}

UnkStruct_021364f8::UnkStruct_021364f8() {}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_021364f8::~UnkStruct_021364f8() {}

void UnkStruct_021364f8::func_ov130_021364a0(s32 a, s32 b, s32 c) {
    func_ov130_0213640c(a);
    func_ov130_02124934(1, b, c, data_ov130_02139540[a][0], data_ov130_02139540[a][1]);
}

void UnkStruct_021364f8::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_20 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_021364f8::func_ov130_02136424() {
    BOOL v1 = func_ov130_021247e4(-1);
    if (v1 != 0) {
        if (mUnk_20 == 120) {
            func_ov130_021247b8();
        } else {
            func_ov130_02124794();
        }
    }
    return v1;
}

void UnkStruct_021364f8::func_ov130_0213640c(s32 a) {
    mUnk_20 = data_ov130_0213954c[a];
}

UnkStruct_021363a4::UnkStruct_021363a4() {}

UnkStruct_021363a4::~UnkStruct_021363a4() {}

void UnkStruct_021363a4::func_ov130_02136334(s32 a, s32 b) {
    if (b == data_020887f0) {
        mUnk_40 = data_ov130_02139528[a];
    } else {
        mUnk_40 = data_ov130_02139524[a];
    }
    func_ov130_0212469c(1, 384, data_ov130_0213951c[a], 40, 16);
}

void UnkStruct_021363a4::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_021363a4::func_ov130_021362d4(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
    }
    return v1;
}

void UnkStruct_021363a4::func_ov130_0213626c(s32 a) {
    if (a & 1) {
        mUnk_04 = 336;
    } else {
        mUnk_04 = -80;
    }
    s32 v1 = mUnk_06 << 12;
    UnkStruct_020391e8 v2(0x80000, v1);
    {
        UnkStruct_020391e8 v3(0x80000, v1);
        func_ov130_021244e8(&v3, 0x10000);
    }
}

void UnkStruct_021363a4::func_ov130_02136234() {
    mUnk_40 = 203;
    func_ov130_0212469c(1, 128, 136, 40, 16);
}

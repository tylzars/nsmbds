#include "ov117/code_0218c7c0_ov117.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218def4::UnkStruct_0218def4() {}

UnkStruct_0218def4::~UnkStruct_0218def4() {}

BOOL UnkStruct_0218def4::func_v3() {
    return TRUE;
}

void UnkStruct_0218def4::func_v12() {}

BOOL func_ov117_0218c88c(void) {
    func_0200b83c(0x18);
    return TRUE;
}

BOOL UnkStruct_0218def4::func_v9() {
    UnkStruct_020391e8 v1(0x1000, 0x1000);
    func_0200d578(data_ov054_0216fc30[data_ov117_0218de94[(mUnk_08 >> 24) & 7]], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08,
                  mUnk_404, 0, 3, (s32 *) &v1, mUnk_406, 0, 0);
    return TRUE;
}

BOOL UnkStruct_0218def4::func_v20() {
    func_ov117_0218c9b0(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218def4::func_ov117_0218c960() {
    u8 v1 = (mUnk_08 >> 28) & 3;
    mUnk_404 = data_ov117_0218de90[v1];
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x60;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    return TRUE;
}

BOOL UnkStruct_0218def4::func_ov117_0218c9b0(s32 a) {
    if (mUnk_3f4 == 0) {
        return TRUE;
    }
    return (this->*mUnk_3f4)(a);
}

UnkStruct_0218def4 *func_ov117_0218c9f8(void) {
    return new UnkStruct_0218def4;
}

UnkStruct_0218e0c4::~UnkStruct_0218e0c4() {}

// non-matching: size, frame: sub sp, sp, #32 vs #40 at entry; ldr r1, [r4, #8] then and r1, r1, #15 vs ldr r2, [r4, #8]
// then lsl r1, r2, #28, str r2, [sp, #32], lsr r1, r1, #28; size 0x3f0 vs 0x3f8
BOOL UnkStruct_0218e0c4::func_ov117_0218cb48() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    u32 v1 = mUnk_08;
    mUnk_2bd = v1 & 0xf;
    mUnk_5c.mUnk_0c = 0x60000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    switch (mUnk_2bd) {
        case 1:
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x1000;
        case 0:
            mUnk_520.func_ov000_020ab81c(this, -0x8000, 0x2a000, 0x8000, 0, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_9c.mUnk_08 = 0;
            mUnk_59c = mUnk_2bd & 1;
            break;
        case 2:
        case 3:
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x1000;
            mUnk_520.func_ov000_020ab81c(this, -0x8000, 0, 0x8000, -0x28000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_9c.mUnk_08 = -0x8000;
            mUnk_59c = (mUnk_2bd & 1) ^ 1;
            break;
        case 4:
            mUnk_520.func_ov000_020ab81c(this, 0, 0x8000, 0x2a000, 0x2000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_9c.mUnk_08 = -0x4000;
            mUnk_59c = (mUnk_2bd & 1) ^ 1;
            break;
        case 5:
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x1000;
            mUnk_520.func_ov000_020ab81c(this, 0, 0x8000, 0x2a000, -0x8000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_520.mUnk_6b = 8;
            mUnk_9c.mUnk_08 = -0x4000;
            mUnk_59c = (mUnk_2bd & 1) ^ 1;
            break;
        case 6:
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x1000;
            mUnk_520.func_ov000_020ab81c(this, -0x2a000, 0x8000, 0, 0x2000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_9c.mUnk_08 = 0x4000;
            mUnk_59c = mUnk_2bd & 1;
            break;
        case 7:
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x2000;
            mUnk_520.func_ov000_020ab81c(this, -0x2a000, 0x8000, 0, -0x8000, (void *) func_ov117_0218dd4c,
                                         (Unk020abcfcFn) func_ov117_0218dd34, (Unk020abcfcFn) func_ov117_0218dccc, 0, 0,
                                         0);
            mUnk_520.mUnk_6b = 8;
            mUnk_9c.mUnk_08 = 0x4000;
            mUnk_59c = mUnk_2bd & 1;
            break;
    }
    if (mUnk_2bd == 4) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov117_0218de9c, 0);
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    } else if (mUnk_2bd == 6) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov117_0218deb8, 0);
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    }
    mUnk_520.func_ov000_020ab3b4();
    mUnk_514.mUnk_04 = mUnk_9c.mUnk_04;
    mUnk_514.mUnk_06 = mUnk_9c.mUnk_06;
    mUnk_514.mUnk_08 = mUnk_9c.mUnk_08;
    mUnk_59d = 0;
    func_ov117_0218db38(data_ov117_0218e018, 0);
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4[mUnk_59c].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_59c].func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_v20() {
    (this->*mUnk_58c)(0);
    func_ov000_0209adb0(0);
    mUnk_59d = 0;
    mUnk_520.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d050(s32 a) {
    s16 v1 = mUnk_594;
    if (v1 == 0) {
        switch (mUnk_2bd) {
            case 0:
            case 1:
                mUnk_520.func_ov000_020ab6bc(-0x8000, 0x2a000, 0x8000, 0, 0);
                break;
            case 2:
            case 3:
                mUnk_520.func_ov000_020ab6bc(-0x8000, 0, 0x8000, -0x28000, 0);
                break;
            case 4:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, 0x2000, 0);
                break;
            case 5:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 6:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, 0x2000, 0);
                break;
            case 7:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, -0x8000, 0);
                break;
        }
        mUnk_594 = mUnk_594 + 1;
    } else if (v1 == -1) {
        mUnk_514.mUnk_08 = mUnk_9c.mUnk_08;
        func_02012398(0xb, (Unk02012038 *) &mUnk_5c);
    } else {
        switch (mUnk_2bd) {
            case 0:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if (mUnk_9c.mUnk_08 >= 0) {
                    mUnk_9c.mUnk_08 = 0;
                    func_ov117_0218db38(data_ov117_0218e040, 0);
                }
                break;
            case 1:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if (mUnk_9c.mUnk_08 <= 0) {
                    mUnk_9c.mUnk_08 = 0;
                    func_ov117_0218db38(data_ov117_0218e038, 0);
                }
                break;
            case 2:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if ((u16) mUnk_9c.mUnk_08 <= 0x8000) {
                    mUnk_9c.mUnk_08 = -0x8000;
                    func_ov117_0218db38(data_ov117_0218e030, 0);
                }
                break;
            case 3:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if ((u16) mUnk_9c.mUnk_08 >= 0x8000) {
                    mUnk_9c.mUnk_08 = -0x8000;
                    func_ov117_0218db38(data_ov117_0218e028, 0);
                }
                break;
            case 4:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if (mUnk_9c.mUnk_08 <= -0x4000) {
                    mUnk_9c.mUnk_08 = -0x4000;
                    func_ov117_0218db38(data_ov117_0218e000, 0);
                }
                break;
            case 5:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if (mUnk_9c.mUnk_08 >= -0x4000) {
                    mUnk_9c.mUnk_08 = -0x4000;
                    func_ov117_0218db38(data_ov117_0218e048, 0);
                }
                break;
            case 6:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if (mUnk_9c.mUnk_08 >= 0x4000) {
                    mUnk_9c.mUnk_08 = 0x4000;
                    func_ov117_0218db38(data_ov117_0218e010, 0);
                }
                break;
            case 7:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if (mUnk_9c.mUnk_08 <= 0x4000) {
                    mUnk_9c.mUnk_08 = 0x4000;
                    func_ov117_0218db38(data_ov117_0218e050, 0);
                }
                break;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d3b4(s32 a) {
    s16 v1 = mUnk_594;
    if (v1 == 0) {
        mUnk_598 = 4;
        mUnk_594 = mUnk_594 + 1;
    } else if (v1 == -1) {
        mUnk_9c.mUnk_08 = mUnk_514.mUnk_08;
    } else {
        if (mUnk_598 & 1) {
            mUnk_9c.mUnk_08 = mUnk_514.mUnk_08 + 0x200;
        } else {
            mUnk_9c.mUnk_08 = mUnk_514.mUnk_08 - 0x200;
        }
        mUnk_598 = mUnk_598 - 1;
        if (mUnk_598 == 0) {
            func_ov117_0218db38(data_ov117_0218e0a8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d450(s32 a) {
    s16 v1 = mUnk_594;
    if (v1 == 0) {
        func_02012398(0xb, (Unk02012038 *) &mUnk_5c);
        mUnk_514.mUnk_08 = mUnk_9c.mUnk_08;
        mUnk_594 = mUnk_594 + 1;
    } else if (v1 != -1) {
        UnkStruct_020391e8 v2;
        func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
        s8 v6 = func_02020608(0)->mUnk_7ac;
        s32 v3 = 0x40;
        if (v6 == 3) {
            v3 = 0x50;
        }
        s32 v4 = 0;
        s32 v5;
        switch (mUnk_2bd) {
            case 0:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 1:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= v3) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 2:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 3:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 4:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 5:
                if (v2.mUnk_04 >= -0x10 && v2.mUnk_04 <= 0x35) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 6:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
            case 7:
                if (v2.mUnk_04 >= -0x32 && v2.mUnk_04 <= 0x12) {
                    v5 = v2.mUnk_08;
                    if (v5 < 0) {
                        v5 = -v5;
                    }
                    if (v5 <= 0x40) {
                        break;
                    }
                }
                v4 = 1;
                break;
        }
        if (v4 == 1) {
            func_ov117_0218db38(data_ov117_0218e008, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d6d8(s32 a) {
    s16 v1 = mUnk_594;
    if (v1 == 0) {
        mUnk_594 = v1 + 1;
    } else if (v1 == -1) {
        switch (mUnk_2bd) {
            case 0:
            case 2:
                mUnk_520.func_ov000_020ab6bc(0, 0x8000, 0x2a000, -0x8000, 0);
                break;
            case 1:
            case 3:
                mUnk_520.func_ov000_020ab6bc(-0x2a000, 0x8000, 0, -0x8000, 0);
                break;
        }
    } else {
        switch (mUnk_2bd) {
            case 0:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x400;
                if (mUnk_9c.mUnk_08 <= -0x4000) {
                    mUnk_9c.mUnk_08 = -0x4000;
                    func_ov117_0218db38(data_ov117_0218e090, 0);
                }
                break;
            case 1:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x400;
                if (mUnk_9c.mUnk_08 >= 0x4000) {
                    mUnk_9c.mUnk_08 = 0x4000;
                    func_ov117_0218db38(data_ov117_0218e088, 0);
                }
                break;
            case 2:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x400;
                if (mUnk_9c.mUnk_08 >= -0x4000) {
                    mUnk_9c.mUnk_08 = -0x4000;
                    func_ov117_0218db38(data_ov117_0218e080, 0);
                }
                break;
            case 3:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x400;
                if (mUnk_9c.mUnk_08 <= 0x4000) {
                    mUnk_9c.mUnk_08 = 0x4000;
                    func_ov117_0218db38(data_ov117_0218e078, 0);
                }
                break;
            case 4:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if (mUnk_9c.mUnk_08 >= 0) {
                    mUnk_9c.mUnk_08 = 0;
                    func_ov117_0218db38(data_ov117_0218e070, 0);
                }
                break;
            case 5:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if ((u16) mUnk_9c.mUnk_08 <= 0x8000) {
                    mUnk_9c.mUnk_08 = -0x8000;
                    func_ov117_0218db38(data_ov117_0218e068, 0);
                }
                break;
            case 6:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
                if (mUnk_9c.mUnk_08 <= 0) {
                    mUnk_9c.mUnk_08 = 0;
                    func_ov117_0218db38(data_ov117_0218e060, 0);
                }
                break;
            case 7:
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x800;
                if ((u16) mUnk_9c.mUnk_08 >= 0x8000) {
                    mUnk_9c.mUnk_08 = -0x8000;
                    func_ov117_0218db38(data_ov117_0218e058, 0);
                }
                break;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218d970(s32 a) {
    s16 v1 = mUnk_594;
    if (v1 == 0) {
        mUnk_594 = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_59d != 0) {
            UnkStruct_020391e8 v2;
            func_ov000_020a069c(&v2.mUnk_04, &v2.mUnk_08);
            UnkStruct_020391e8 *v3 = 0;
            s32 v4 = (s32) v3;
            switch (mUnk_2bd) {
                case 0:
                    if (v2.mUnk_04 < 0) {
                        v4 = 1;
                    }
                    break;
                case 1:
                    if (v2.mUnk_04 > 0) {
                        v4 = 1;
                    }
                    break;
                case 2:
                    if (v2.mUnk_04 < 0) {
                        v4 = 1;
                    }
                    break;
                case 3:
                    if (v2.mUnk_04 > 0) {
                        v4 = 1;
                    }
                    break;
                case 4:
                case 6:
                    v4 = 1;
                    mUnk_520.func_ov000_020ab6bc(-0x8000, 0x2a000, 0x8000, (s32) v3, v3);
                    break;
                case 5:
                    if (v2.mUnk_04 > 10 && v2.mUnk_04 <= 45 && v2.mUnk_08 > 0) {
                        v4 = 1;
                        mUnk_520.func_ov000_020ab6bc(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
                case 7:
                    if (v2.mUnk_04 < -8 && v2.mUnk_04 > -56 && v2.mUnk_08 > 0) {
                        v4 = 1;
                        mUnk_520.func_ov000_020ab6bc(-0x8000, (s32) v3, 0x8000, -0x28000, v3);
                    }
                    break;
            }
            if (v4 != 1) {
                mUnk_59d = 0;
            } else {
                func_ov117_0218db38(data_ov117_0218e098, 0);
                mUnk_59d = 0;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e0c4::func_ov117_0218db38(Unk0218e0c4Fn a, s32 b) {
    if (mUnk_58c != a) {
        if (mUnk_58c != 0) {
            mUnk_594 = -1;
            (this->*mUnk_58c)(b);
        }
        mUnk_58c = a;
        if (mUnk_58c != 0) {
            mUnk_594 = 0;
            (this->*mUnk_58c)(b);
        }
    }
    return TRUE;
}

static inline BOOL func_ov117_0218dc30_inline(Unk0218e0c4Fn *a, Unk0218e0c4Fn *b) {
    return *a != *b;
}

BOOL func_ov117_0218dc30(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0218e0c4 *v1 = (UnkStruct_0218e0c4 *) a->mUnk_04;
    Unk0218e0c4Fn v2 = data_ov117_0218e0a0;
    BOOL v3 = !func_ov117_0218dc30_inline(&v1->mUnk_58c, &v2);
    if (v3) {
        if (v1->mUnk_2bd == 4 || v1->mUnk_2bd == 6) {
            v1->mUnk_59d = 1;
        }
    }
    return TRUE;
}

void func_ov117_0218dccc(UnkStruct_0218e0c4 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = b->mUnk_11c == 2;
    if (v1) {
        return;
    }
    if (a->mUnk_58c == data_ov117_0218e020) {
        if (a->mUnk_2bd < 4) {
            a->mUnk_59d = 1;
        }
    }
}

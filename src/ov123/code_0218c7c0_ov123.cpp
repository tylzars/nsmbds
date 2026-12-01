#include "ov123/code_0218c7c0_ov123.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_0211ebe4.h"
#include "main/code_020119e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov123/unk_types.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_ov123_0218c7c0::~UnkStruct_ov123_0218c7c0() {}

void UnkStruct_ov123_0218c7c0::func_v68() {
    mUnk_3f4.func_020196dc(8, (Unk020196dc *) &mUnk_4c0);
}

s32 UnkStruct_ov123_0218c7c0::func_v6() {
    if (mUnk_512 != 0) {
        if (func_02011dd4() != 0) {
            func_02011d94(29);
            mUnk_512 = 0;
        }
    }
    func_ov123_0218d694();
    return TRUE;
}

// non-matching: regs, sched: ldrb r1 [+0x51c] before ldrb r0 [+0x51a] vs ldrb r1 [+0x51a] before ldrb r0 [+0x51c]; cmp
// r0, r1 vs cmp r1, r0; add r0, r1, #1 vs add r0, r0, #1; 4 words differ (first +0xe0)
s32 UnkStruct_ov123_0218c7c0::func_v0() {
    mUnk_522 = mUnk_08 & 0xf;
    mUnk_504 = 0;
    mUnk_512 = 0;
    if (mUnk_522 != 1) {
        if (func_v13(0x80, data_0208b720) == 0) {
            return FALSE;
        }
        mUnk_ec.x = 0x1000;
        mUnk_ec.y = 0x1000;
        mUnk_ec.z = 0x1000;
        mUnk_2bd = 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_500 = 0;
    }
    if (mUnk_522 == 0) {
        u8 v1 = 0;
        mUnk_51a = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
        mUnk_51c = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
        mUnk_51b = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
        if (mUnk_51a == mUnk_51c) {
            mUnk_51c = mUnk_51c + 1;
            if (mUnk_51c >= 6) {
                mUnk_51c = v1;
            }
        }
        v1 |= 1 << mUnk_51a;
        v1 |= 1 << mUnk_51c;
        mUnk_51b = func_ov123_0218d544(v1);
        mUnk_518 = 0;
        mUnk_517 = 0;
        mUnk_514 = 0;
        mUnk_515 = 0;
        func_ov123_0218d6dc(&data_ov123_0218f7a0);
        mUnk_36c.mUnk_04 = 32;
        mUnk_36c.mUnk_08 = 32;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 16;
        mUnk_378.mUnk_04 = 16;
        mUnk_378.mUnk_08 = 32;
        mUnk_4b9 = 255;
        mUnk_4b8 = 0;
        mUnk_49c = -1;
        mUnk_3b4 = 1;
    } else if ((u8) (mUnk_522 + 254) <= 1) {
        func_ov123_0218d6dc(&data_ov123_0218f7c8);
        mUnk_36c.mUnk_04 = 32;
        mUnk_36c.mUnk_08 = 32;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 16;
        mUnk_378.mUnk_04 = 16;
        mUnk_378.mUnk_08 = 32;
        mUnk_4b9 = 255;
        mUnk_4b8 = 0;
        mUnk_49c = -1;
        mUnk_3b4 = 1;
    } else if (mUnk_522 == 4) {
        mUnk_500 = 1;
        func_ov123_0218d6dc(&data_ov123_0218f7b8);
        mUnk_36c.mUnk_04 = 32;
        mUnk_36c.mUnk_08 = 32;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 16;
        mUnk_378.mUnk_04 = 16;
        mUnk_378.mUnk_08 = 32;
        mUnk_4b9 = 255;
        mUnk_4b8 = 0;
        mUnk_49c = -1;
        mUnk_3b4 = 1;
    } else {
        mUnk_11d = 0;
        func_ov123_0218d6dc(&data_ov123_0218f7b0);
    }
    return TRUE;
}

s32 UnkStruct_ov123_0218c7c0::func_v15() {
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) func_02009cb4(0x571), func_02009cb4(0x570), 0, 0, 0) != 0;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cb5c() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
        mUnk_2cc = 180;
    } else if (v1 != -1) {
        if (mUnk_2cc == 0) {
            ((UnkStruct_0201325c *) this)->func_0204d08c();
            func_02011e3c(30);
            func_ov000_020a189c(2);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cbbc() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = func_ov000_020a0bf8((s32) this, 0x44);
        s32 v3 = func_ov000_020a0bf8((s32) this, 0x58);
        s32 v4 = func_ov000_020a0bf8((s32) this, 0x59);
        s32 v5 = func_ov000_020a0bf8((s32) this, 0x46);
        s32 v6 = func_ov000_020a0bf8((s32) this, 0x5b);
        if (v2 + v3 + v4 + v5 + v6 == 0) {
            func_ov123_0218d6dc(&data_ov123_0218f7a8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cc5c() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
    } else if (v1 != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cca4() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_500 != 0) {
            func_ov123_0218d6dc(&data_ov123_0218f7d0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cd00() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_508 = 0;
        mUnk_50a = 32;
        mUnk_50e = 0;
        mUnk_521 = 0;
        (func_02020608(0))->func_ov010_0211f34c(0);
    } else if (v1 != -1) {
        if (mUnk_50a != 0) {
            mUnk_50a = mUnk_50a - 1;
        }
        if (mUnk_508 == 0) {
            if (mUnk_50a == 0) {
                mUnk_3f4.func_02019440(1, 0x40000000, 0x1000, 0);
                mUnk_508 = 1;
            }
        } else if (mUnk_508 == 1) {
            func_ov123_0218d4c0();
            if (mUnk_50e == 0) {
                if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x63000) {
                    mUnk_50e = 1;
                    func_ov123_0218d5a4();
                    func_02012398(0x189, (Unk02012038 *) &mUnk_5c);
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_50e == 1) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
                mUnk_508 = 2;
                mUnk_50c = 0;
            }
        } else if (mUnk_508 == 2) {
            if (mUnk_521 != 0) {
                func_ov010_0211f2ec(func_02020608(0));
                func_ov123_0218d6dc(&data_ov123_0218f7c0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cec8() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
        mUnk_2cc = 180;
        mUnk_513 = 0;
        if ((u8) (mUnk_522 + 254) <= 1) {
            func_02020608(data_02085a7c)->mUnk_780 &= ~0x20000000;
        }
    } else if (v1 != -1) {
        if (mUnk_513 == 0) {
            if (func_ov000_020a0bf8((s32) this, 32) != 0) {
                func_ov123_0218d6dc(&data_ov123_0218f7e0);
            } else if (mUnk_2cc == 0) {
                func_02011e3c(30);
                func_ov000_020a189c(1);
                mUnk_513 = 1;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218cfa4() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
        mUnk_50a = 120;
    } else if (v1 != -1) {
        if (mUnk_50a != 0) {
            mUnk_50a = mUnk_50a - 1;
        }
        if (mUnk_50a == 0) {
            mUnk_515 = 1;
            func_ov123_0218d6dc(&data_ov123_0218f7d0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218d028() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = (1 << mUnk_51b) ^ -1;
        s32 v3 = v2 & 0x3f;
        if (v3 == (mUnk_500 & v2)) {
            if (mUnk_516 == 0) {
                mUnk_516 = 1;
                mUnk_512 = 1;
                func_02011dc4(29);
            }
            if (v3 == (mUnk_514 & v2)) {
                func_ov123_0218d6dc(&data_ov123_0218f7d8);
            } else if (func_ov000_020a0bf8((s32) this, 32) == 0) {
                func_ov123_0218d6dc(&data_ov123_0218f7d0);
            }
        }
        if (mUnk_517 != 0) {
            mUnk_517 = 0;
            u8 v4 = 0;
            v4 |= 1 << mUnk_51a;
            v4 |= 1 << mUnk_51c;
            v4 |= 1 << mUnk_51b;
            mUnk_51b = func_ov123_0218d544(v4);
        }
        if (mUnk_518 != 0) {
            mUnk_518 = 0;
            u8 v5 = 0;
            v5 |= 1 << mUnk_51a;
            v5 |= 1 << mUnk_51c;
            v5 |= 1 << mUnk_51b;
            mUnk_51c = func_ov123_0218d544(v5);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218d180() {
    s8 v1 = mUnk_523;
    if (v1 == 0) {
        mUnk_523 = v1 + 1;
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_508 = 0;
        mUnk_50c = 0;
        mUnk_51d = 0;
        mUnk_51e = 0;
        mUnk_50a = 32;
        mUnk_51f = 0;
        mUnk_50e = 0;
        (func_02020608(0))->func_ov010_0211f34c(0);
    } else if (v1 != -1) {
        if (mUnk_50a != 0) {
            mUnk_50a = mUnk_50a - 1;
        }
        if (mUnk_508 == 0) {
            if (mUnk_50a == 0) {
                mUnk_3f4.func_02019440(1, 0x40000000, 0x1000, 0);
                mUnk_508 = 1;
            }
        } else if (mUnk_508 == 1) {
            func_ov123_0218d4c0();
            if (mUnk_50e == 0) {
                if (((mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000) == 0x63000) {
                    func_02012398(0x189, (Unk02012038 *) &mUnk_5c);
                    mUnk_50e = 1;
                    func_ov123_0218d614();
                    mUnk_50c = mUnk_50c + 1;
                    func_ov123_0218d614();
                    mUnk_50c = mUnk_50c + 1;
                }
            } else if (mUnk_50e == 1) {
                func_ov123_0218d614();
                mUnk_50c = mUnk_50c + 1;
                func_ov123_0218d614();
                mUnk_50c = mUnk_50c + 1;
                if (mUnk_50c >= 6) {
                    mUnk_50e = 2;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_50e == 2) {
                mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
                mUnk_508 = 2;
                mUnk_50c = 0;
                mUnk_50a = 60;
            }
        } else if (mUnk_508 == 2) {
            if (mUnk_50a == 0) {
                mUnk_51d = mUnk_50c + 1;
                mUnk_50a = 16;
                mUnk_50c = mUnk_50c + 1;
                if (mUnk_50c == 5) {
                    mUnk_50a = 32;
                }
                if (mUnk_50c >= 6) {
                    mUnk_508 = 3;
                    mUnk_50a = 32;
                }
            }
        } else if (mUnk_508 == 3) {
            if (mUnk_50a == 0) {
                mUnk_508 = 4;
                func_02012398(0x18d, (Unk02012038 *) &mUnk_5c);
                mUnk_51f = 1;
                mUnk_50a = 48;
            }
        } else if (mUnk_508 == 4) {
            if (mUnk_50a == 0) {
                mUnk_520 = 1;
                mUnk_508 = 5;
                mUnk_50a = 80;
                func_02012398(0x18c, (Unk02012038 *) &mUnk_5c);
            }
        } else if (mUnk_508 == 5) {
            if (mUnk_50a == 0) {
                func_ov010_0211f2ec(func_02020608(0));
                func_ov123_0218d6dc(&data_ov123_0218f7e0);
                mUnk_521 = 1;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d4c0() {
    s32 v1 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (v1 == 0x64000) {
        func_02022b64(0xd8, &mUnk_5c);
        func_02022b64(0, &mUnk_5c);
    }
    if (v1 >= 0x32000 && v1 <= 0x64000) {
        mUnk_504 = func_02022890(mUnk_504, 0xd9, mUnk_4c0, 0, 0, 0, 0);
    }
}

u8 UnkStruct_ov123_0218c7c0::func_ov123_0218d544(u32 a) {
    u8 v1 = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
    for (s32 v2 = 0; v2 < 6; v2++) {
        if ((a & (1 << v1)) == 0) {
            return v1;
        }
        v1 = v1 + 1;
        if (v1 >= 6) {
            v1 = 0;
        }
    }
    return v1;
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d5a4() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.x -= 0x20000;
    v1.y += 0x30000;
    func_ov000_020a0b64(0x108, (mUnk_522 - 1) << 16, &v1, 0, 0, 0);
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d614() {
    u16 v1 = mUnk_50c;
    UnkStruct_02039208 v2 = mUnk_5c;
    v2.x -= 0x10000;
    v2.y += 0x18000;
    func_ov000_020a0b64(0x20, data_ov123_0218f110[v1] | (v1 << 8) | 0x20, &v2, 0, 0, 0);
}

void UnkStruct_ov123_0218c7c0::func_ov123_0218d694() {
    if (mUnk_4bc == 0) {
        func_ov123_0218d6dc(&data_ov123_0218f7e0);
    }
    (this->*(*mUnk_4bc))();
}

BOOL UnkStruct_ov123_0218c7c0::func_ov123_0218d6dc(Unk0218c7c0Fn *a) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_523 = -1;
            (this->*(*mUnk_4bc))();
        }
        mUnk_4bc = a;
        mUnk_523 = 0;
        (this->*(*mUnk_4bc))();
    }
    return TRUE;
}

BOOL func_ov123_0218d768(void) {
    func_02009c64(0x571, 0);
    func_02009c64(0x570, 0);
    func_0200b83c(23);
    func_0200b83c(26);
    func_0200b83c(27);
    return TRUE;
}

UnkStruct_ov123_0218c7c0 *func_ov123_0218d7b0(void) {
    return new UnkStruct_ov123_0218c7c0();
}

Unk0218c7c0Fn data_ov123_0218f7a0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218d180;
Unk0218c7c0Fn data_ov123_0218f7e0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218d028;
Unk0218c7c0Fn data_ov123_0218f7d8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cfa4;
Unk0218c7c0Fn data_ov123_0218f7d0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cec8;
Unk0218c7c0Fn data_ov123_0218f7c8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cd00;
Unk0218c7c0Fn data_ov123_0218f7c0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cca4;
Unk0218c7c0Fn data_ov123_0218f7b8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cc5c;
Unk0218c7c0Fn data_ov123_0218f7b0 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cbbc;
Unk0218c7c0Fn data_ov123_0218f7a8 = &UnkStruct_ov123_0218c7c0::func_ov123_0218cb5c;

#include "ov123/code_0218d7ec_ov123.h"
#include "ov123/code_0218dbc0_ov123.h"
#include "ov010/code_020d0da4.h"
#include "main/code_0200ce10.h"
#include "ov123/code_0218dbc0_ov123.h"
#include "main/code_020119e8.h"
#include "ov010/code_020ced44.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020c090c.h"
#include "main/code_02012638.h"
#include "main/code_02005eb0.h"
#include "main/code_02022a50.h"
#include "autoload_2/code_0204d23c.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffef50.h"
#include "ov123/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0218f564::~UnkStruct_0218f564() {}

s32 UnkStruct_0218f564::func_v3() {
    mUnk_420.func_ov000_020ab350();
    return TRUE;
}

void UnkStruct_0218f564::func_v12() {}

s32 UnkStruct_0218f564::func_v9() {
    u8 v1 = data_ov010_0212944c;
    s32 v2 = mUnk_3f4.mUnk_08 << 3;
    if (mUnk_4d7 == 0) {
        s32 v3 = 1;
        if (mUnk_4dc == 0) {
            v3 = data_ov123_0218f12c[v1];
        }
        func_0200d578(data_ov054_0216fad8[v3], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
    } else if (mUnk_4d7 == 1) {
        if (mUnk_4dc == 0) {
            func_0200d578(data_ov054_0216fee4[data_ov123_0218f130[mUnk_4d5]], mUnk_5c.x, mUnk_5c.y + v2, 32,
                          0, 0, (s32 *) &mUnk_3f4, 0, 0, 0);
        }
        func_0200d578(data_ov054_0216fee4[mUnk_4dc + 10], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0,
                      (s32 *) &mUnk_3f4, 0, 0, 0);
    } else if (mUnk_4d7 == 3) {
        s32 v4;
        if (mUnk_4d4 != 0) {
            if (mUnk_4dc != 0) {
                v4 = data_ov123_0218f13c[mUnk_4db];
            } else {
                v4 = data_ov123_0218f134[mUnk_4db];
            }
        } else {
            v4 = 26;
        }
        func_0200d578(data_ov054_0216fee4[v4], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
        if (mUnk_4d2 != 0) {
            func_0200d578(data_ov054_0216fee4[data_ov123_0218f128[mUnk_4d2 - 1]], mUnk_5c.x,
                          mUnk_4b8.y + 0x28000, 32, 0, 0, 0, 0, 0, 0);
        }
    } else {
        s32 v5 = v1 + 12;
        if (mUnk_4dc != 0) {
            v5 = 11;
        }
        func_0200d578(data_ov054_0216fee4[v5], mUnk_5c.x, mUnk_5c.y + v2, 32, 0, 0, (s32 *) &mUnk_3f4, 0, 0,
                      0);
    }
    return TRUE;
}

s32 UnkStruct_0218f564::func_v6() {
    func_ov123_0218ef18();
    mUnk_420.func_ov000_020ab2cc();
    mUnk_413 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    mUnk_3c6[2] = 0;
    return TRUE;
}

s32 UnkStruct_0218f564::func_v0() {
    u32 v1 = mUnk_08;
    mUnk_4db = v1 & 0xf;
    mUnk_4d7 = (v1 >> 16) & 0xf;
    if ((v1 >> 28) & 1) {
        mUnk_4d7 = 3;
    }
    mUnk_3dd = 1;
    mUnk_5c.x += 0x8000;
    mUnk_5c.y -= 0x10000;
    mUnk_400 = mUnk_5c.y;
    if ((v1 >> 4) & 1) {
        mUnk_5c.x += 0x8000;
    }
    mUnk_4b8.x = mUnk_5c.x;
    mUnk_4b8.y = mUnk_5c.y;
    mUnk_4b8.z = mUnk_5c.z;
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    if (mUnk_4d7 == 0) {
        func_ov123_0218ef60(&data_ov123_0218f820);
        mUnk_4dc = 1;
    } else if (mUnk_4d7 == 3) {
        s32 v2 = data_02088bdc.mUnk_38;
        if (v2 >= 5) {
            v2 = 0;
        }
        mUnk_4dc = 0;
        mUnk_4d2 = 0;
        mUnk_4d4 = 1;
        if (mUnk_4db == v2) {
            mUnk_4dc = 1;
        }
        if (mUnk_4db == 1) {
            if ((data_02088bdc.mUnk_08 & 0x80000) == 0) {
                mUnk_4d2 = 1;
            }
        } else if (mUnk_4db == 2) {
            if ((data_02088bdc.mUnk_08 & 0x100000) == 0) {
                mUnk_4d2 = 2;
            }
        } else if (mUnk_4db == 3) {
            if ((data_02088bdc.mUnk_08 & 0x200000) == 0) {
                mUnk_4d2 = 3;
            }
        } else if (mUnk_4db == 4) {
            u32 v3 = data_02088bdc.mUnk_08;
            if ((v3 & 4) == 0) {
                mUnk_4d4 = 0;
            } else if ((v3 & 0x400000) == 0) {
                mUnk_4d2 = 4;
            }
        }
        func_ov123_0218ef60(&data_ov123_0218f7f0);
    } else {
        mUnk_400 = (mUnk_400 + 0x20000) & -0x10000;
        func_ov123_0218ef60(&data_ov123_0218f808);
        mUnk_4dc = 0;
    }
    mUnk_4dd = 0;
    mUnk_4d8 = 0;
    mUnk_4da = 0;
    mUnk_4d9 = 0;
    mUnk_4d5 = 0;
    mUnk_4d3 = 0;
    mUnk_41c = 0;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_4a8.x = mUnk_ec.x;
    mUnk_4a8.y = mUnk_ec.y;
    mUnk_4a8.z = mUnk_ec.z;
    mUnk_48c.mUnk_10 = (void *) func_ov010_020cf384;
    mUnk_48c.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
    mUnk_48c.mUnk_18 = 0;
    if (mUnk_4d7 == 0) {
        mUnk_48c.mUnk_00 = -0x8000;
        mUnk_48c.mUnk_04 = 0x10000;
        mUnk_48c.mUnk_08 = 0x8000;
        mUnk_48c.mUnk_0c = 0;
    } else if (mUnk_4d7 == 3) {
        mUnk_48c.mUnk_00 = -0x10000;
        mUnk_48c.mUnk_04 = 0x19000;
        mUnk_48c.mUnk_08 = 0x10000;
        mUnk_48c.mUnk_0c = -0xa000;
    } else {
        mUnk_48c.mUnk_00 = -0x14000;
        mUnk_48c.mUnk_04 = 0x1a000;
        mUnk_48c.mUnk_08 = 0x14000;
        mUnk_48c.mUnk_0c = -0xa000;
    }
    mUnk_420.func_ov000_020ab7b8(this, &mUnk_48c, 0, 0, (UnkStruct_020391e8 *) &mUnk_4a8);
    mUnk_420.mUnk_60 = 0x5002f;
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218deb8() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
        mUnk_4dc = 1;
        mUnk_48c.mUnk_10 = 0;
        mUnk_48c.mUnk_14 = 0;
        mUnk_420.func_ov000_020ab7b8(this, &mUnk_48c, 0, 0, (UnkStruct_020391e8 *) &mUnk_4a8);
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218df24() {
    if (mUnk_4de == 0) {
        mUnk_cc.y = -0x2000;
        mUnk_4de = mUnk_4de + 1;
    } else if (mUnk_4de != -1) {
        mUnk_cc.y += 0x480;
        if (mUnk_cc.y >= 0x2000) {
            mUnk_cc.y = 0x2000;
        }
        if (mUnk_cc.y < 0) {
            mUnk_3f4.mUnk_04 += 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            func_ov123_0218e224();
            mUnk_3f4.mUnk_04 -= 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        if (mUnk_400 <= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4da = 2;
            if (mUnk_4d7 == 0) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218ec18(2);
            } else if (mUnk_4d7 == 1) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218eccc(mUnk_4d5 + 5);
            } else if (mUnk_4d7 == 2) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218eccc(9);
            } else {
                func_ov123_0218ef60(&data_ov123_0218f7f0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e09c() {
    if (mUnk_4de == 0) {
        mUnk_cc.y = 0x2000;
        mUnk_4de = mUnk_4de + 1;
        mUnk_4d0 = 0;
    } else if (mUnk_4de != -1) {
        mUnk_cc.y -= 0x480;
        if (mUnk_cc.y <= -0x2000) {
            mUnk_cc.y = -0x2000;
        }
        if (mUnk_cc.y > 0) {
            mUnk_3f4.mUnk_04 += 0xe0;
            if (mUnk_3f4.mUnk_04 >= 0x1480) {
                mUnk_3f4.mUnk_04 = 0x1480;
            }
        } else {
            func_ov123_0218e224();
            mUnk_3f4.mUnk_04 -= 0xe0;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
            }
        }
        mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        func_ov000_020a0a70();
        func_ov123_0218ee40();
        if (mUnk_400 >= mUnk_5c.y) {
            mUnk_5c.y = mUnk_400;
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4da = 0;
            if (mUnk_4d7 == 0) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218ec18(0);
            } else if (mUnk_4d7 == 1) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218eccc(mUnk_4d5 + 5);
            } else if (mUnk_4d7 == 2) {
                func_ov123_0218ef60(&data_ov123_0218f818);
                func_ov123_0218eccc(9);
            } else {
                func_ov123_0218ef60(&data_ov123_0218f7f0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0218f564::func_ov123_0218e224() {
    if (mUnk_4d7 != 3) {
        return;
    }
    if (mUnk_4d0 != 0 && data_ov000_020ca8a8 != 0) {
        if (mUnk_4d0 == 1) {
            data_02088bdc.mUnk_08 |= 0x80000;
            data_02088bdc.mUnk_18 -= 20;
        } else if (mUnk_4d0 == 2) {
            data_02088bdc.mUnk_08 |= 0x100000;
            data_02088bdc.mUnk_18 -= 20;
        } else if (mUnk_4d0 == 3) {
            data_02088bdc.mUnk_08 |= 0x200000;
            data_02088bdc.mUnk_18 -= 20;
        } else {
            data_02088bdc.mUnk_08 |= 0x400000;
            data_02088bdc.mUnk_18 -= 20;
        }
        mUnk_4d0 = 0;
        mUnk_4d2 = 0;
        mUnk_41c->mUnk_500 = 0;
        mUnk_41c->mUnk_500 |= 1 << mUnk_4db;
        mUnk_4dc = 1;
        data_ov000_020cc0b4 = mUnk_4db | 0x80;
        data_02085acc |= 0x10;
    }
    if (mUnk_4d1 == 0) {
        return;
    }
    if (mUnk_4d1 == 1) {
        func_ov000_020a1470(0, 0);
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 2) {
        func_ov000_020a1470(0, 1);
        mUnk_4d0 = 1;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 3) {
        func_ov000_020a1470(1, 1);
        mUnk_4d0 = 2;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 4) {
        func_ov000_020a1470(2, 1);
        mUnk_4d0 = 3;
        mUnk_4d1 = 0;
    } else if (mUnk_4d1 == 5) {
        func_ov000_020a1470(3, 1);
        mUnk_4d0 = 4;
        mUnk_4d1 = 0;
    }
}

BOOL UnkStruct_0218f564::func_ov123_0218e414() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
    } else if (mUnk_4de != -1) {
        if (mUnk_4dd == 0) {
            UnkStruct_0201325c *v1 = func_0204d66c(0x86, 0);
            if (v1 != 0) {
                mUnk_41c = (UnkStruct_ov123_0218c7c0 *) v1;
                mUnk_4dd = 1;
                if (mUnk_4d4 != 0) {
                    mUnk_420.func_ov000_020ab3b4();
                }
                u8 v2 = mUnk_4db;
                s32 v3 = data_02088bdc.mUnk_38;
                if (v3 >= 5) {
                    v3 = 0;
                }
                if (v2 == v3) {
                    mUnk_41c->mUnk_500 |= 1 << v2;
                }
            }
        } else if (func_ov123_0218ee64()) {
            if (mUnk_4d2 != 0) {
                s32 v4 = func_02012a20();
                u8 v5 = mUnk_4d2;
                if (v5 == 1) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 2;
                    return TRUE;
                } else if (v5 == 2) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 3;
                    return TRUE;
                } else if (v5 == 3) {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 4;
                    return TRUE;
                } else {
                    if (v4 - 20 < 0) {
                        mUnk_4d1 = 1;
                        return TRUE;
                    }
                    mUnk_4d1 = 5;
                    return TRUE;
                }
            } else {
                mUnk_41c->mUnk_500 = 0;
                mUnk_41c->mUnk_500 |= 1 << mUnk_4db;
                mUnk_4dc = 1;
                data_ov000_020cc0b4 = mUnk_4db | 0x80;
            }
        } else if (((1 << mUnk_4db) & mUnk_41c->mUnk_500) == 0) {
            mUnk_4dc = 0;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e5c8() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
        mUnk_cc.x = 0;
        mUnk_4d6 = 0;
    } else if (mUnk_4de != -1) {
        if (func_ov123_0218ee64()) {
            mUnk_4d3 = 8;
            func_02006690();
            func_02020608(data_02085a7c)->mUnk_780 |= 0x20000000;
        }
        if (mUnk_4d6 != 0) {
            mUnk_4d6--;
        }
        if (mUnk_4d6 == 0) {
            mUnk_4d6 = 9;
            mUnk_4d5 = (mUnk_4d5 + 1) & 3;
            if (mUnk_4d7 == 1) {
                func_02012398(0x18a, &mUnk_5c);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e690() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_cc.x = -0x2900;
        mUnk_cc.y = 0x7000;
        mUnk_cc.z = 0;
        mUnk_bc = -0x600;
        func_02012398(0x18c, &mUnk_5c);
    } else if (mUnk_4de != -1) {
        if (mUnk_4dd == 0) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_cc.y < 0 && mUnk_5c.y <= mUnk_400) {
                mUnk_5c.y = mUnk_400;
                mUnk_420.func_ov000_020ab3b4();
                mUnk_4dd = 1;
            }
        } else if (mUnk_4dd == 1) {
            mUnk_3f4.mUnk_04 += 0x200;
            if (mUnk_3f4.mUnk_04 >= 0x1400) {
                mUnk_3f4.mUnk_04 = 0x1400;
                mUnk_4dd = 2;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mUnk_4dd == 2) {
            mUnk_3f4.mUnk_04 -= 0x200;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
                mUnk_4dd = 3;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mUnk_4dd == 3) {
            UnkStruct_0201325c *v1 = func_0204d66c(0x86, 0);
            if (v1 != 0) {
                mUnk_41c = (UnkStruct_ov123_0218c7c0 *) v1;
                mUnk_4dd = 4;
                if (mUnk_4d7 == 1) {
                    mUnk_4d6 = 60;
                } else {
                    mUnk_4d6 = 10;
                }
            }
        } else if (mUnk_4dd == 4) {
            if (mUnk_4d6 != 0) {
                mUnk_4d6--;
            }
            if (mUnk_4d6 == 0) {
                mUnk_41c->mUnk_521 = 1;
                func_ov123_0218ef60(&data_ov123_0218f7e8);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e850() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
    } else if (mUnk_4de != -1) {
        UnkStruct_ov123_0218c7c0 *v1 = mUnk_41c;
        if (v1->mUnk_516 != 0) {
            v1->mUnk_500 |= 1 << mUnk_4db;
            UnkStruct_02039208 v2(mUnk_5c);
            v2.y += 0x8000;
            func_ov123_0218ef60(&data_ov123_0218f818);
        } else {
            func_ov123_0218ee64();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f564::func_ov123_0218e8f4() {
    if (mUnk_4de == 0) {
        mUnk_4de = mUnk_4de + 1;
    } else if (mUnk_4de != -1) {
        if (mUnk_4dd == 0) {
            UnkStruct_0201325c *v1 = func_0204d66c(0x86, 0);
            if (v1 != 0) {
                mUnk_41c = (UnkStruct_ov123_0218c7c0 *) v1;
                mUnk_41c->mUnk_4d0[mUnk_4db] = mUnk_4b8.x;
                mUnk_41c->mUnk_4e8[mUnk_4db] = mUnk_4b8.y;
                mUnk_4dd = 1;
            }
        } else if (mUnk_4dd == 1) {
            if ((1 << mUnk_4db) & mUnk_41c->mUnk_51e) {
                mUnk_4dd = 2;
                mUnk_4dc = 0;
                mUnk_4cc = mUnk_41c->mUnk_4d0[2] + 0x10000;
            }
        } else if (mUnk_4dd == 2) {
            mUnk_3f4.mUnk_04 += 0x100;
            if (mUnk_3f4.mUnk_04 >= 0x1400) {
                mUnk_3f4.mUnk_04 = 0x1400;
                mUnk_4dd = 3;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mUnk_4dd == 3) {
            mUnk_3f4.mUnk_04 -= 0x100;
            if (mUnk_3f4.mUnk_04 <= 0x1000) {
                mUnk_3f4.mUnk_04 = 0x1000;
                mUnk_4dd = 4;
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        } else if (mUnk_4dd == 4) {
            if (mUnk_41c->mUnk_51f != 0) {
                mUnk_4dd = 5;
            }
        } else if (mUnk_4dd == 5) {
            UnkStruct_02039208 v2(mUnk_4cc - mUnk_5c.x, 0, 0);
            v2 = func_ov000_02098814(v2);
            func_02045abc((UnkStruct_02039208 *) &v2, 0x4000);
            mUnk_cc.x = v2.x;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            func_ov000_0209c85c();
            s32 v3 = mUnk_4cc - mUnk_5c.x;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 <= 0x4000) {
                mUnk_5c.x = mUnk_4cc;
                mUnk_4dd = 6;
            }
        } else if (mUnk_4dd == 6) {
            if (mUnk_41c->mUnk_520 != 0) {
                mUnk_4dd = 7;
            }
        } else if (mUnk_4dd == 7) {
            UnkStruct_02039208 v4(mUnk_4b8.x - mUnk_5c.x, 0, 0);
            v4 = func_ov000_02098814(v4);
            func_02045abc((UnkStruct_02039208 *) &v4, 0x4000);
            mUnk_cc.x = v4.x;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            func_ov000_0209c85c();
            s32 v5 = mUnk_4b8.x - mUnk_5c.x;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 <= 0x4000) {
                mUnk_5c.x = mUnk_4b8.x;
                mUnk_4dd = 8;
            }
        } else if (mUnk_4dd == 8) {
            if (mUnk_41c->mUnk_521 != 0) {
                mUnk_cc.x = 0;
                func_ov123_0218ef60(&data_ov123_0218f7f8);
                mUnk_420.func_ov000_020ab3b4();
            }
        }
    }
    return TRUE;
}

void UnkStruct_0218f564::func_ov123_0218ec18(u8 a) {
    UnkStruct_ov123_0218c7c0 *v1 = mUnk_41c;
    if (v1 == 0) {
        return;
    }
    u32 v2 = v1->mUnk_500;
    v1->mUnk_500 = v2 | (1 << mUnk_4db);
    v1 = mUnk_41c;
    u8 v3 = mUnk_4db;
    if (v3 == v1->mUnk_51b) {
        if (v2 != 0) {
            func_ov123_0218ed84(4);
            mUnk_41c->mUnk_516 = 1;
        } else {
            v1->mUnk_517 = 1;
            func_ov123_0218ed84(1);
        }
    } else if (v3 == v1->mUnk_51a) {
        func_ov123_0218ed84(2);
    } else if (v3 == v1->mUnk_51c) {
        if (v2 != 0) {
            func_ov123_0218ed84(3);
        } else {
            v1->mUnk_518 = 1;
            func_ov123_0218ed84(1);
        }
    } else {
        func_ov123_0218ed84(1);
    }
}

void UnkStruct_0218f564::func_ov123_0218eccc(u8 a) {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_02039208 v2(mUnk_5c);
    v2.y += 0x18000;
    func_02022b64(0x76, &v2);
    func_02022b64(0x77, &v2);
    func_02022b64(0x78, &v2);
    func_ov000_020a0b64(0x20, a | 0x30, &v1, 0, 0, 0);
    func_02012398(0x174, &mUnk_5c);
}

void UnkStruct_0218f564::func_ov123_0218ed84(u8 a) {
    u32 v3 = a | (mUnk_4db << 8);
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_02039208 v2(mUnk_5c);
    v2.y += 0x18000;
    func_02022b64(0x76, &v2);
    func_02022b64(0x77, &v2);
    func_02022b64(0x78, &v2);
    func_ov000_020a0b64(0x20, v3, &v1, 0, 0, 0);
    func_02012398(0x174, &mUnk_5c);
}

BOOL UnkStruct_0218f564::func_ov123_0218ee40() {
    if (mUnk_413 == 1) {
        ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    }
    return 0;
}

BOOL UnkStruct_0218f564::func_ov123_0218ee64() {
    BOOL v2 = 0;
    u32 v1 = 0;
    if (mUnk_413 == 1) {
        func_ov123_0218ef60(&data_ov123_0218f810);
        if (mUnk_408 != -1) {
            v1 = 1;
        }
        v2 = 1;
    }
    if (mUnk_413 == 2) {
        func_ov123_0218ef60(&data_ov123_0218f800);
        if (mUnk_406 != -1) {
            v1 = 1;
        }
        v2 = 1;
    }
    if (v2 == 0) {
        return 0;
    }
    UnkStruct_021284e8 *v3 = func_02020608(v1);
    mUnk_4d9 = ((u32) (mUnk_5c.x - v3->mUnk_5c.x) & 0x80000000) >> 31;
    return 1;
}

void UnkStruct_0218f564::func_ov123_0218ef18() {
    if (mUnk_4c8 == 0) {
        func_ov123_0218ef60(&data_ov123_0218f820);
    }
    (this->*(*mUnk_4c8))();
}

BOOL UnkStruct_0218f564::func_ov123_0218ef60(Unk0218f564Fn *a) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4de = -1;
            (this->*(*mUnk_4c8))();
        }
        mUnk_4c8 = a;
        mUnk_4de = 0;
        (this->*(*mUnk_4c8))();
    }
    return TRUE;
}

UnkStruct_0201325c *func_ov123_0218efec(void) {
    return new UnkStruct_0218f564();
}

Unk0218f564Fn data_ov123_0218f820 = &UnkStruct_0218f564::func_ov123_0218e8f4;
Unk0218f564Fn data_ov123_0218f7f8 = &UnkStruct_0218f564::func_ov123_0218e850;
Unk0218f564Fn data_ov123_0218f810 = &UnkStruct_0218f564::func_ov123_0218e09c;
Unk0218f564Fn data_ov123_0218f808 = &UnkStruct_0218f564::func_ov123_0218e690;
Unk0218f564Fn data_ov123_0218f7e8 = &UnkStruct_0218f564::func_ov123_0218e5c8;
Unk0218f564Fn data_ov123_0218f7f0 = &UnkStruct_0218f564::func_ov123_0218e414;
Unk0218f564Fn data_ov123_0218f800 = &UnkStruct_0218f564::func_ov123_0218df24;
Unk0218f564Fn data_ov123_0218f818 = &UnkStruct_0218f564::func_ov123_0218deb8;

Unk0204c9a4W data_ov123_0218f550 = {{func_ov123_0218efec, 0x108, 0xb9}, 0};
const u8 data_ov123_0218f128[4] = {28, 28, 28, 28};
const u8 data_ov123_0218f12c[4] = {0, 2, 3, 4};
const u8 data_ov123_0218f130[4] = {5, 6, 7, 8};
const u8 data_ov123_0218f134[8] = {21, 22, 23, 24, 25, 0, 0, 0};
const u8 data_ov123_0218f13c[8] = {16, 17, 18, 19, 20, 0, 0, 0};

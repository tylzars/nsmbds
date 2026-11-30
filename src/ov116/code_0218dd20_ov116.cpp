#include "ov116/code_0218dd20_ov116.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_02099b6c.h"
#include "ov011/code_0212b160.h"
#include "main/code_02009560.h"
#include "main/code_0201da28.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_0218f17c::UnkStruct_0218f17c() {}

static inline BOOL func_ov116_0218ec28_inline(UnkStruct_0209a0f4B *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

static inline BOOL func_ov116_0218ec28_inlineB(UnkStruct_0209a0f4B *a) {
    return a->mUnk_7ac == 3;
}

BOOL UnkStruct_0218f17c::func_v20() {
    (this->*mUnk_6b8)(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218dd6c(s32 a) {
    if (mUnk_6c0 == 0) {
        func_ov000_020a4658(&mUnk_120);
        if (a == 0) {
            func_02012398(0xb6, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_6c0++;
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218ddc4(s32 a) {
    if (mUnk_6c0 == 0) {
        if (mUnk_634 != 0) {
            mUnk_6b0 = 0;
        } else {
            mUnk_6b0 = 0xa0;
        }
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        if (mUnk_6ac == 0) {
            if (mUnk_6c4 != 0) {
                mUnk_688.mUnk_08 = -0x1800;
            } else {
                mUnk_688.mUnk_08 = 0x1800;
            }
        } else {
            if (mUnk_6c5 == 0) {
                mUnk_6b4 += 0x120;
                if (mUnk_6b4 >= 0x200) {
                    mUnk_6c5 = 1;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                } else {
                    mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                }
            } else {
                mUnk_6b4 -= 0x120;
                if (mUnk_6b4 <= -0x200) {
                    mUnk_6c5 = 0;
                }
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                } else {
                    mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                }
            }
            mUnk_6ac--;
        }
        if (mUnk_634 == 0 && mUnk_6b0 < 70 && mUnk_678.mUnk_08 > 0) {
            mUnk_678.mUnk_08 -= 0x40;
            if (mUnk_678.mUnk_08 < 0) {
                mUnk_678.mUnk_08 = 0;
            }
        }
        if (mUnk_634 != 0) {
            if ((mUnk_634->mUnk_780 & 0x10000) == 0) {
                UnkStruct_02039208 v1(mUnk_648.mUnk_04, mUnk_648.mUnk_08, 0x200000);
                func_02022b64(150, &v1);
                func_02022b64(151, &v1);
                func_ov116_0218eac0(data_ov116_0218f0f0, 0);
            } else if (mUnk_6b0 == 0) {
                if (func_ov011_0212c52c((Unk02020608 *) mUnk_634) != 0) {
                    mUnk_6b0 = 1;
                }
            } else {
                if (mUnk_6b0 < 3) {
                    mUnk_678.mUnk_08 += mUnk_6b0 * 0xc0;
                } else {
                    mUnk_678.mUnk_08 -= (mUnk_6b0 - 3) * 0xc0;
                }
                mUnk_6b0++;
                if (mUnk_6b0 >= 6) {
                    mUnk_6b0 = 0;
                }
            }
        } else if (mUnk_6b0 != 0) {
            mUnk_6b0--;
        } else {
            func_ov116_0218eac0(data_ov116_0218f118, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e058(s32 a) {
    if (mUnk_6c0 == 0) {
        func_ov000_020a4658(&mUnk_120);
        mUnk_648.mUnk_0c = 0x200000;
        func_02012398(0xb6, (Unk02012038 *) &mUnk_648);
        mUnk_6c2 = 4;
        if (mUnk_634 != 0) {
            mUnk_648.mUnk_08 -= 0x4000;
        }
        {
            UnkStruct_02039208 v1(mUnk_648.mUnk_04, mUnk_648.mUnk_08 + 0x8000, mUnk_648.mUnk_0c + 0x40000);
            func_02022b64(0xe1, &v1);
        }
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        if (mUnk_6b0 == 0) {
            if (mUnk_6c6 < 13) {
                mUnk_6c6 += 3;
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = (mUnk_6c6 << 8) + 0xc00;
                } else {
                    mUnk_688.mUnk_08 = -0xc00 - (mUnk_6c6 << 8);
                }
            } else if (mUnk_6ac == 0) {
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = -0x1800;
                } else {
                    mUnk_688.mUnk_08 = 0x1800;
                }
            } else {
                if (mUnk_6c5 == 0) {
                    mUnk_6b4 += 0x120;
                    if (mUnk_6b4 >= 0x200) {
                        mUnk_6c5 = 1;
                    }
                    if (mUnk_6c4 != 0) {
                        mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                    } else {
                        mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                    }
                } else {
                    mUnk_6b4 -= 0x120;
                    if (mUnk_6b4 <= -0x200) {
                        mUnk_6c5 = 0;
                    }
                    if (mUnk_6c4 == 0) {
                        mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                    } else {
                        mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                    }
                }
                mUnk_6ac--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mUnk_f4 > 0) {
            mUnk_f4 -= 0x800;
            if (mUnk_f4 < 0) {
                mUnk_f4 = 0;
                func_ov116_0218eac0(data_ov116_0218f108, 0);
            }
        } else {
            mUnk_f4 = 0;
            func_ov116_0218eac0(data_ov116_0218f100, 0);
        }
    }
    return TRUE;
}

// non-matching: frame: sub sp, sp, #88 vs sub sp, sp, #104 at entry and at each return; every [sp, #N] from +0x2e0 on
// is 16 lower, e.g. add r1, sp, #16 vs add r1, sp, #32; 22 words differ (first +0x4)
BOOL UnkStruct_0218f17c::func_ov116_0218e2c4(s32 a) {
    if (mUnk_6c0 == 0) {
        mUnk_6b4 = 0;
        mUnk_6c5 = 0;
        mUnk_6ac = 20;
        mUnk_9c.mUnk_08 = 0;
        mUnk_d4 = 0;
        mUnk_6a8 = 0x300;
        mUnk_6b0 = 14;
        mUnk_6c6 = 0;
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        if (mUnk_6b0 == 0) {
            if (mUnk_6c6 < 13) {
                mUnk_6c6 += 3;
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = (mUnk_6c6 << 8) + 0xc00;
                } else {
                    mUnk_688.mUnk_08 = -0xc00 - (mUnk_6c6 << 8);
                }
            } else if (mUnk_6ac == 0) {
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = -0x1800;
                } else {
                    mUnk_688.mUnk_08 = 0x1800;
                }
            } else {
                if (mUnk_6c5 == 0) {
                    mUnk_6b4 += 0x120;
                    if (mUnk_6b4 >= 0x200) {
                        mUnk_6c5 = 1;
                    }
                    if (mUnk_6c4 != 0) {
                        mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                    } else {
                        mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                    }
                } else {
                    mUnk_6b4 -= 0x120;
                    if (mUnk_6b4 <= -0x200) {
                        mUnk_6c5 = 0;
                    }
                    if (mUnk_6c4 == 0) {
                        mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                    } else {
                        mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                    }
                }
                mUnk_6ac--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mUnk_9c.mUnk_08 != 0) {
            if (mUnk_6c4 == 0) {
                mUnk_9c.mUnk_08 -= 0x200;
            } else {
                mUnk_9c.mUnk_08 += 0x200;
            }
        }
        mUnk_f4 += 0xc0;
        UnkStruct_02039208 v1(mUnk_5c);
        mUnk_5c.mUnk_04 = mUnk_648.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_648.mUnk_08;
        mUnk_5c.mUnk_0c = mUnk_648.mUnk_0c;
        if (mUnk_634 != 0) {
            mUnk_5c.mUnk_08 = mUnk_634->mUnk_5c.mUnk_08;
        } else {
            mUnk_d4 -= mUnk_6a8;
            func_ov000_0209c85c();
        }
        mUnk_648.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_648.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_648.mUnk_0c = mUnk_5c.mUnk_0c;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            if (mUnk_634 == 0) {
                mUnk_648.mUnk_08 = mUnk_5c.mUnk_08 - 0x4000;
            }
            func_ov116_0218eac0(data_ov116_0218f128, 0);
        } else if (mUnk_634 != 0) {
            if ((mUnk_634->mUnk_788 & 1) != 0) {
                func_ov116_0218eac0(data_ov116_0218f0f8, 0);
            } else if ((mUnk_634->mUnk_780 & 0x10000) == 0) {
                {
                    UnkStruct_02039208 v2(mUnk_648.mUnk_04, mUnk_648.mUnk_08, 0x200000);
                    func_02022b64(150, &v2);
                    func_02022b64(151, &v2);
                }
                func_ov116_0218eac0(data_ov116_0218f0e0, 0);
            }
        }
        mUnk_5c = v1;
        mUnk_698 = mUnk_648.mUnk_08 - mUnk_658.mUnk_08 + 0x5000;
        mUnk_134 = mUnk_694;
        mUnk_138 = mUnk_698;
        mUnk_13c = mUnk_69c;
        mUnk_140 = mUnk_6a0;
        s32 v3[4];
        s32 v4 = mUnk_384.mUnk_08 << 12;
        s32 v5 = mUnk_36c.mUnk_08 << 11;
        if (func_0201f184(mUnk_2be, v3) == 0) {
            return TRUE;
        }
        UnkStruct_020391e8 v6;
        UnkStruct_020391e8 v7;
        UnkStruct_020391e8 v8;
        s32 v9 = v5 + 0x30000;
        v8.mUnk_08 = v9;
        s32 v10 = mUnk_648.mUnk_08 + v4;
        v10 = -(v10 + v9);
        v7.mUnk_08 = v10;
        v6.mUnk_08 = v10 + v3[1];
        if ((u32) (v6.mUnk_08 + v9) >= (u32) v3[3]) {
            mUnk_5c.mUnk_04 = mUnk_638.mUnk_04;
            mUnk_5c.mUnk_08 = mUnk_638.mUnk_08;
            mUnk_5c.mUnk_0c = mUnk_638.mUnk_0c;
            mUnk_648.mUnk_04 = mUnk_638.mUnk_04;
            mUnk_648.mUnk_08 = mUnk_638.mUnk_08;
            mUnk_648.mUnk_0c = mUnk_638.mUnk_0c;
            func_ov116_0218eac0(data_ov116_0218f110, 1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e730(s32 a) {
    if (mUnk_6c0 == 0) {
        mUnk_6ac = 16;
        mUnk_6a8 = 0x80;
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
        mUnk_f4 += 0x20;
        mUnk_d4 -= mUnk_6a8;
        UnkStruct_02039208 v1(mUnk_5c);
        mUnk_5c.mUnk_04 = mUnk_648.mUnk_04;
        mUnk_5c.mUnk_08 = mUnk_648.mUnk_08;
        mUnk_5c.mUnk_0c = mUnk_648.mUnk_0c;
        func_ov000_0209c85c();
        mUnk_648.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_648.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_648.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_5c.mUnk_04 = v1.mUnk_04;
        mUnk_5c.mUnk_08 = v1.mUnk_08;
        mUnk_5c.mUnk_0c = v1.mUnk_0c;
        mUnk_6ac--;
        if (mUnk_6ac == 0) {
            func_ov116_0218eac0(data_ov116_0218f130, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e850(s32 a) {
    if (mUnk_6c0 == 0) {
        mUnk_6ac = 46;
        mUnk_6b4 = 0;
        mUnk_6c5 = 0;
        func_02012398(0xb5, (Unk02012038 *) &mUnk_648);
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        mUnk_6ac--;
        if (mUnk_6ac == 0) {
            if (mUnk_6c4 != 0) {
                mUnk_688.mUnk_08 = -0xc00;
            } else {
                mUnk_688.mUnk_08 = 0xc00;
            }
            mUnk_648.mUnk_04 = mUnk_658.mUnk_04;
            mUnk_648.mUnk_08 = mUnk_658.mUnk_08;
            mUnk_648.mUnk_0c = mUnk_658.mUnk_0c;
            func_ov116_0218eac0(data_ov116_0218f138, 0);
        } else {
            if (mUnk_6c5 == 0) {
                mUnk_6b4 += 0xc0;
                if (mUnk_6b4 >= 0x200) {
                    mUnk_6c5 = 1;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_648.mUnk_08 = mUnk_658.mUnk_08 - (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = mUnk_6b4 - 0xc00;
                } else {
                    mUnk_648.mUnk_08 = mUnk_658.mUnk_08 + (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = mUnk_6b4 + 0xc00;
                }
            } else {
                mUnk_6b4 -= 0xc0;
                if (mUnk_6b4 <= -0x200) {
                    mUnk_6c5 = 0;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_648.mUnk_08 = mUnk_658.mUnk_08 + (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = -0xc00 - mUnk_6b4;
                } else {
                    mUnk_648.mUnk_08 = mUnk_658.mUnk_08 - (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = 0xc00 - mUnk_6b4;
                }
            }
        }
        mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218ea24(s32 a) {
    if (mUnk_6c0 == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_6c0++;
    } else if (mUnk_6c0 != -1) {
        UnkStruct_020391e8 v1;
        func_ov000_020a069c(&v1.mUnk_04, &v1.mUnk_08);
        s32 v2 = v1.mUnk_04;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 < 0x50) {
            func_ov116_0218eac0(data_ov116_0218f140, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218eac0(Unk0218f17cFn a, s32 b) {
    if (mUnk_6b8 != a) {
        if (mUnk_6b8 != 0) {
            mUnk_6c0 = -1;
            (this->*mUnk_6b8)(b);
        }
        mUnk_6b8 = a;
        if (mUnk_6b8 != 0) {
            mUnk_6c0 = 0;
            (this->*mUnk_6b8)(b);
        }
    }
    return TRUE;
}

void UnkStruct_0218f17c::func_ov000_0209cbf8() {
    UnkStruct_02039208 v1(mUnk_648.mUnk_04, mUnk_648.mUnk_08, 0x200000);
    func_02022b64(150, &v1);
    func_02022b64(151, &v1);
    func_ov116_0218eac0(data_ov116_0218f148, 0);
}

void UnkStruct_0218f17c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    mUnk_634 = (UnkStruct_0209a0f4B *) b;
    if (!func_ov116_0218ec28_inline(mUnk_634) && !func_ov116_0218ec28_inlineB(mUnk_634)) {
        mUnk_634->func_v67();
        func_ov000_020a4658(&mUnk_120);
        mUnk_648.mUnk_0c = 0x200000;
        if (mUnk_6b8 != data_ov116_0218f160) {
            func_ov116_0218eac0(data_ov116_0218f158, 0);
        }
    } else {
        UnkStruct_02039208 v1(mUnk_648.mUnk_04, mUnk_648.mUnk_08, 0x200000);
        func_02022b64(150, &v1);
        func_02022b64(151, &v1);
        func_ov116_0218eac0(data_ov116_0218f150, 0);
    }
}

BOOL UnkStruct_0218f17c::func_v15() {
    if (mUnk_3f4[0].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x54b), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_3f4[1].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x549), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_3f4[2].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x54a), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_3f4[3].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x54c), 0, 0) != 0;
}

BOOL func_ov116_0218ee3c(void) {
    func_02009c64(0x549, 0);
    func_02009c64(0x54a, 0);
    func_02009c64(0x54b, 0);
    func_02009c64(0x54c, 0);
    return TRUE;
}

UnkStruct_0218f17c *func_ov116_0218ee90(void) {
    return new UnkStruct_0218f17c;
}

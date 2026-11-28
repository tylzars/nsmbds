#include "ov128/code_020bce54_ov128.h"

void UnkStruct_020be0d4::func_ov128_020bce54() {
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
    func_ov127_0209987c(1, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
    mUnk_08 = data_ov128_020fe5a4;
}

void UnkStruct_020be0d4::func_ov128_020bcef0() {
    mUnk_1c = 180;
    func_ov127_02098d3c(2);
    func_ov127_0209987c(8, data_ov128_020fe3fc, data_ov128_020fe3dc, -1, -1, 12);
    mUnk_08 = data_ov128_020fe58c;
}

void UnkStruct_020be0d4::func_ov128_020bcf5c() {
    if (mUnk_1c != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    func_ov127_02098c8c(a, mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bcfec() {
    s32 a;
    s32 b;
    mUnk_1c = 180;
    func_ov127_02098d3c(3);
    a = 3;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    func_ov127_0209987c(a, data_ov128_020fe418, data_ov128_020fe414 - (data_ov127_020b6f54 + 192), -1, -1, 11);
    mUnk_08 = data_ov128_020fe574;
}

void UnkStruct_020be0d4::func_ov128_020bd088() {
    if (mUnk_1c != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098c8c(a, mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd110() {
    mUnk_1c = 0;
    mUnk_08 = data_ov128_020fe55c;
}

void UnkStruct_020be0d4::func_ov128_020bd134() {
    mUnk_1c = 120;
    func_ov127_0209987c(12, data_ov128_020fe3d0, data_ov128_020fe3c0, -1, -1, 16);
    mUnk_08 = data_ov128_020fe534;
}

void UnkStruct_020be0d4::func_ov128_020bd198() {
    UnkStruct_020bb3b4 *a;
    UnkStruct_020bb3b4 *b;
    if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) == 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        func_ov127_02098ce0();
        mUnk_1c = 180;
        mUnk_08 = data_ov128_020fe51c;
    } else {
        b = data_ov128_02104384;
        if (b == NULL) {
            return;
        }
        if (b->func_v4(mUnk_18) == 0) {
            return;
        }
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(b, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
    }
}

void UnkStruct_020be0d4::func_ov128_020bd288() {
    if (mUnk_1c > 100) {
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_020996ac(47);
    mUnk_08 = data_ov128_020fe4fc;
    mUnk_24 = 1;
    data_ov128_020fe5c0 = 0;
    data_ov128_0210487c = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd2ec() {
    mUnk_1c = 120;
    func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
    func_ov130_021232a8(252);
    mUnk_08 = data_ov128_020fe4ac;
}

void UnkStruct_020be0d4::func_ov128_020bd358() {
    if (mUnk_1c == 179) {
        func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
        func_ov127_02098d3c(2);
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::func_ov128_020bd408() {
    UnkStruct_020bb3b4 *a;
    UnkStruct_020bb3b4 *b;
    if (mUnk_1c > 100) {
        return;
    }
    if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) == 0) {
        if (mUnk_1c != 0) {
            return;
        }
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        data_ov128_020fe5c0 = 0;
        data_ov128_0210487c = 0;
        func_ov127_02098ce0();
        func_ov127_020996ac(47);
        mUnk_1c = 180;
        mUnk_08 = data_ov128_020fe47c;
    } else {
        if (mUnk_1c != 0) {
            return;
        }
        b = data_ov128_02104384;
        if (b == NULL) {
            return;
        }
        if (b->func_v4(mUnk_18) == 0) {
            return;
        }
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(b, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
    }
}

void UnkStruct_020be0d4::func_ov128_020bd54c() {
    mUnk_1c = 120;
    func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
    func_ov130_021232a8(252);
    mUnk_08 = data_ov128_020fe474;
}

void UnkStruct_020be0d4::func_ov128_020bd5b8() {
    if (mUnk_1c > 100) {
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    func_ov127_02098c8c(a, mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd654() {
    s32 a = 9;
    s32 b;
    mUnk_1c = 120;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    func_ov127_0209987c(a, data_ov128_020fe3f4, data_ov128_020fe3c8, -1, -1, 16);
    func_ov130_021232a8(251);
    mUnk_08 = data_ov128_020fe464;
}

void UnkStruct_020be0d4::func_ov128_020bd6dc() {
    UnkStruct_020bb3b4 *a;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) == 0) {
        return;
    }
    a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    func_ov127_02098c8c(a, mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd77c() {
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
    func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
    mUnk_08 = data_ov128_020fe45c;
}

void UnkStruct_020be0d4::func_ov128_020bd818() {
    if (func_ov127_02099720(0) != 0) {
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
        mUnk_08 = data_ov128_020fe444;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::func_ov128_020bd8d0() {
    s32 a = 8;
    s32 b;
    mUnk_1c = 60;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    func_ov127_0209987c(a, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mUnk_08 = data_ov128_020fe43c;
}

void UnkStruct_020be0d4::func_ov128_020bd958() {
    UnkStruct_020bb3b4 *a;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(a, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bda68() {
    mUnk_1c = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mUnk_08 = data_ov128_020fe42c;
}

void UnkStruct_020be0d4::func_ov128_020bdad4() {
    UnkStruct_020bb3b4 *a;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098c8c(a, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bdbdc() {
    mUnk_1c = 15;
    mUnk_08 = data_ov128_020fe424;
}

// non-matching: `ldr r1, [r2, #24]` then `blx r1` at +0x20, not `ldr r2, [r2, #24]` then `blx r2`; 2 words differ
// (first +0x20)
void UnkStruct_020be0d4::func_ov128_020bdc00() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(a, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    if (a == NULL) {
        return;
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bdd10() {
    s32 a = 3;
    s32 b;
    mUnk_1c = 180;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    func_ov127_0209987c(a, data_ov128_020fe3e8, data_ov128_020fe3ec, -1, -1, 16);
    func_ov127_02098d3c(3);
    mUnk_08 = data_ov128_020fe59c;
}

void UnkStruct_020be0d4::func_ov128_020bdd98() {
    if (mUnk_18 == -1) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    (this->*mUnk_10)();
}

void UnkStruct_020be0d4::func_ov128_020bddf0() {
    if (mUnk_18 == -1) {
        return;
    }
    func_02043464(&mUnk_1c, 0, 1);
    if (mUnk_08 == 0) {
        return;
    }
    (this->*mUnk_08)();
}

void UnkStruct_020be0d4::func_ov128_020bde4c(s32 a) {
    static Unk020be0d4Fn b[20] = {
        data_ov128_020fe4e4, data_ov128_020fe4dc, data_ov128_020fe4d4, data_ov128_020fe4cc, data_ov128_020fe4c4,
        data_ov128_020fe4bc, data_ov128_020fe4b4, data_ov128_020fe49c, data_ov128_020fe4a4, data_ov128_020fe4ec,
        data_ov128_020fe4f4, data_ov128_020fe50c, data_ov128_020fe514, data_ov128_020fe524, data_ov128_020fe52c,
        data_ov128_020fe54c, data_ov128_020fe554, data_ov128_020fe564, data_ov128_020fe56c, data_ov128_020fe584,
    };
    mUnk_18 = a;
    mUnk_00 = b[mUnk_18];
    mUnk_10 = *(Unk020be0d4Fn *) &data_020848dc;
    if (mUnk_00 == 0) {
        return;
    }
    (this->*mUnk_00)();
}

UnkStruct_020be0d4::UnkStruct_020be0d4() {
    mUnk_18 = -1;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

// non-matching: the address of data_ov128_020fe3bc is loaded into fp, not r9 (+0x10), the address of
// data_ov128_020fe3f4 into r7, not r6 (+0x1c), and the constant 64 stored through fp, not sl (+0x98); 53 words differ
// (first +0x10)
void func_ov128_020be0f0(void) {
    data_ov128_020fe3e8 = 128;
    data_ov128_020fe3bc = 128;
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3ec = 96;
    data_ov128_020fe420 = 128;
    data_ov128_020fe3e4 = 96;
    data_ov128_020fe3f4 = 128;
    data_ov128_020fe3c8 = 96;
    data_ov128_020fe3e0 = 128;
    data_ov128_020fe3f8 = 96;
    data_ov128_020fe3cc = -96;
    data_ov128_020fe41c = 64;
    data_ov128_020fe3c0 = 88;
    data_ov128_020fe3dc = 40;
    data_ov128_020fe400 = 108;
    data_ov128_020fe40c = 156;
    data_ov128_020fe408 = 47;
    data_ov127_020b1764 = 1;
    data_ov128_020fe3d0 = 128;
    data_ov128_020fe418 = 128;
    data_ov128_020fe414 = 96;
    data_ov128_020fe3fc = 128;
    data_ov128_020fe410 = 128;
    data_ov128_020fe3d4 = 128;
    data_ov128_020fe3b8 = 128;
    data_ov128_020fe404 = 96;
    data_ov128_020fe3c4 = 128;
    data_ov128_020fe3d8 = 128;
}

void UnkStruct_020bfee8::func_ov128_020be278() {
    if (func_0204354c(&mUnk_2c, 0, 1) == 0) {
        return;
    }
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a =
        ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        if (func_0204354c(&mUnk_2c, 0, 1) != 0) {
            func_ov130_021232a8(0x10d);
            func_ov128_020baf64(1);
            func_02043464(&data_ov128_02104850, 0, 1);
            func_ov128_020beae0();
        }
    }
}

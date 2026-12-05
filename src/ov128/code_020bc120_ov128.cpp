#include "ov128/code_020bce54_ov128.h"
#include "main/code_02025f50.h"
#include "ov128/code_020bb930_ov128.h"

s32 data_ov128_020fe3ec = 96;
s32 data_ov128_020fe3bc = 128;
s32 data_ov128_020fe3e4 = 96;
s32 data_ov128_020fe3f0 = 128;
s32 data_ov128_020fe3cc = -96;
s32 data_ov128_020fe420 = 128;
s32 data_ov128_020fe41c = 64;
s32 data_ov128_020fe3f4 = 128;
s32 data_ov128_020fe3c8 = 96;
s32 data_ov128_020fe3e0 = 128;
s32 data_ov128_020fe3f8 = 96;
s32 data_ov128_020fe3d0 = 128;
s32 data_ov128_020fe3c0 = 88;
s32 data_ov128_020fe418 = 128;
s32 data_ov128_020fe414 = 96;
s32 data_ov128_020fe3fc = 128;
s32 data_ov128_020fe3dc = 40;
s32 data_ov128_020fe410 = 128;
s32 data_ov128_020fe400 = 108;
s32 data_ov128_020fe3d4 = 128;
s32 data_ov128_020fe40c = 156;
s32 data_ov128_020fe3b8 = 128;
s32 data_ov128_020fe404 = 96;
s32 data_ov128_020fe3c4 = 128;
s32 data_ov128_020fe3d8 = 128;
s32 data_ov128_020fe408 = 47;

void UnkStruct_020bfee8::func_ov128_020be278() {
    if (func_0204354c(&mUnk_2c, 0, 1) == 0) {
        return;
    }
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        if (func_0204354c(&mUnk_2c, 0, 1) != 0) {
            func_ov130_021232a8(0x10d);
            func_ov128_020baf64(1);
            func_02043464(&data_ov128_02104850, 0, 1);
            func_ov128_020beae0();
        }
    }
}

void func_ov128_020be0f0(void) {
    data_ov128_020fe3e8 = 128;
    data_ov128_020fe3bc = 128;
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3ec = 96;
    data_ov128_020fe3e4 = 96;
    data_ov128_020fe420 = 128;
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

UnkStruct_020be0d4::UnkStruct_020be0d4() {
    mUnk_18 = -1;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bde4c(s32 a) {
    static Unk020be0d4Fn b[20] = {
        &UnkStruct_020be0d4::func_ov128_020bdd10, &UnkStruct_020be0d4::func_ov128_020bdbdc,
        &UnkStruct_020be0d4::func_ov128_020bda68, &UnkStruct_020be0d4::func_ov128_020bd8d0,
        &UnkStruct_020be0d4::func_ov128_020bd654, &UnkStruct_020be0d4::func_ov128_020bd54c,
        &UnkStruct_020be0d4::func_ov128_020bd2ec, &UnkStruct_020be0d4::func_ov128_020bd134,
        &UnkStruct_020be0d4::func_ov128_020bd110, &UnkStruct_020be0d4::func_ov128_020bcfec,
        &UnkStruct_020be0d4::func_ov128_020bcef0, &UnkStruct_020be0d4::func_ov128_020bcd50,
        &UnkStruct_020be0d4::func_ov128_020bcc34, &UnkStruct_020be0d4::func_ov128_020bcc10,
        &UnkStruct_020be0d4::func_ov128_020bca44, &UnkStruct_020be0d4::func_ov128_020bc8c8,
        &UnkStruct_020be0d4::func_ov128_020bc83c, &UnkStruct_020be0d4::func_ov128_020bc774,
        &UnkStruct_020be0d4::func_ov128_020bc60c, &UnkStruct_020be0d4::func_ov128_020bc4d4,
    };
    mUnk_18 = a;
    mUnk_00 = b[mUnk_18];
    mUnk_10 = 0;
    if (mUnk_00 == 0) {
        return;
    }
    (this->*mUnk_00)();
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

void UnkStruct_020be0d4::func_ov128_020bdd98() {
    if (mUnk_18 == -1) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    (this->*mUnk_10)();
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
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bdc00;
}

void UnkStruct_020be0d4::func_ov128_020bdc00() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (data_0208b614->func_v6() != 0) {
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    if (a == NULL) {
        return;
    }
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bdbdc() {
    mUnk_1c = 15;
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bdad4;
}

void UnkStruct_020be0d4::func_ov128_020bdad4() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        a->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bda68() {
    mUnk_1c = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd958;
}

void UnkStruct_020be0d4::func_ov128_020bd958() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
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
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd77c;
}

void UnkStruct_020be0d4::func_ov128_020bd818() {
    if (func_ov127_02099720(0) != 0) {
        data_0208b614->func_v4(30, 0);
        mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd6dc;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::func_ov128_020bd77c() {
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
    func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd818;
}

void UnkStruct_020be0d4::func_ov128_020bd6dc() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() == 0) {
        return;
    }
    a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    data_0208b614->func_v3(30, 0);
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mUnk_18);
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
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd5b8;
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
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd54c() {
    mUnk_1c = 120;
    func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
    func_ov130_021232a8(252);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd408;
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
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        data_ov128_020fe5c0 = 0;
        data_ov128_0210487c = 0;
        func_ov127_02098ce0();
        func_ov127_020996ac(47);
        mUnk_1c = 180;
        mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd358;
    } else {
        if (mUnk_1c != 0) {
            return;
        }
        b = data_ov128_02104384;
        if (b == NULL) {
            return;
        }
        if (b->func_v20(mUnk_18) == 0) {
            return;
        }
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        b->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
    }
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
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::func_ov128_020bd2ec() {
    mUnk_1c = 120;
    func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
    func_ov130_021232a8(252);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd288;
}

void UnkStruct_020be0d4::func_ov128_020bd288() {
    if (mUnk_1c > 100) {
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_020996ac(47);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd198;
    mUnk_24 = 1;
    data_ov128_020fe5c0 = 0;
    data_ov128_0210487c = 0;
}

void UnkStruct_020be0d4::func_ov128_020bd198() {
    UnkStruct_020bb3b4 *a;
    UnkStruct_020bb3b4 *b;
    if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) == 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        func_ov127_02098ce0();
        mUnk_1c = 180;
        mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd358;
    } else {
        b = data_ov128_02104384;
        if (b == NULL) {
            return;
        }
        if (b->func_v20(mUnk_18) == 0) {
            return;
        }
        func_ov127_02098ce0();
        func_ov127_02098da0();
        b->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
    }
}

void UnkStruct_020be0d4::func_ov128_020bd134() {
    mUnk_1c = 120;
    func_ov127_0209987c(12, data_ov128_020fe3d0, data_ov128_020fe3c0, -1, -1, 16);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd088;
}

void UnkStruct_020be0d4::func_ov128_020bd110() {
    mUnk_1c = 0;
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd088;
}

void UnkStruct_020be0d4::func_ov128_020bd088() {
    if (mUnk_1c != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    a->func_ov127_02098c8c(mUnk_18);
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
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bcf5c;
}

void UnkStruct_020be0d4::func_ov128_020bcf5c() {
    if (mUnk_1c != 0) {
        return;
    }
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    func_ov127_020996ac(47);
    func_ov127_02098ce0();
    func_ov127_02098da0();
    a->func_ov127_02098c8c(mUnk_18);
    mUnk_1c = 0;
    mUnk_18 = -1;
    mUnk_20 = 0;
    mUnk_24 = 0;
}

void UnkStruct_020be0d4::func_ov128_020bcef0() {
    mUnk_1c = 180;
    func_ov127_02098d3c(2);
    func_ov127_0209987c(8, data_ov128_020fe3fc, data_ov128_020fe3dc, -1, -1, 12);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bce54;
}

void UnkStruct_020be0d4::func_ov128_020bce54() {
    if (mUnk_1c != 0) {
        return;
    }
    func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
    func_ov127_0209987c(1, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bcd9c;
}

void UnkStruct_020be0d4::func_ov128_020bcd9c() {
    if (func_ov127_02099720(0) != 0) {
        data_0208b614->func_v4(30, 0);
        mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd6dc;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}

void UnkStruct_020be0d4::func_ov128_020bcd50() {
    mUnk_1c = 180;
    func_ov127_02098d3c(1);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bcc40;
    mUnk_10 = &UnkStruct_020be0d4::func_ov128_020bc3c4;
}

void UnkStruct_020be0d4::func_ov128_020bcc40() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bcc34() {
    func_ov128_020bcc10();
}

void UnkStruct_020be0d4::func_ov128_020bcc10() {
    mUnk_1c = 10;
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bcac8;
}

void UnkStruct_020be0d4::func_ov128_020bcac8() {
    if (mUnk_1c == 0) {
        if (func_ov127_02099720(0) != 0) {
            data_0208b614->func_v4(30, 0);
            mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bd6dc;
            return;
        }
        if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
            return;
        }
        if (data_0208b614->func_v7() != 0) {
            return;
        }
        func_02024ad0(&data_ov130_0213ad08);
        data_ov130_0213ad08.func_ov130_02135230(2);
        func_ov127_02099558();
        func_ov130_02123588(60);
    } else {
        func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
        func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
        mUnk_1c = 0;
    }
}

void UnkStruct_020be0d4::func_ov128_020bca44() {
    mUnk_1c = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc934;
    mUnk_10 = &UnkStruct_020be0d4::func_ov128_020bc24c;
}

void UnkStruct_020be0d4::func_ov128_020bc934() {
    UnkStruct_020bb3b4 *a;
    if (data_0208b614->func_v6() != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v20(mUnk_18) == 0) {
            return;
        }
        data_0208b614->func_v3(30, 0);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        a->func_ov127_02098c8c(mUnk_18);
        func_ov127_020996ac(47);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (data_0208b614->func_v7() != 0) {
        return;
    }
    data_0208b614->func_v4(30, 0);
}

void UnkStruct_020be0d4::func_ov128_020bc8c8() {
    mUnk_1c = 60;
    func_ov127_0209987c(15, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc934;
}

void UnkStruct_020be0d4::func_ov128_020bc83c() {
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mUnk_1c = 120;
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc7e4;
    mUnk_10 = &UnkStruct_020be0d4::func_ov128_020bc1f8;
    func_ov128_020b92a0();
}

void UnkStruct_020be0d4::func_ov128_020bc7e4() {
    if (mUnk_1c != 0) {
        return;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    func_ov130_021232bc(30);
    func_ov127_020996ac(7);
    mUnk_10 = 0;
    func_ov128_020bcc34();
}

void UnkStruct_020be0d4::func_ov128_020bc774() {
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mUnk_1c = 300;
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc678;
    mUnk_10 = &UnkStruct_020be0d4::func_ov128_020bc1f8;
    func_ov128_020b92a0();
}

void UnkStruct_020be0d4::func_ov128_020bc678() {
    s32 a;
    s32 b;
    if (mUnk_1c == 0) {
        if (func_02021514(0) != 0) {
            func_ov127_020996ac(7);
            func_ov130_021232bc(30);
            mUnk_10 = 0;
            func_ov128_020bcc34();
        }
    }
    if (mUnk_1c != 180) {
        return;
    }
    if (data_ov128_02104384 != NULL) {
        data_ov128_02104384->func_v29();
    }
    a = 5;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    b = data_ov128_020fe3cc;
    if (b < 0) {
        b -= func_ov127_02099ae0();
    }
    func_ov127_0209987c(a, data_ov128_020fe3f0, b, -1, -1, 16);
    func_ov127_02098d3c(1);
}

void UnkStruct_020be0d4::func_ov128_020bc60c() {
    mUnk_1c = 180;
    func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc55c;
}

void UnkStruct_020be0d4::func_ov128_020bc55c() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (mUnk_1c >= 120) {
        return;
    }
    if (mUnk_1c != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    mUnk_10 = 0;
    func_ov127_020996ac(47);
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov128_020bc83c();
}

void UnkStruct_020be0d4::func_ov128_020bc4d4() {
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
    mUnk_08 = &UnkStruct_020be0d4::func_ov128_020bc424;
}

void UnkStruct_020be0d4::func_ov128_020bc424() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (mUnk_1c >= 120) {
        return;
    }
    if (mUnk_1c != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (a->func_v20(mUnk_18) == 0) {
        return;
    }
    mUnk_10 = 0;
    func_ov127_020996ac(47);
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov128_020bc83c();
}

void UnkStruct_020be0d4::func_ov128_020bc3c4() {
    if (data_ov128_02104384 == NULL) {
        return;
    }
    func_ov128_020b8ecc(data_ov128_020fe3b8, data_ov128_020fe404, func_ov128_020b952c(), -1, -1, 0, 0);
}

void UnkStruct_020be0d4::func_ov128_020bc24c() {
    if (data_ov128_02104384 == NULL) {
        return;
    }
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 4, data_ov128_020fe3d8, (u32) func_ov128_020b952c() / 100, -1, -1, 1, 0);
    s32 a = func_ov128_020b952c();
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 28, data_ov128_020fe3d8, (u32) a % 100 / 10, -1, -1, 1, 0);
    s32 b = func_ov128_020b952c();
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 44, data_ov128_020fe3d8, (u32) b % 10, -1, -1, 1, 0);
    func_ov127_02099e54(data_ov128_02100dec[3], data_ov128_020fe3c4 - 36, data_ov128_020fe3d8, 0);
    func_ov127_02099e54(data_ov128_02100dec[7], data_ov128_020fe3c4 + 16, data_ov128_020fe3d8, 0);
}

void UnkStruct_020be0d4::func_ov128_020bc1f8() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    a->func_ov128_020ba9ac();
    if (mUnk_1c > 0) {
        return;
    }
    a->func_ov128_020b8ff0(224, 160);
}

void func_ov128_020bc140(void) {
    s32 a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3f4 = 128;
    data_ov128_020fe3c8 = a;
    a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3e0 = 128;
    data_ov128_020fe3f8 = a;
    a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3d0 = 128;
    data_ov128_020fe3c0 = a;
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3cc = -28;
    data_ov128_020fe420 = 128;
    data_ov128_020fe41c = 96;
}

void func_ov128_020bc130(void) {
    func_ov128_020bc120(6);
}

void func_ov128_020bc120(s32 a) {
    data_ov128_020fe408 = a;
}

s32 data_ov128_020fe3e8 = 128;

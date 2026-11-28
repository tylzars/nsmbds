#include "ov042/code_0214753c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020af0cc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: 115 words differ from +0xc; the address of the s16 block (sp+0) sits in r6 and the address of
// the vtable block at sp+12 in fp (r6 and fp swapped in the loop), r2/r3/r1 swapped in the first ldrh/strh run; same size
BOOL UnkStruct_02151d88::func_v9() {
    UnkStruct_020391f8 a = mUnk_9c;
    UnkStruct_02039208 b;
    b.mUnk_04 = mUnk_5c.mUnk_04;
    b.mUnk_08 = mUnk_5c.mUnk_08;
    b.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_02039208 c;
    c.mUnk_04 = mUnk_f0;
    c.mUnk_08 = mUnk_f4;
    c.mUnk_0c = mUnk_f8;
    func_ov000_020a04c0(&b, (s32) &a, 1);
    if (mUnk_a24 == 0) {
        b.mUnk_0c = b.mUnk_0c - 0x1000;
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_514.mUnk_60 = data_0208b6e8;
        mUnk_514.func_v3((Vec3 *) &c.mUnk_04);
        c.mUnk_04 = mUnk_a04;
        c.mUnk_08 = mUnk_a08;
        c.mUnk_0c = mUnk_a0c;
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_5a4.mUnk_60 = data_0208b6e8;
        mUnk_5a4.func_v3((Vec3 *) &c.mUnk_04);
        return 1;
    } else if (mUnk_a39 != 0) {
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                b.mUnk_04 = mUnk_704[i].mUnk_04;
                b.mUnk_08 = mUnk_704[i].mUnk_08;
                a.mUnk_04 = mUnk_940[i].mUnk_00;
                a.mUnk_06 = mUnk_940[i].mUnk_02;
                a.mUnk_08 = mUnk_940[i].mUnk_04;
                func_ov000_020a04c0(&b, (s32) &a, 1);
                func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
                func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3((Vec3 *) &c.mUnk_04);
            }
        }
        b.mUnk_04 = mUnk_6f4.mUnk_04;
        b.mUnk_08 = mUnk_6f4.mUnk_08;
        a.mUnk_04 = mUnk_934;
        a.mUnk_06 = mUnk_936;
        a.mUnk_08 = mUnk_938;
        func_ov000_020a04c0(&b, (s32) &a, 1);
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3((Vec3 *) &c.mUnk_04);
        b.mUnk_04 = mUnk_6e4.mUnk_04;
        b.mUnk_08 = mUnk_6e4.mUnk_08;
        a.mUnk_04 = mUnk_928;
        a.mUnk_06 = mUnk_92a;
        a.mUnk_08 = mUnk_92c;
        func_ov000_020a04c0(&b, (s32) &a, 1);
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, a.mUnk_04, a.mUnk_06, a.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &c.mUnk_04);
    } else {
        b.mUnk_08 = b.mUnk_08 + (c.mUnk_08 << 3);
        if (mUnk_a2c != 0) {
            for (u8 i = 0; i < mUnk_a2c; i++) {
                func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
                func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
                mUnk_514.mUnk_60 = data_0208b6e8;
                mUnk_514.func_v3((Vec3 *) &c.mUnk_04);
                b.mUnk_08 = b.mUnk_08 + (c.mUnk_08 << 4);
            }
        }
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_484.mUnk_60 = data_0208b6e8;
        mUnk_484.func_v3((Vec3 *) &mUnk_f0);
        c.mUnk_04 = mUnk_a04;
        c.mUnk_08 = mUnk_a08;
        c.mUnk_0c = mUnk_a0c;
        b.mUnk_0c = b.mUnk_0c - 0x1000;
        b.mUnk_08 = b.mUnk_08 + (mUnk_f4 << 4);
        func_02044814(&data_0208b6e8, b.mUnk_04, b.mUnk_08, b.mUnk_0c);
        func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.func_v3((Vec3 *) &c.mUnk_04);
    }
    return 1;
}

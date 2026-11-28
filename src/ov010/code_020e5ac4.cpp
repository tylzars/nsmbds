#include "ov010/code_020e5ac4.h"

BOOL UnkStruct_020e6334::func_ov010_020e5ac4(s32 a, UnkStruct_02039208 *b, u32 c, s16 d, s8 e, u32 f) {
    static Unk020e5ac4 v1[25] = {{&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e58e0, &UnkStruct_020e6334::func_ov010_020e588c,
                                  &UnkStruct_020e6334::func_ov010_020e57c4},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e553c, &UnkStruct_020e6334::func_ov010_020e54f0,
                                  &UnkStruct_020e6334::func_ov010_020e5428},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e5338},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e50b4},
                                 {&UnkStruct_020e6334::func_ov010_020e5424, &UnkStruct_020e6334::func_ov010_020e53dc,
                                  &UnkStruct_020e6334::func_ov010_020e4fac},
                                 {&UnkStruct_020e6334::func_ov010_020e4f74, &UnkStruct_020e6334::func_ov010_020e4ef8,
                                  &UnkStruct_020e6334::func_ov010_020e4ed4},
                                 {&UnkStruct_020e6334::func_ov010_020e4eb8, &UnkStruct_020e6334::func_ov010_020e4e68,
                                  &UnkStruct_020e6334::func_ov010_020e4de8},
                                 {&UnkStruct_020e6334::func_ov010_020e4dcc, &UnkStruct_020e6334::func_ov010_020e4d7c,
                                  &UnkStruct_020e6334::func_ov010_020e4de8},
                                 {&UnkStruct_020e6334::func_ov010_020e4c3c, &UnkStruct_020e6334::func_ov010_020e4b6c,
                                  &UnkStruct_020e6334::func_ov010_020e4a6c},
                                 {&UnkStruct_020e6334::func_ov010_020e481c, &UnkStruct_020e6334::func_ov010_020e4710,
                                  &UnkStruct_020e6334::func_ov010_020e4550},
                                 {&UnkStruct_020e6334::func_ov010_020e4378, &UnkStruct_020e6334::func_ov010_020e4280,
                                  &UnkStruct_020e6334::func_ov010_020e415c},
                                 {&UnkStruct_020e6334::func_ov010_020e57c0, &UnkStruct_020e6334::func_ov010_020e573c,
                                  &UnkStruct_020e6334::func_ov010_020e555c}};
    mUnk_ab = 1;
    mUnk_ac = a;
    mUnk_2c.mUnk_04 = b->mUnk_04;
    mUnk_2c.mUnk_08 = b->mUnk_08;
    mUnk_2c.mUnk_0c = b->mUnk_0c;
    mUnk_7c = c;
    mUnk_a8 = d;
    mUnk_af = e;
    mUnk_b0 = f;
    mUnk_3c.mUnk_04 = 0;
    mUnk_3c.mUnk_08 = 0;
    mUnk_3c.mUnk_0c = 0;
    Unk020e6334Fn v2 = *(Unk020e6334Fn *) &data_020848dc;
    mUnk_0c = v2;
    mUnk_04 = v1[mUnk_ac].mUnk_08;
    (this->*v1[mUnk_ac].mUnk_00)();
    func_ov010_020e59f8(v1[mUnk_ac].mUnk_10);
    return 1;
}

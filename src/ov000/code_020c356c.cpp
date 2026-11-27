// non-matching: sub sp, sp, #12 and add sp, sp, #12, not sub sp, sp, #20 and add sp, sp, #20; mov r2, #168 before both vec_ctor calls, not mov r2, #16;
// no str r3, [sp, #12] and str r2, [sp, #16] after str r2, [r0, #604]; size 0x1094 vs 0x109c
#include "ov000/code_020c356c.h"

UnkStruct_02003080 data_ov000_020caeb8[2];
UnkStruct_02003080 data_ov000_020caed8[2];
UnkStruct_02010dc4 data_ov000_020cad84;
Unk020c356cFn data_ov000_020caf80[6] = {
    data_ov000_020c739c, data_ov000_020c747c, data_ov000_020c73a4, data_ov000_020c73b4, data_ov000_020c73bc,
    data_ov000_020c7464,
};
Unk020c356cFn data_ov000_020cafb0[6] = {
    data_ov000_020c7454, data_ov000_020c744c, data_ov000_020c7444, data_ov000_020c743c, data_ov000_020c7434,
    data_ov000_020c742c,
};
Unk020c356cFn data_ov000_020cb8a0[76] = {
    0, data_ov000_020c7414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c73ec, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c73fc, 0, 0, 0, 0, 0, 0, data_ov000_020c7404, 0, 0, 0, 0, 0, 0,
    0, data_ov000_020c746c, 0, data_ov000_020c7424, 0, 0, 0, 0, 0, data_ov000_020c7494, 0, 0,
    data_ov000_020c72bc, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
Unk020c356cFn data_ov000_020cbb00[76] = {
    0, data_ov000_020c734c, data_ov000_020c73e4, 0, 0, 0, data_ov000_020c74a4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, data_ov000_020c74bc, 0, 0, data_ov000_020c74c4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    data_ov000_020c74dc, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c74e4, 0, 0, 0, 0, data_ov000_020c74f4,
    data_ov000_020c74fc, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
Unk020c356cFn data_ov000_020cb3e0[76] = {
    0, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c752c, 0, 0, 0, 0, 0, 0, data_ov000_020c7534, data_ov000_020c753c,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c7394, 0, 0, 0,
    data_ov000_020c738c, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, data_ov000_020c7384, 0, 0, 0, 0, 0, 0,
    data_ov000_020c727c, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
Unk020c356cFn data_ov000_020cae80[3] = {
    data_ov000_020c731c, data_ov000_020c72f4, data_ov000_020c72fc,
};
Unk020c356cFn data_ov000_020cb640[76] = {
    data_ov000_020c732c, 0, data_ov000_020c750c, data_ov000_020c7344, 0, data_ov000_020c7354,
    data_ov000_020c735c, 0, data_ov000_020c7364, data_ov000_020c736c, data_ov000_020c74b4,
    data_ov000_020c74ac, data_ov000_020c749c, data_ov000_020c737c, data_ov000_020c748c, data_ov000_020c7484,
    data_ov000_020c73ac, data_ov000_020c73c4, 0, data_ov000_020c745c, data_ov000_020c73cc, 0, 0, 0,
    data_ov000_020c73d4, data_ov000_020c73dc, data_ov000_020c741c, data_ov000_020c73f4, data_ov000_020c740c,
    0, 0, data_ov000_020c7474, 0, data_ov000_020c7294, data_ov000_020c72ec, data_ov000_020c72e4,
    data_ov000_020c74cc, data_ov000_020c74ec, data_ov000_020c7514, 0, data_ov000_020c7524, 0, 0, 0, 0, 0, 0,
    0, data_ov000_020c7544, 0, data_ov000_020c7274, data_ov000_020c7284, data_ov000_020c728c,
    data_ov000_020c7314, data_ov000_020c729c, 0, data_ov000_020c72a4, data_ov000_020c72ac, 0, 0,
    data_ov000_020c72b4, 0, 0, 0, data_ov000_020c72c4, 0, data_ov000_020c72cc, 0, 0, 0, 0, 0, 0,
    data_ov000_020c72d4, 0, data_ov000_020c72dc,
};
Unk020c356cFn data_ov000_020caf58[5] = {
    data_ov000_020c751c, data_ov000_020c7304, data_ov000_020c7504, data_ov000_020c7334, data_ov000_020c730c,
};

#include "ov127/unk_types.h"
#include "main/code_02003bf8.h"

// non-matching: no `str r3, [sp, #4]` and `str r2, [sp, #8]` after loading the data_020848dc words, `sub sp, sp, #8`
// not `#16`; data_ov127_020b18f8 address in r2 and data_ov127_020b17b0 address in r1, not r1 and r2; size 0x7b0 vs
// 0x7b8
UnkStruct_020b7260 data_ov127_020b7260[6];

Unk0200bed4A *data_ov127_020b71a4[47] = {
    (Unk0200bed4A *) data_ov127_020b1d10[0],
    (Unk0200bed4A *) data_ov127_020b1d10[2],
    data_ov127_020b1f8c,
    data_ov127_020b1fc8,
    data_ov127_020b1fe4,
    data_ov127_020b1fb0,
    data_ov127_020b1fb8,
    data_ov127_020b1fd0,
    data_ov127_020b1f84,
    data_ov127_020b1fec,
    data_ov127_020b1fc0,
    data_ov127_020b1fd8,
    data_ov127_020b1f90,
    data_ov127_020b1fbc,
    data_ov127_020b1fcc,
    data_ov127_020b1fdc,
    data_ov127_020b1ff8,
    data_ov127_020b2000,
    data_ov127_020b1fe0,
    data_ov127_020b1ff0,
    data_ov127_020b1f94,
    data_ov127_020b1fb4,
    data_ov127_020b1fd4,
    data_ov127_020b1fe8,
    data_ov127_020b1fa0,
    data_ov127_020b1ffc,
    data_ov127_020b1f88,
    data_ov127_020b1fc4,
    data_ov127_020b2208[0],
    data_ov127_020b2208[1],
    data_ov127_020b2208[2],
    data_ov127_020b2208[3],
    data_ov127_020b214c[0],
    data_ov127_020b214c[1],
    data_ov127_020b214c[2],
    data_ov127_020b214c[3],
    data_ov127_020b214c[4],
    data_ov127_020b214c[5],
    data_ov127_020b214c[6],
    data_ov127_020b1fa4,
    data_ov127_020b1f80,
    data_ov127_020b1fa8,
    data_ov127_020b1fac,
    data_ov127_020b1ff4,
    data_ov127_020b1f98,
    data_ov127_020b1f9c,
    data_ov127_020b22c8[0],
};

UnkStruct_020b7a10 data_ov127_020b7a10[64];

Unk020b7a10Fn data_ov127_020b6fc4[2] = {
    data_ov127_020b18f8,
    data_ov127_020b1828,
};

Unk020b7a10Fn data_ov127_020b6fd4[2] = {
    data_ov127_020b17b0,
    data_ov127_020b1908,
};

Unk020b7260Fn data_ov127_020b70a4[16] = {
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b18f0,
    data_ov127_020b18e8,
    data_ov127_020b18e0,
    data_ov127_020b18d8,
    data_ov127_020b18d0,
    data_ov127_020b18c8,
    data_ov127_020b18c0,
    data_ov127_020b18b8,
    data_ov127_020b18b0,
    data_ov127_020b18a8,
    data_ov127_020b18a0,
    data_ov127_020b1898,
    data_ov127_020b17d0,
    data_ov127_020b1770,
    data_ov127_020b1880,
};

Unk020b7260Fn data_ov127_020b7024[16] = {
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b1870,
    data_ov127_020b1868,
    data_ov127_020b1860,
    data_ov127_020b17b8,
    data_ov127_020b1850,
    data_ov127_020b17a0,
    data_ov127_020b1858,
    data_ov127_020b1890,
    data_ov127_020b1768,
    data_ov127_020b1810,
    data_ov127_020b1818,
    data_ov127_020b1848,
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b1798,
    data_ov127_020b1878,
};

Unk020b7260Fn data_ov127_020b7124[16] = {
    *(Unk020b7260Fn *) &data_020848dc,
    *(Unk020b7260Fn *) &data_020848dc,
    *(Unk020b7260Fn *) &data_020848dc,
    *(Unk020b7260Fn *) &data_020848dc,
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b1800,
    data_ov127_020b17f8,
    data_ov127_020b17f0,
    data_ov127_020b17e8,
    data_ov127_020b17e0,
    data_ov127_020b17d8,
    data_ov127_020b1778,
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b17c8,
    *(Unk020b7260Fn *) &data_020848dc,
    data_ov127_020b17c0,
};

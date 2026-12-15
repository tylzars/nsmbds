#include "ov127/data_ov127.h"
#include "ov127/climb_image_entry_table2.h"

s32 gImageEntryTable2Index17Entries[8] = {0x51fc0009,  0x211a, 0x51f6400d,  0x2109,
                                          -0x6e1eff07, 0x2018, -0x2e20bf08, -0xdf6b};
s32 gImageEntryTable2Index16Entries[8] = {0x50010004,  0x2116, -0x6e077f06, 0x20f0,
                                          -0x6e1eff0f, 0x2018, -0x2e1fbf10, -0xdf6b};
s32 gImageEntryTable2Index15Entries[8] = {0x51fc0009,  0x211a, 0x51f6400d,  0x2109,
                                          -0x6e1eff07, 0x201c, -0x2e20bf08, -0xdf6b};
s32 gImageEntryTable2Index11Entries[10] = {0x51f7000a, 0x2197,      -0x5e037f0b, 0x20f2,     -0x6e13ff0d,
                                           0x2014,     -0x6e0ffff7, 0x2092,      0x51f30008, -0xde69};
s32 gImageEntryTable2Index9Entries[10] = {0x51f90001, 0x2197,      -0x5e027f16, 0x20f2,     -0x6e0fff1c,
                                          0x2004,     -0x6e0eff02, 0x2092,      0x51f400ff, -0xde69};
s32 gImageEntryTable2Index10Entries[10] = {0x51f60000, 0x2197,      -0x5e057f16, 0x20f2,     -0x6e10ff1d,
                                           0x2004,     -0x6e0fff02, 0x2092,      0x51f30001, -0xde69};
s32 gImageEntryTable2Index3Entries[12] = {-0x6e0b7f0a, 0x20f2, 0x51fd0005, 0x2116, -0x6e1dff1b, 0x200c,
                                          -0x6e0fff08, 0x208e, 0x51f60003, 0x2116, -0x6e107f0c, -0xdf0e};
s32 gImageEntryTable2Index7Entries[12] = {0x51f30002,  0x211a, 0x41e740f9, 0x2109, -0x6e14ff22, 0x2008,
                                          -0x6e13ff08, 0x2092, 0x41e140f8, 0x2109, 0x51ed00fe,  -0xdee6};
s32 gImageEntryTable2Index25Entries[12] = {-0x7e10ff0f, 0x208b, 0x41e70002, 0x210d, -0x7e067f03, 0x2103,
                                           -0x7e06bf07, 0x2156, 0x51ee0004, 0x21d7, 0x40030004,  -0xde29};
s32 gImageEntryTable2Index24Entries[12] = {-0x7e01bf0c, 0x2156, -0x7e0eff22, 0x2083, -0x7e0dff0c, 0x2105,
                                           0x51ee0004,  0x21d7, 0x40030004,  0x21d7, -0x7e1dbf11, -0xdeb6};
s32 gImageEntryTable2Index12Entries[12] = {0x51f60003,  0x211a, 0x61f300f0, 0x210d, -0x6e0fff20, 0x2008,
                                           -0x6e0eff06, 0x2092, 0x61f000f1, 0x210d, 0x51f10001,  -0xdee6};
s32 gImageEntryTable2Index23Entries[12] = {-0x7e02bf15, 0x2156, -0x7e0dff2c, 0x2083, -0x7e0dff15, 0x2105,
                                           -0x7e1fbf12, 0x218a, -0x6e107f0c, 0x2199, -0x7ffd7f0c, -0xde67};
s32 gImageEntryTable2Index28Entries[12] = {-0x6e037f0c, 0x20f2, 0x50060004, 0x2116, -0x6e16ff1f, 0x2008,
                                           -0x6e04ff07, 0x208e, 0x51ff0003, 0x2116, -0x6e067f0c, -0xdf0e};
s32 gImageEntryTable2Index6Entries[12] = {0x51f10000,  0x2114, -0x6e1aff1a, 0x2014, 0x51f80005, 0x2118,
                                          -0x6e0dff08, 0x208e, 0x51f00003,  0x2118, 0x51ed00fc, -0xdeec};
s32 gImageEntryTable2Index5Entries[12] = {-0x6e1dff1b, 0x2014, -0x6e0b7f0a, 0x20f2, 0x51fd0005,  0x2116,
                                          -0x6e0fff08, 0x208e, 0x51f60003,  0x2116, -0x6e107f0c, -0xdf0e};
s32 gImageEntryTable2Index22Entries[12] = {-0x7e06ff3d, 0x2087, -0x7e077f28, 0x2100, -0x7ffe7f21, 0x2199,
                                           -0x6e107f20, 0x2199, 0x400500df,  0x215a, -0x7e0e7f39, -0xde91};
s32 gImageEntryTable2Index27Entries[12] = {-0x6e057f0d, 0x20f2, 0x50000004, 0x2118, -0x6e14ff23, 0x2004,
                                           -0x6e06ff08, 0x208e, 0x51fa0002, 0x2118, -0x6e087f0d, -0xdf0e};
s32 gImageEntryTable2Index21Entries[12] = {-0x7e06ff3b, 0x2087, -0x7e077f26, 0x2100, -0x7ffe7f1f, 0x2199,
                                           -0x6e107f1e, 0x2199, 0x400500e1,  0x215a, -0x7e0e7f37, -0xde91};
s32 gImageEntryTable2Index20Entries[12] = {-0x7e02bf17, 0x2156, -0x7e0eff2e, 0x2083, -0x7e0dff17, 0x2105,
                                           -0x7e1fbf14, 0x218a, -0x6e0f7f0d, 0x2199, -0x7ffd7f0e, -0xde67};
s32 gImageEntryTable2Index19Entries[12] = {-0x7fffbf13, 0x2173, -0x7e12ff21, 0x2080, -0x7e0dff0d, 0x2105,
                                           0x51ef0002,  0x2118, 0x40010002,  0x2118, -0x7e20bf08, -0xde76};
s32 gImageEntryTable2Index13Entries[12] = {0x51fa00f6, 0x2118, 0x41e740ea,  0x2109, -0x6e16ff30, 0x2004,
                                           0x41e540ec, 0x2109, -0x6e08ff15, 0x208e, 0x51f400f4,  -0xdee8};
s32 gImageEntryTable2Index14Entries[12] = {0x500000fc, 0x2116, 0x41e540f0,  0x2109, -0x6e1cff27, 0x2008,
                                           0x41e340f2, 0x2109, -0x6e0aff0f, 0x208e, 0x51f900fb,  -0xdeea};
s32 gImageEntryTable2Index4Entries[12] = {-0x6e1dff1b, 0x2010, -0x6e0b7f0a, 0x20f2, 0x51fd0005,  0x2116,
                                          -0x6e0fff08, 0x208e, 0x51f60003,  0x2116, -0x6e107f0c, -0xdf0e};
s32 gImageEntryTable2Index26Entries[12] = {0x51fa00f8,  0x2114, 0x50000004, 0x2118, -0x6e0dff22, 0x2004,
                                           -0x6e02ff07, 0x208e, 0x51fa0002, 0x2118, 0x51f800f6,  -0xdeec};
s32 gImageEntryTable2Index8Entries[12] = {0x51f10000,  0x211a, 0x41e740f7, 0x2109, -0x6e13ff21, 0x2008,
                                          -0x6e14ff07, 0x2092, 0x41e240fa, 0x2109, 0x51eb0001,  -0xdee6};
s32 gImageEntryTable2Index18Entries[14] = {0x41ff00f4, 0x2173,      0xf80f4,     0x2175,      0x40030004,
                                           0x21d7,     -0x7e10ff18, 0x208b,      -0x7e077f08, 0x2103,
                                           0x51ee0004, 0x21d7,      -0x7e22bf02, -0xde76};
s32 gImageEntryTable2Index0Entries[16] = {0x100400f7,  0x2110, 0x51fc00fe, 0x2130, 0x51fe0004,  0x21d7,
                                          -0x6e0fff08, 0x2092, 0x51f70004, 0x21d7, -0x6e037f0f, 0x20f2,
                                          -0x6e0fff22, 0x2000, 0x11fa80f7, -0xdeeb};
s32 gImageEntryTable2Index2Entries[16] = {0x100400f8,  0x2110, 0x51fc00ff, 0x2130, 0x51fe0004,  0x21d7,
                                          -0x6e0fff06, 0x2092, 0x51f70004, 0x21d7, -0x6e037f0f, 0x20f2,
                                          -0x6e0fff20, 0x2000, 0x11fa80f8, -0xdeeb};
s32 gImageEntryTable2Index1Entries[16] = {0x100400f8,  0x2110, 0x51fc00ff, 0x2130, 0x51fe0004,  0x21d7,
                                          -0x6e0fff07, 0x2092, 0x51f70004, 0x21d7, -0x6e037f0f, 0x20f2,
                                          -0x6e0fff21, 0x2000, 0x11fa80f8, -0xdeeb};
void *gImageEntryTable2[29] = {
    gImageEntryTable2Index0Entries,  gImageEntryTable2Index1Entries,  gImageEntryTable2Index2Entries,
    gImageEntryTable2Index3Entries,  gImageEntryTable2Index4Entries,  gImageEntryTable2Index5Entries,
    gImageEntryTable2Index6Entries,  gImageEntryTable2Index7Entries,  gImageEntryTable2Index8Entries,
    gImageEntryTable2Index9Entries,  gImageEntryTable2Index10Entries, gImageEntryTable2Index11Entries,
    gImageEntryTable2Index12Entries, gImageEntryTable2Index13Entries, gImageEntryTable2Index14Entries,
    gImageEntryTable2Index15Entries, gImageEntryTable2Index16Entries, gImageEntryTable2Index17Entries,
    gImageEntryTable2Index18Entries, gImageEntryTable2Index19Entries, gImageEntryTable2Index20Entries,
    gImageEntryTable2Index21Entries, gImageEntryTable2Index22Entries, gImageEntryTable2Index23Entries,
    gImageEntryTable2Index24Entries, gImageEntryTable2Index25Entries, gImageEntryTable2Index26Entries,
    gImageEntryTable2Index27Entries, gImageEntryTable2Index28Entries};

#include "ov129/data_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"

void *gNextPlayerBoxEntries[2] = {gNextPlayerBoxFirstEntries, gNextPlayerBoxSecondEntries};
s32 gNextPlayerBoxFirstEntries[14] = {-0x7e1fbf08, 0x3194,      -0x7fffbf08, 0x3198,      -0x7feb7f10,
                                      0x3112,      -0x7ff77f10, 0x3111,      -0x7e077f10, 0x3111,
                                      -0x7e177f10, 0x3111,      -0x7e237f10, -0xcef0};
s32 gNextPlayerBoxSecondEntries[14] = {-0x7e1fbf08, 0x71d4,      -0x7fffbf08, 0x71d8,      -0x7feb7f10,
                                       0x6192,      -0x7ff77f10, 0x6191,      -0x7e077f10, 0x6191,
                                       -0x7e177f10, 0x6191,      -0x7e237f10, -0x9e70};

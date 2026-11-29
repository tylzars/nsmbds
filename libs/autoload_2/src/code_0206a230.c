#include "code_0206a230.h"
#include "code_0206a778.h"
#include "code_0206a618.h"

extern FileCommandData data_020960ec;

u32 func_0206a230(const u8 *a) {
    FSFile b;
    FileCommandData c;

    FS_InitFile(&b);
    if (FSi_FindPath(&b, a, 0, &c) == 0) {
        return 0;
    }
    data_020960ec = c;
    return 1;
}

#include "main/code_020017bc.h"
#include "main/code_02012638.h"
#include "registers.h"
#include "ov001/unk_types.h"
#include "main/code_0200da60.h"

BOOL func_02001834(Unk020017bc *a) {
    if (data_ov001_020cebc4 == 0) {
        data_ov001_020cebc4 = func_02004c30();
        if (data_ov001_020cebc4 == 0) {
            return 1;
        }
        func_02018ac0();
    }
    if (a->mUnk_70.func_v5() != 0) {
        switch (a->mUnk_6c) {
        case 0:
            switch (func_020128c4(&data_02088e24)) {
            case 0:
                break;
            case 3:
                func_020128fc();
                break;
            }
            break;
        case 7:
            break;
        }
        a->mUnk_6c = 7;
        if (func_02043398((u16 *) a->mUnk_64) == 0) {
            func_02024bec(0x148, 0, 0);
        }
    }
    return 1;
}

void UnkStruct_020ceb64::func_v5(s32 b) {
    if (b == 2) {
        data_0203ab6c = 0;
    }
    reg_GX_POWCNT = (reg_GX_POWCNT & ~0x20e) | 0x20e;
    func_02060dec();
    reg_GXS_DB_DISPCNT |= 0x10000;
    UnkStruct_0203d2d0::func_v5(b);
}

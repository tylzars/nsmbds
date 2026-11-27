#include "code_02061ac4.h"
#include "registers.h"

extern u16 data_02094248[2];

extern void GX_VRAMCNT_SetLCDC_(u16 a);

// non-matching: mvn r3, r0, ldrh ip, [r1, #2], ldrh r2, [r1], orr r2, r2, ip and and r2, r3, r2,
// not mvn ip, r0, ldrh r2, [r1, #2], ldrh r3, [r1], orr r2, r3, r2 and and r2, ip, r2;
// ldmfd sp!, {pc} at the end, not ldmfd sp!, {lr} then bx lr; size 0x2b4 vs 0x2b8
void func_02061ac4(s32 a) {
    u16 b = data_02094248[1];
    u16 c = data_02094248[0];

    data_02094248[1] = a;
    data_02094248[0] = ~a & (c | b);
    switch (a) {
    case 8:
        reg_GX_VRAMCNT_D = 0x81;
        break;
    case 12:
        reg_GX_VRAMCNT_D = 0x89;
    case 4:
        reg_GX_VRAMCNT_C = 0x81;
        break;
    case 14:
        reg_GX_VRAMCNT_D = 0x91;
    case 6:
        reg_GX_VRAMCNT_C = 0x89;
    case 2:
        reg_GX_VRAMCNT_B = 0x81;
        break;
    case 15:
        reg_GX_VRAMCNT_D = 0x99;
    case 7:
        reg_GX_VRAMCNT_C = 0x91;
    case 3:
        reg_GX_VRAMCNT_B = 0x89;
    case 1:
        reg_GX_VRAMCNT_A = 0x81;
        break;
    case 11:
        reg_GX_VRAMCNT_A = 0x81;
        reg_GX_VRAMCNT_B = 0x89;
        reg_GX_VRAMCNT_D = 0x91;
        break;
    case 13:
        reg_GX_VRAMCNT_D = 0x91;
    case 5:
        reg_GX_VRAMCNT_A = 0x81;
        reg_GX_VRAMCNT_C = 0x89;
        break;
    case 9:
        reg_GX_VRAMCNT_A = 0x81;
        reg_GX_VRAMCNT_D = 0x89;
        break;
    case 10:
        reg_GX_VRAMCNT_B = 0x81;
        reg_GX_VRAMCNT_D = 0x89;
        break;
    case 112:
        reg_GX_VRAMCNT_G = 0x99;
    case 48:
        reg_GX_VRAMCNT_F = 0x91;
    case 16:
        reg_GX_VRAMCNT_E = 0x81;
        break;
    case 80:
        reg_GX_VRAMCNT_G = 0x91;
        reg_GX_VRAMCNT_E = 0x81;
        break;
    case 96:
        reg_GX_VRAMCNT_G = 0x89;
    case 32:
        reg_GX_VRAMCNT_F = 0x81;
        break;
    case 64:
        reg_GX_VRAMCNT_G = 0x81;
        break;
    }
    GX_VRAMCNT_SetLCDC_(data_02094248[0]);
}

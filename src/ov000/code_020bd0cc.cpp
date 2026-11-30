#include "ov000/code_020bd0cc.h"
#include "ov000/code_020bec0c.h"
#include "registers.h"

// non-matching: the pool word at +0x28 refers to the UnkStruct_020ba98c vtable symbol, not data_ov000_020c940c; 1 words
// differ (first +0x28)
UnkStruct_020ba98c *func_ov000_020bd0cc(void) {
    return new UnkStruct_020ba98c;
}

void func_ov000_020bd0fc(void) {
    func_ov000_020c0fa0();
}

void func_ov000_020bd108(void *a, s32 b) {
    func_ov000_020c153c();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd130(void *a, s32 b) {
    func_ov000_020c18f0();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd158(void *a, s32 b) {
    func_ov000_020c15e8();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd180(void *a, s32 b) {
    if (data_ov000_020cc2c0 == 3) {
        func_ov000_020c1cd4();
    } else {
        func_ov000_020c164c();
    }
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd1c0(void *a, s32 b) {
    switch (data_ov000_020cc2c0) {
        case 1:
            func_ov000_020c1dac();
            break;
        case 5:
            func_ov000_020c189c();
            break;
        case 6:
            func_ov000_020c1850();
            break;
        case 7:
            func_ov000_020c17e4();
            break;
        case 8:
            func_ov000_020c1708();
            break;
    }
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd240(void) {
    data_02085894[1] = func_02009cb4(0x77f);
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x77e);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x77d);
    GXS_LoadOBJ(func_020559c0((Unk02055978 *) data_02085894[1]), 0, func_020559b8((Unk02055978 *) data_02085894[1]));
    func_02066f28((u32 *) data_ov000_020cbfdc, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfe0);
}

void func_ov000_020bd2e0(void) {
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x79b);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x79a);
    func_02066f28((u32 *) data_ov000_020cbff0, (u32 *) HW_DB_OBJ_VRAM, (u32) data_ov000_020cbfcc);
    func_02066f28((u32 *) data_ov000_020cbfd8, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfd0);
}

void func_ov000_020bd364(void) {
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x785);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x784);
    func_02066f28((u32 *) data_ov000_020cbfd4, (u32 *) HW_DB_OBJ_VRAM, (u32) data_ov000_020cbfc8);
    func_02066f28((u32 *) data_ov000_020cbfdc, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfe0);
}

void func_ov000_020bd3e8(void) {
    func_02009c64(0x77e, 0);
    func_02009c64(0x77d, 0);
    data_ov000_020cbfd4 = (Unk020cbfd4 *) func_02009c64(0x77f, 0);
    data_ov000_020cbfc8 = (Unk020cbfc8 *) func_02009af0(0x77f);
    data_ov000_020cbfdc = (Unk020cbfdc *) func_02009c64(0x780, 0);
    data_ov000_020cbfe0 = (Unk020cbfe0 *) func_02009af0(0x780);
}

void func_ov000_020bd474(void) {
    func_02009c64(0x79b, 0);
    func_02009c64(0x79a, 0);
    data_ov000_020cbff0 = (Unk020cbff0 *) func_02009c64(0x79c, 1);
    data_ov000_020cbfcc = (Unk020cbfcc *) func_02009acc(0x79c);
    data_ov000_020cbfd8 = (Unk020cbfd8 *) func_02009c64(0x775, 1);
    data_ov000_020cbfd0 = (Unk020cbfd0 *) func_02009acc(0x775);
}

void func_ov000_020bd504(void) {
    func_02009c64(0x785, 0);
    func_02009c64(0x784, 0);
    data_ov000_020cbfd4 = (Unk020cbfd4 *) func_02009c64(0x786, 1);
    data_ov000_020cbfc8 = (Unk020cbfc8 *) func_02009acc(0x786);
    data_ov000_020cbfdc = (Unk020cbfdc *) func_02009c64(0x75a, 1);
    data_ov000_020cbfe0 = (Unk020cbfe0 *) func_02009acc(0x75a);
}

void func_ov000_020bd594(void) {
    func_ov000_020bd3e8();
    func_ov000_020bd474();
}

void func_ov000_020bd5ac(void) {
    func_ov000_020bd504();
    func_ov000_020bd474();
}

void func_ov000_020bd5c4(void) {
    data_ov000_020cbfe8 = (Unk020cbfe8 *) func_02009c64(0x75b, 1);
    data_ov000_020cbfec = func_02009acc(0x75b);
}

void func_ov000_020bd604(void) {
    u8 *a = (u8 *) HW_DB_OBJ_VRAM;
    func_02008784(0x773, a + 0x2140);
    func_02008784(0x774, (void *) (HW_DB_OBJ_PLTT + 0x1c0));
}

void func_ov000_020bd63c(void) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf04;
    func_02008784(0x770, (void *) G2S_GetBG2CharPtr());
    func_02008784(0x772, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0x771, (void *) (HW_DB_BG_PLTT + 0x1a0));
}

void func_ov000_020bd6a4(void *a, s32 b) {
    ((Unk020c090cA *) ((u8 *) a + 4))->func_ov000_020bfe9c(b);
}

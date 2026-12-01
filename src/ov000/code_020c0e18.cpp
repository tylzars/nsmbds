#include "ov000/code_020c0e18.h"

UnkStruct_020c0e18::~UnkStruct_020c0e18() {
    func_0207ff4c((u8 *) this + 0xc4, 3, 12, (void (*)(void *)) func_020030d8);
    *(void **) &mUnk_b4 = data_020391e8;
    func_0207ff4c((u8 *) this + 0x90, 2, 12, (void (*)(void *)) func_020030d8);
    func_0207ff4c((u8 *) this + 0x78, 2, 12, (void (*)(void *)) func_020030d8);
    func_0204c0b8(this);
}

void *func_ov000_020c0e88(void *a) {
    *(void **) a = data_ov000_020ca12c;
    func_0207ff4c((u8 *) a + 0xc4, 3, 12, (void (*)(void *)) func_020030d8);
    *(void **) ((u8 *) a + 0xb4) = data_020391e8;
    func_0207ff4c((u8 *) a + 0x90, 2, 12, (void (*)(void *)) func_020030d8);
    func_0207ff4c((u8 *) a + 0x78, 2, 12, (void (*)(void *)) func_020030d8);
    return a;
}

void *func_ov000_020c0ef0(void *a) {
    *(void **) a = data_ov000_020ca12c;
    func_02080050((u8 *) a + 0x78, 2, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    func_02080050((u8 *) a + 0x90, 2, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    *(void **) ((u8 *) a + 0xb4) = data_020391e8;
    func_02080050((u8 *) a + 0xc4, 3, 12, (void (*)(u8 *)) func_02003160, (void (*)(u8 *)) func_020030d8);
    return a;
}

void func_ov000_020c0f7c(void) {
    func_0207ff4c(data_ov000_020cc14c, 2, 12, (void (*)(void *)) func_020030d8);
}

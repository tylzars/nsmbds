#include "code_02067b0c.h"
#include "code_02065c28.h"

extern u32 data_020945f4;
extern OSMutex data_020945f8;
extern void func_02065b2c(void *a);
extern void func_02065b9c(void *a);
extern void func_0206825c(void);
extern void SND_AlarmInit(void);

void func_02067b34(void) {
    if (data_020945f4 != 0) {
        return;
    }
    data_020945f4 = 1;
    OS_InitMutex(&data_020945f8);
    func_0206825c();
    SND_AlarmInit();
}

void func_02067b20(void) {
    func_02065b9c(&data_020945f8);
}

void func_02067b0c(void) {
    func_02065b2c(&data_020945f8);
}

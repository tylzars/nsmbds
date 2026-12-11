#include "types.h"

extern "C" {
extern u8 _ZTV11NoLevelFade[];
extern u8 _ZTV19SecondStartupScreen[];
extern u8 _ZTV14EndFadeProcess[];
extern u8 _ZTV24EndOnFailedCreateProcess[];
void _ZN11VirtualRootD2Ev(void);
void _ZN7ProcessD2Ev(void);
void _ZN7ProcessdlEPv(void);
void _ZdlPv(void);

asm void _ZN11NoLevelFadeD0Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =_ZTV11NoLevelFade + 8
    mov r4, r0
    str r1, [r4]
    bl _ZN11VirtualRootD2Ev
    mov r0, r4
    bl _ZdlPv
    mov r0, r4
    ldmfd sp!, {r4, pc}
}

asm void _ZN19SecondStartupScreenD1Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r2, =_ZTV19SecondStartupScreen + 8
    mov r4, r0
    ldr r1, =_ZTV11NoLevelFade + 8
    str r2, [r4]
    add r0, r4, #112
    str r1, [r4, #112]
    bl _ZN11VirtualRootD2Ev
    ldr r0, =_ZTV14EndFadeProcess + 8
    ldr r1, =_ZTV24EndOnFailedCreateProcess + 8
    str r0, [r4]
    mov r0, r4
    str r1, [r4]
    bl _ZN7ProcessD2Ev
    mov r0, r4
    ldmfd sp!, {r4, pc}
}

asm void _ZN19SecondStartupScreenD0Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r2, =_ZTV19SecondStartupScreen + 8
    mov r4, r0
    ldr r1, =_ZTV11NoLevelFade + 8
    str r2, [r4]
    add r0, r4, #112
    str r1, [r4, #112]
    bl _ZN11VirtualRootD2Ev
    ldr r0, =_ZTV14EndFadeProcess + 8
    ldr r1, =_ZTV24EndOnFailedCreateProcess + 8
    str r0, [r4]
    mov r0, r4
    str r1, [r4]
    bl _ZN7ProcessD2Ev
    mov r0, r4
    bl _ZN7ProcessdlEPv
    mov r0, r4
    ldmfd sp!, {r4, pc}
}

asm void _ZN11NoLevelFadeD1Ev(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =_ZTV11NoLevelFade + 8
    mov r4, r0
    str r1, [r4]
    bl _ZN11VirtualRootD2Ev
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
}

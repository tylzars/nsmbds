#include "code_02062434.h"

typedef struct Unk02062434 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk02062434;

// non-matching: builds the zero struct on the stack and copies it with ldm/stm per store; the original stm stores four zero registers directly (size differs)
void GXi_NopClearFifo128_(void *a) {
    Unk02062434 z = {0, 0, 0, 0};
    Unk02062434 *p = (Unk02062434 *) a;

    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
    *p = z;
}

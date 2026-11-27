#include "code_0207cddc.h"
#include "code_0206b768.h"

extern void DGT_Hash2SetSource(DGTHash2Context *a, const void *b, u32 c);
extern void func_0206b410(DGTHash2Context *a, void *b);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void DC_StoreRange(const void *a, u32 b);

// non-matching: one ldrh r1, [sp] compared against both constants, not ldrh r1, [sp] repeated before the second cmp r1, r0; size 0xa8 vs 0xac
s32 func_0207ce20(Unk0207ce20 *a) {
    u16 t[4];

    if (a == 0) {
        return 0;
    }
    if (a->mUnk_3c == 0) {
        return 0;
    }
    MI_CpuCopy8(a->mUnk_50, t, 8);
    DC_StoreRange(t, 8);
    if (a->mUnk_44 == 0 && (t[0] == 0x2348 || t[0] == 0xbd8a)) {
        if (t[3] == 4) {
            return 1;
        }
    }
    return 0;
}

void func_0207cddc(void *a, const void *b, u32 c) {
    DGTHash2Context d;

    DGT_Hash2Reset(&d);
    DGT_Hash2SetSource(&d, b, c);
    func_0206b410(&d, a);
}

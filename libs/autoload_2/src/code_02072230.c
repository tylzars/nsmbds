#include "code_02072230.h"
#include "code_02066e98.h"

extern void func_020748d4(void);
extern u32 func_020748fc(void);
extern s16 func_020748a0(void);
extern s16 func_020748b0(void);
extern s32 func_02073afc(u8 *a, s32 b, u8 c, u32 d, u32 e);
struct Unk02072498B;
extern void func_02073368(struct Unk02072498B *a, s32 b, u32 *c, u8 *d);
extern s32 func_020739c0(u8 *a, s32 b, u8 c, u32 d, u32 e);
extern s32 func_02073864(u8 *a, s32 b, u8 c, u32 d, u32 e);
extern s32 func_02073604(u8 *a, s32 b, u8 c, const void *d, u8 e);

s32 func_02072230(Unk02072230 *a, void *b, s32 n) {
    s32 r;
    s32 i;
    u32 t;
    Unk02072230E *p;
    s32 *q;

    r = 0;
    q = &a->mUnk_9c;
    if (a->mUnk_00 != 0) {
        return r;
    }
    if (*q == 0) {
        return r;
    }
    func_020748d4();
    t = func_020748fc();
    switch (*q) {
    case 2:
        MIi_CpuCopy32((const u32 *)q, (u32 *)a, 0x9c);
        a->mUnk_0c = t;
        r = func_020748a0();
        r = func_02073afc(b, a->mUnk_08, a->mUnk_0c, r, func_020748b0());
        break;
    case 6:
        MIi_CpuCopy32((const u32 *)q, (u32 *)a, 0x9c);
        a->mUnk_0c = t;
        p = a->mUnk_1f8;
        for (i = 0; i < 16; i++, p++) {
            if ((a->mUnk_08 >> i & 1) != 0) {
                func_02073368((struct Unk02072498B *) p, a->mUnk_18, (u32 *) p->mUnk_1c, (u8 *) a->mUnk_1c[i]);
            }
        }
        if (*q == 4) {
            r = func_020739c0(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        } else {
            r = func_02073864(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        }
        break;
    case 4:
        MIi_CpuCopy32((const u32 *)q, (u32 *)a, 0x9c);
        a->mUnk_0c = t;
        p = a->mUnk_1f8;
        for (i = 0; i < 16; i++, p++) {
            if ((a->mUnk_08 >> i & 1) != 0) {
                func_02073368((struct Unk02072498B *) p, a->mUnk_18, (u32 *) a->mUnk_5c[i], (u8 *) a->mUnk_1c[i]);
            }
        }
        if (*q == 4) {
            r = func_020739c0(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        } else {
            r = func_02073864(b, a->mUnk_08, a->mUnk_0c, a->mUnk_14, 0);
        }
        break;
    case 10:
        MIi_CpuCopy32((const u32 *)q, (u32 *)a, 0x9c);
        a->mUnk_0c = t;
        r = func_02073604(b, a->mUnk_08, a->mUnk_0c, &a->mUnk_14, a->mUnk_1c_b.mUnk_1d);
        break;
    }
    *q = 0;
    return r;
}

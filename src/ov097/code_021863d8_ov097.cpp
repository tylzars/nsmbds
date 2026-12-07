#include "ov097/code_021863d8_ov097.h"
#include "registers.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "ov097/unk_types.h"

static inline void func_ov097_021863d8_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov097_021863d8_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov097_021863d8_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void UnkStruct_021863d8::func_ov097_02186c0c() {
    const u16 *v1 = gFileIdsOv097;
    const u16 *v2 = &gFileIdsOv097[3];
    do {
        func_02009c64(*v1, 0);
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_021863d8::TryLocateAllTexture() {
    const u16 *v2 = gFileIdsOv097;
    const u16 *v3 = &gFileIdsOv097[3];
    UnkStruct_02018b68 *v1 = mUnk_00;
    do {
        if (!v1++->LocateTexture(FindSlotFileData(*v2))) {
            return FALSE;
        }
        v2++;
    } while (v2 < v3);
    return TRUE;
}

void UnkStruct_021863d8::func_ov097_02186b70() {
    UnkStruct_02018b68 *v1 = mUnk_00;
    UnkStruct_02018b68 *v3 = &mUnk_00[3];
    TextureParams *v2 = mUnk_18;
    do {
        WriteTextureParams(v1, v2, 0x10000, 0, 0);
        v1++;
        v2++;
    } while (v1 < v3);
}

void UnkStruct_021863d8::func_ov097_021863d8(UnkStruct_02039208 *a, s16 *b, s32 c, s32 d, s32 e) {
    if (e != 0) {
        s32 v1 = b[0];
        s32 v4 = d >> 6;
        s16 v3 = v1 + 320;
        s16 v2 = v1 - 704;
        a->SetTranslateScaleAndAttr(&gDrawScale);
        SetTexImageParamAndPlttBase(&mUnk_18[1]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline2(v4, v3, 0);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        v4 += c < 5 ? (c - 1) << 8 : 0x400;
        s32 v7 = c < 5 ? (c - 1) << 14 : 0x10000;
        func_ov097_021863d8_inline1(v7 >> 8, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        func_ov097_021863d8_inline1(v7 >> 8, 0);
        func_ov097_021863d8_inline3(v4, v3);
        reg_G3_END_VTXS = 0;
        SetTexImageParamAndPlttBase(&mUnk_18[0]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(v4, v3);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        s32 v9 = c - 1;
        v4 += (v9 << 8) - 0x800;
        s32 v11 = (v9 << 14) - 0x20000;
        func_ov097_021863d8_inline1(v11 >> 8, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        func_ov097_021863d8_inline1(v11 >> 8, 0);
        func_ov097_021863d8_inline3(v4, v3);
        reg_G3_END_VTXS = 0;
        SetTexImageParamAndPlttBase(&mUnk_18[2]);
        reg_G3_BEGIN_VTXS = 1;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(v4, v3);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        v4 += 0x400;
        func_ov097_021863d8_inline1(0x100, 0x100);
        func_ov097_021863d8_inline3(v4, v2);
        func_ov097_021863d8_inline1(0x100, 0);
        func_ov097_021863d8_inline3(v4, v3);
        reg_G3_END_VTXS = 0;
        return;
    }
    if (c < 2) {
        return;
    }
    a->SetTranslateScaleAndAttr(&gDrawScale);
    s16 *v1 = b + c;
    s32 v3 = d >> 6;
    s16 *v2 = c < 5 ? v1 - 1 : b + 4;
    if (b < v2) {
        SetTexImageParamAndPlttBase(&mUnk_18[1]);
        reg_G3_BEGIN_VTXS = 3;
        s32 v4 = *b;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline2(v3, v4 + 320, 0);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        b++;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            do {
                s32 v10 = b[0];
                s32 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    func_ov097_021863d8_inline1(v8 >> 8, 0);
                    func_ov097_021863d8_inline3(v3, v10 + 320);
                    func_ov097_021863d8_inline1(v8 >> 8, 0x100);
                    func_ov097_021863d8_inline3(v3, v10 - 704);
                }
                b++;
                v4 = v10;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        v4 = *b;
        func_ov097_021863d8_inline1(v8 >> 8, 0);
        func_ov097_021863d8_inline3(v3, v4 + 320);
        func_ov097_021863d8_inline1(v8 >> 8, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        reg_G3_END_VTXS = 0;
    }
    v2 = v1 - 5;
    if (b < v2) {
        SetTexImageParamAndPlttBase(&mUnk_18[0]);
        reg_G3_BEGIN_VTXS = 3;
        s32 v4 = *b;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(v3, v4 + 320);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        b++;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            do {
                s32 v10 = b[0];
                s32 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    func_ov097_021863d8_inline1(v8 >> 8, 0);
                    func_ov097_021863d8_inline3(v3, v10 + 320);
                    func_ov097_021863d8_inline1(v8 >> 8, 0x100);
                    func_ov097_021863d8_inline3(v3, v10 - 704);
                }
                b++;
                v4 = v10;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        v4 = *b;
        func_ov097_021863d8_inline1(v8 >> 8, 0);
        func_ov097_021863d8_inline3(v3, v4 + 320);
        func_ov097_021863d8_inline1(v8 >> 8, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        reg_G3_END_VTXS = 0;
    }
    v2 = v1 - 1;
    if (b < v2) {
        SetTexImageParamAndPlttBase(&mUnk_18[2]);
        reg_G3_BEGIN_VTXS = 3;
        s32 v4 = *b;
        func_ov097_021863d8_inline1(0, 0);
        func_ov097_021863d8_inline3(v3, v4 + 320);
        func_ov097_021863d8_inline1(0, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        b++;
        v3 += 0x100;
        s32 v8 = 0x4000;
        if (b < v2) {
            do {
                s32 v10 = b[0];
                s32 v11 = b[1];
                if (v10 != v4 || v10 != v11) {
                    func_ov097_021863d8_inline1(v8 >> 8, 0);
                    func_ov097_021863d8_inline3(v3, v10 + 320);
                    func_ov097_021863d8_inline1(v8 >> 8, 0x100);
                    func_ov097_021863d8_inline3(v3, v10 - 704);
                }
                b++;
                v4 = v10;
                v8 += 0x4000;
                v3 += 0x100;
            } while (b < v2);
        }
        v4 = *b;
        func_ov097_021863d8_inline1(v8 >> 8, 0);
        func_ov097_021863d8_inline3(v3, v4 + 320);
        func_ov097_021863d8_inline1(v8 >> 8, 0x100);
        func_ov097_021863d8_inline3(v3, v4 - 704);
        reg_G3_END_VTXS = 0;
    }
}

const u16 gFileIdsOv097[3] = {0x546, 0x547, 0x548};

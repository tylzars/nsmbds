#include "ov015/code_02133594.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov015_02133594_inline(s8 a, s32 b) {
    return a == b;
}

void UnkStruct_0213473c::func_ov015_02133594(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    v.mUnk_04 = s->mUnk_04;
    v.mUnk_08 = s->mUnk_08;
    v.mUnk_0c = s->mUnk_0c;
    if (mUnk_6ea == 1) {
        if (func_ov015_02133594_inline(p->mUnk_7ac, 3)) {
            func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
            func_02012398(0x14e, (Unk02012038 *) &mUnk_5c);
            func_ov015_02134200(0x5a);
            func_020200d4(0, 10);
        } else {
            func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
            func_ov015_02134200(0x3c);
        }
        v.mUnk_0c += 0x40000;
        if (func_ov015_02133594_inline(p->mUnk_7ac, 4) || func_ov015_02133594_inline(p->mUnk_7ac, 0)) {
            func_02022b64(0xe2, &v);
        } else {
            func_02022b64(0xe1, &v);
        }
        if (mUnk_6de < 0x5a) {
            p->func_v20(0x4480, 0, 0, 1, 0);
            s32 r;
            if (mUnk_2bd == 0) {
                r = 0x3000;
                if (v.mUnk_04 >= data_ov000_020cadec[0] - 0x40000) {
                    r = -r;
                }
            } else {
                r = -0x3000;
                if (v.mUnk_04 <= data_ov000_020cad6c[0] + 0x40000) {
                    r = -r;
                }
            }
            p->mUnk_b4 = r;
            func_ov015_02132e98(data_ov015_021346b8, 0);
        } else if (func_ov015_02133594_inline(p->mUnk_7ac, 3)) {
            func_ov015_02132e98(data_ov015_021346b0, 0);
        } else {
            p->func_v20(0x4480, 0, 0, 1, 0);
            s32 r;
            if (mUnk_2bd != 0) {
                r = 0x1800;
            } else {
                r = -0x1800;
            }
            p->mUnk_b4 = r;
            func_ov015_02132e98(data_ov015_021346a8, 0);
        }
    } else {
        mUnk_6e5 = 1;
        p->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
        s32 r;
        if (mUnk_2bd == 0) {
            r = 0x3000;
            if (v.mUnk_04 >= data_ov000_020cadec[0] - 0x40000) {
                r = -r;
            }
        } else {
            r = -0x3000;
            if (v.mUnk_04 <= data_ov000_020cad6c[0] + 0x40000) {
                r = -r;
            }
        }
        p->mUnk_b4 = r;
    }
}

static inline BOOL func_ov015_0213388c_inline(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

void UnkStruct_0213473c::func_ov015_0213388c(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    if (mUnk_6a8 != 0) {
        return;
    }
    mUnk_6a8 = 8;
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    v.mUnk_04 = s->mUnk_04;
    v.mUnk_08 = s->mUnk_08;
    v.mUnk_0c = s->mUnk_0c;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    func_ov015_02134200(0x1e);
    p->mUnk_b4 = -p->mUnk_b4;
    p->func_v20(0x4480, 0, 0, 1, 0);
    if (mUnk_6de >= 0x5a) {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        if (mUnk_6ea == 1) {
            func_ov015_02132e98(data_ov015_021346e0, 0);
        } else {
            Unk0213473cFn t = data_ov015_021346d8;
            if (!func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
                func_ov015_02132e98(data_ov015_021346d0, 0);
            }
        }
    } else {
        Unk0213473cFn t = data_ov015_021346c8;
        if (!func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
            func_ov015_02132e98(data_ov015_021346c0, 0);
        }
    }
}

void UnkStruct_0213473c::func_ov015_02133a98(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    Unk0213473cFn t = data_ov015_021345a8;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
        return;
    }
    Unk0213473cFn u = data_ov015_02134708;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &u)) {
        return;
    }
    Unk0213473cFn w = data_ov015_02134618;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &w)) {
        return;
    }
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    func_ov015_02134200(10);
    if (mUnk_6de < 0x5a) {
        return;
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    if (mUnk_6ea == 1) {
        func_ov015_02132e98(data_ov015_021346f8, 0);
        return;
    }
    Unk0213473cFn x = data_ov015_02134610;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &x)) {
        return;
    }
    func_ov015_02132e98(data_ov015_021346e8, 0);
}

#include "ov014/code_02132264.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov014_02132264_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

void UnkStruct_021330fc::func_ov014_02132264() {
    if (mUnk_79c == 0) {
        return;
    }
    UnkStruct_02039208 v;
    s32 v1 = 0;
    s32 v2 = 0;
    UnkStruct_0209a0f4 *v3;
    Unk02132264A *n = (Unk02132264A *) mUnk_5b8.mUnk_10;
    while (n != 0) {
        UnkStruct_0209a0f4 *p = n->mUnk_04;
        if (p->mUnk_11c == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mUnk_11c == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    n = (Unk02132264A *) mUnk_698.mUnk_10;
    while (n != 0) {
        UnkStruct_0209a0f4 *p = n->mUnk_04;
        if (p->mUnk_11c == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mUnk_11c == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    n = (Unk02132264A *) mUnk_628.mUnk_10;
    while (n != 0) {
        UnkStruct_0209a0f4 *p = n->mUnk_04;
        if (p->mUnk_11c == 1) {
            v1 = 1;
            v3 = p;
        } else if (p->mUnk_11c == 0) {
            v2 = 1;
        }
        n = n->mUnk_0c;
    }
    if (v1 != 0) {
        mUnk_11e = v3->mUnk_11e;
        if (v3->mUnk_7ac == 3) {
            if (mUnk_75c < 0) {
                mUnk_798 = 1;
                mUnk_7a4 = 0;
                func_ov014_02132080();
                func_ov014_02132d68(data_ov014_02133090, 0);
                mUnk_7b2 = v3->mUnk_11e;
                func_020200d4((s8) mUnk_7b2, 10);
                func_02012398(100, (Unk02012038 *) &mUnk_5c);
                func_02012398(0x14e, (Unk02012038 *) &mUnk_5c);
                ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x48000, mUnk_11e);
                func_ov014_021321a4();
            } else {
                UnkStruct_02039208 *s = &v3->mUnk_5c;
                v.mUnk_04 = s->mUnk_04;
                v.mUnk_08 = s->mUnk_08;
                v.mUnk_0c = s->mUnk_0c;
                s32 t = 0x4000;
                if (v.mUnk_04 < mUnk_5c.mUnk_04) {
                    t = -t;
                }
                s32 *q = (s32 *) &v3->mUnk_cc;
                q[1] = t;
                v3->mUnk_b4 = t;
                s32 x2 = q[3];
                s32 x1 = q[2];
                s32 x0 = q[1];
                v3->mUnk_cc.mUnk_04 = x0;
                v3->mUnk_cc.mUnk_08 = x1;
                v3->mUnk_d8 = x2;
                v3->func_v20(0x6000, 0, 1, 1, 0);
            }
            return;
        } else if (v3->mUnk_7ac == 4) {
            Unk021330fcFn t1 = data_ov014_02133088;
            if (!func_ov014_02132264_inline(&mUnk_5a8, &t1)) {
                Unk021330fcFn t2 = data_ov014_02133080;
                if (!func_ov014_02132264_inline(&mUnk_5a8, &t2)) {
                    if ((v3->mUnk_778 & 0x800000) != 0) {
                        UnkStruct_02039208 *s = &v3->mUnk_5c;
                        v.mUnk_04 = s->mUnk_04;
                        v.mUnk_08 = s->mUnk_08;
                        v.mUnk_0c = s->mUnk_0c;
                        {
                            UnkStruct_02039208 w(v.mUnk_04, v.mUnk_08, v.mUnk_0c + 0x40000);
                            func_02022b64(0xe2, &w);
                        }
                        mUnk_7a2 = 5;
                        mUnk_79e = 1;
                        mUnk_786 += 0x1e;
                        func_02012398(0x6e, (Unk02012038 *) &mUnk_5c);
                        func_ov014_021328b8(1);
                    }
                    func_ov014_021329ec(v3, 1);
                }
            }
        } else if ((v3->mUnk_778 & 0x800000) != 0) {
            Unk021330fcFn t3 = data_ov014_02133078;
            if (!func_ov014_02132264_inline(&mUnk_5a8, &t3)) {
                Unk021330fcFn t4 = data_ov014_02133070;
                if (!func_ov014_02132264_inline(&mUnk_5a8, &t4)) {
                    UnkStruct_02039208 *s = &v3->mUnk_5c;
                    v.mUnk_04 = s->mUnk_04;
                    v.mUnk_08 = s->mUnk_08;
                    v.mUnk_0c = s->mUnk_0c;
                    func_ov014_02132080();
                    mUnk_758 = v.mUnk_08;
                    mUnk_7b2 = v3->mUnk_11e;
                    mUnk_5b0 = data_ov014_02133058;
                    v3->func_ov010_02102aec(1);
                    func_02012398(0x60, (Unk02012038 *) &mUnk_5c);
                    mUnk_786 += 0x5a;
                    u16 k = mUnk_782;
                    if (!func_ov014_021328b8(0)) {
                        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov014_02132f68[k], 0, 0x48000, mUnk_11e);
                    }
                }
            }
        } else {
            Unk021330fcFn t5 = data_ov014_02133060;
            if (func_ov014_02132264_inline(&mUnk_5a8, &t5)) {
                if (v3->mUnk_cc.mUnk_08 < 0) {
                    v3->func_v20(0x4000, 0, 1, 1, 0);
                }
                if ((v3->mUnk_77c & 0x80000000) == 0) {
                    v3->func_v20(0x4000, 0, 1, 1, 0);
                }
                return;
            } else {
                func_ov014_021329ec(v3, 0);
            }
        }
    } else if (v2 != 0) {
        UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) this;
        p->mUnk_3bc = 0x18;
        p->mUnk_3a8 = 0x1000;
        UnkStruct_021330fc::func_ov014_02131ee8();
    }
}

#include "animation_object_calc_6.h"
#include "linked_list_ops.h"

// Blends the two stored values when the frame falls between them.
s32 GetTexSRTAnmVectorVal_(const NNSG3dResTexSRTAnm *pTexAnm, u32 info, s32 data, u32 frame) {
    const u8 *values;
    u32 lastStep;
    u32 sample;
    s32 first;
    s32 second;

    if (info & 0x20000000) {
        return data;
    }
    values = (const u8 *) pTexAnm;
    values += data;
    if (info & 0xc0000000) {
        lastStep = info & 0xffff;
        if (info & 0x40000000) {
            if (frame & 1) {
                if (frame > lastStep) {
                    frame = (lastStep >> 1) + 1;
                    goto single;
                }
                frame >>= 1;
                goto half;
            }
            frame >>= 1;
            goto single;
        }
        if (frame & 3) {
            if (frame > lastStep) {
                frame = (frame & 3) + (lastStep >> 2);
                goto single;
            }
            if (frame & 1) {
                if (frame & 2) {
                    frame >>= 2;
                    sample = frame + 1;
                } else {
                    sample = frame >> 2;
                    frame = sample + 1;
                }
                if (info & 0x10000000) {
                    first = ((const s16 *) values)[sample];
                    second = ((const s16 *) values)[frame];
                } else {
                    first = ((const s32 *) values)[sample];
                    second = ((const s32 *) values)[frame];
                }
                return (first * 3 + second) >> 2;
            }
            frame >>= 2;
            goto half;
        }
        frame >>= 2;
    }
single:
    if (info & 0x10000000) {
        return ((const s16 *) values)[frame];
    }
    return ((const s32 *) values)[frame];
half:
    if (info & 0x10000000) {
        first = ((const s16 *) values)[frame];
        second = (&((const s16 *) values)[frame])[1];
    } else {
        first = ((const s32 *) values)[frame];
        second = (&((const s32 *) values)[frame])[1];
    }
    return (first + second) >> 1;
}

// Returns sine in the low halfword and cosine in the high halfword.
u32 GetTexSRTAnmSinCosVal_(const NNSG3dResTexSRTAnm *pTexAnm, u32 info, u32 data, u32 frame) {
    const FxPairS16 *values;
    u32 lastStep;
    u32 sample;
    s32 sinValue;
    s32 sSub;
    s32 cosValue;
    s32 cSub;

    if (info & 0x20000000) {
        return data;
    }
    values = PTR_AT(const FxPairS16, pTexAnm, data);
    if (info & 0xc0000000) {
        lastStep = info & 0xffff;
        if (info & 0x40000000) {
            if (frame & 1) {
                if (frame > lastStep) {
                    frame = (lastStep >> 1) + 1;
                    goto single;
                }
                sample = frame >> 1;
                goto half;
            }
            frame >>= 1;
            goto single;
        }
        if (frame & 3) {
            if (frame > lastStep) {
                frame = (frame & 3) + (lastStep >> 2);
                goto single;
            }
            if (frame & 1) {
                if (frame & 2) {
                    lastStep = frame >> 2;
                    sample = lastStep + 1;
                } else {
                    sample = frame >> 2;
                    lastStep = sample + 1;
                }
                sinValue = values[sample].mFirst;
                sSub = values[lastStep].mFirst;
                cosValue = values[sample].mSecond;
                cSub = values[lastStep].mSecond;
                sinValue = sinValue * 3 + sSub;
                cosValue = cosValue * 3 + cSub;
                return (sinValue >> 2 & 0xffff) | (cosValue >> 2 << 16);
            }
            sample = frame >> 2;
            goto half;
        }
        frame >>= 2;
    }
single:
    return ((const u32 *) values)[frame];
half:
    sinValue = values[sample].mFirst;
    sSub = (values + sample)[1].mFirst;
    cosValue = (values + sample)->mSecond;
    cSub = (values + sample)[1].mSecond;
    return (((sinValue + sSub) >> 1) & 0xffff) | ((cosValue + cSub) >> 1 << 16);
}

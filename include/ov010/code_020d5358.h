#pragma once

#include "types.h"

struct TileBoundsRecord;
class TimedBump;
class AttributeRectMarker;
class AttributeEdgeMarker;
class AttributeEdgeRowMarker;
class ScrollZoneMarker;
class PathScrollMarker;
class ScrollEdgeMarker;

TimedBump *CreateTimedBump(void);
AttributeRectMarker *CreateAttributeRectMarker(void);
AttributeRectMarker *func_ov010_020d5ac4(void);
AttributeEdgeMarker *CreateAttributeEdgeMarker(void);
AttributeEdgeMarker *func_ov010_020d5db8(void);
AttributeEdgeRowMarker *CreateAttributeEdgeRowMarker(void);
AttributeEdgeRowMarker *func_ov010_020d6140(void);
AttributeEdgeRowMarker *func_ov010_020d616c(void);
AttributeEdgeRowMarker *func_ov010_020d6198(void);
ScrollZoneMarker *CreateScrollZoneMarker(void);
PathScrollMarker *CreatePathScrollMarker(void);
ScrollEdgeMarker *CreateScrollEdgeMarker(void);

struct Unk021245a8 {
    /* 00 */ TimedBump *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021245a8 gTimedBumpRecord;

struct Unk021246c8 {
    /* 00 */ AttributeRectMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021246c8 gAttributeRectMarkerRecord;

struct Unk021246d4 {
    /* 00 */ AttributeRectMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021246d4 data_ov010_021246d4;

struct Unk021247f4 {
    /* 00 */ AttributeEdgeMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021247f4 gAttributeEdgeMarkerRightRecord;

struct Unk02124800 {
    /* 00 */ AttributeEdgeMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124800 gAttributeEdgeMarkerLeftRecord;

struct Unk02124920 {
    /* 00 */ AttributeEdgeRowMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124920 gAttributeEdgeRowMarkerRecord;

struct Unk0212492c {
    /* 00 */ AttributeEdgeRowMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk0212492c data_ov010_0212492c;

struct Unk02124938 {
    /* 00 */ AttributeEdgeRowMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124938 gAttributeEdgeRowMarkerRightRecord;

struct Unk02124944 {
    /* 00 */ AttributeEdgeRowMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124944 gAttributeEdgeRowMarkerLeftRecord;

struct Unk02124a64 {
    /* 00 */ ScrollZoneMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124a64 gScrollZoneMarkerRecord;

struct Unk02124b84 {
    /* 00 */ PathScrollMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124b84 gPathScrollMarkerRecord;

struct Unk02124ca4 {
    /* 00 */ ScrollEdgeMarker *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124ca4 gScrollEdgeMarkerRecord;

extern const TileBoundsRecord gTimedBumpBounds;

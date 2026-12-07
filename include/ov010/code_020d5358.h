#pragma once

#include "types.h"

struct TileBoundsRecord;
class UnkStruct_020d5240;
class UnkStruct_021246e8;
class UnkStruct_02124814;
class UnkStruct_02124958;
class ScrollZoneMarker;
class PathScrollMarker;
class ScrollEdgeMarker;

UnkStruct_020d5240 *func_ov010_020d5830(void);
UnkStruct_021246e8 *func_ov010_020d5a98(void);
UnkStruct_021246e8 *func_ov010_020d5ac4(void);
UnkStruct_02124814 *func_ov010_020d5d8c(void);
UnkStruct_02124814 *func_ov010_020d5db8(void);
UnkStruct_02124958 *func_ov010_020d6114(void);
UnkStruct_02124958 *func_ov010_020d6140(void);
UnkStruct_02124958 *func_ov010_020d616c(void);
UnkStruct_02124958 *func_ov010_020d6198(void);
ScrollZoneMarker *CreateScrollZoneMarker(void);
PathScrollMarker *CreatePathScrollMarker(void);
ScrollEdgeMarker *CreateScrollEdgeMarker(void);

struct Unk021245a8 {
    /* 00 */ UnkStruct_020d5240 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021245a8 data_ov010_021245a8;

struct Unk021246c8 {
    /* 00 */ UnkStruct_021246e8 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021246c8 data_ov010_021246c8;

struct Unk021246d4 {
    /* 00 */ UnkStruct_021246e8 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021246d4 data_ov010_021246d4;

struct Unk021247f4 {
    /* 00 */ UnkStruct_02124814 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk021247f4 data_ov010_021247f4;

struct Unk02124800 {
    /* 00 */ UnkStruct_02124814 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124800 data_ov010_02124800;

struct Unk02124920 {
    /* 00 */ UnkStruct_02124958 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124920 data_ov010_02124920;

struct Unk0212492c {
    /* 00 */ UnkStruct_02124958 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk0212492c data_ov010_0212492c;

struct Unk02124938 {
    /* 00 */ UnkStruct_02124958 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124938 data_ov010_02124938;

struct Unk02124944 {
    /* 00 */ UnkStruct_02124958 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

extern Unk02124944 data_ov010_02124944;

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

extern const TileBoundsRecord data_ov010_02121628;

#include "ov127/data_ov127.h"
#include "ov127/dropper_sequence_rows.h"
#include "ov130/model_render_default_scale.h"
#include "types.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

FrameSequenceRow gDropperSequence0Rows = {gDropperFirstRowEntries, 4, 0};
FrameSequenceRow gDropperSequence2Rows = {gDropperSequence2Row0Entries, 4, 0};
FrameSequenceTable gDropperSequenceTable[5] = {{&gDropperSequence0Rows, 1},
                                               {gDropperSequence1Rows, 0xd},
                                               {&gDropperSequence2Rows, 1},
                                               {gDropperSequence3Rows, 8},
                                               {gDropperSequence4Rows, 0x16}};
FrameSequenceRow gDropperSequence3Rows[8] = {
    {gDropperSequence3Row0Entries, 3, 0}, {gDropperSequence3Row1Entries, 3, 0}, {gDropperSequence3Row2Entries, 3, 0}, {gDropperSequence3Row3Entries, 2, 0},
    {gDropperSequence3Row4Entries, 2, 0}, {gDropperSequence3Row5Entries, 2, 0}, {gDropperSequence3Row6Entries, 2, 0}, {gDropperSequence3Row7Entries, 2, 0}};
s32 gDropperFirstRowEntries[28] = {0x51e000f0, 0x700e,      0x51f000f0, 0x600c,     0x401000f0,  0x700e,     0x400000f0,
                                   0x600c,     -0x6e1f7f0f, 0x7050,     0x51f00001, 0x608e,      0x11f000f9, 0x606f,
                                   0x11f000f1, 0x704f,      0x11f880f1, 0x704e,     -0x7fef7f0f, 0x7050,     0x40000001,
                                   0x608e,     0x800f9,     0x606f,     0x800f1,    0x704f,      0x80f1,     -0x8fb2};
s32 gDropperSequence3Row0Entries[32] = {0x500e4,    0x50ad, 0x11f300e4, 0x50ad, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f08, 0x7050, 0x51f00008,  0x608e,
                               0x11f00000, 0x606f, 0x11f000f8, 0x704f, 0x11f880f8,  0x704e, -0x7fef7f08, 0x7050,
                               0x40000008, 0x608e, 0x80000,    0x606f, 0x800f8,     0x704f, 0x80f8,      -0x8fb2};
s32 gDropperSequence2Row0Entries[32] = {
    0x500e4,    0x50ad, 0x11f300e4, 0x50ad, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
    0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f06, 0x7050, 0x51f0000a,  0x608e,
    0x11f00002, 0x606f, 0x11f000fa, 0x704f, 0x11f880fa,  0x704e, -0x7fef7f06, 0x7050,
    0x4000000a, 0x608e, 0x80002,    0x606f, 0x800fa,     0x704f, 0x80fa,      -0x8fb2};
s32 gDropperSequence3Row7Entries[32] = {0x1f300e4,  0x708c, 0x500e4,    0x708c, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0f, 0x7050, 0x51f00001,  0x608e,
                               0x11f000f9, 0x606f, 0x11f000f1, 0x704f, 0x11f880f1,  0x704e, -0x7fef7f0f, 0x7050,
                               0x40000001, 0x608e, 0x800f9,    0x606f, 0x800f1,     0x704f, 0x80f1,      -0x8fb2};
s32 gDropperSequence3Row6Entries[32] = {0x500e4,    0x608d, 0x1f300e4,  0x608d, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0f, 0x7050, 0x51f00001,  0x608e,
                               0x11f000f9, 0x606f, 0x11f000f1, 0x704f, 0x11f880f1,  0x704e, -0x7fef7f0f, 0x7050,
                               0x40000001, 0x608e, 0x800f9,    0x606f, 0x800f1,     0x704f, 0x80f1,      -0x8fb2};
s32 gDropperSequence3Row3Entries[32] = {0x500e4,    0x50ad, 0x11f300e4, 0x50ad, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0f, 0x7050, 0x51f00001,  0x608e,
                               0x11f000f9, 0x606f, 0x11f000f1, 0x704f, 0x11f880f1,  0x704e, -0x7fef7f0f, 0x7050,
                               0x40000001, 0x608e, 0x800f9,    0x606f, 0x800f1,     0x704f, 0x80f1,      -0x8fb2};
s32 gDropperSequence3Row2Entries[32] = {0x500e4,    0x50ad, 0x11f300e4, 0x50ad, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0d, 0x7050, 0x51f00003,  0x608e,
                               0x11f000fb, 0x606f, 0x11f000f3, 0x704f, 0x11f880f3,  0x704e, -0x7fef7f0d, 0x7050,
                               0x40000003, 0x608e, 0x800fb,    0x606f, 0x800f3,     0x704f, 0x80f3,      -0x8fb2};
s32 gDropperSequence3Row4Entries[32] = {0x500e4,    0x50ac, 0x1f300e4,  0x50ac, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0f, 0x7050, 0x51f00001,  0x608e,
                               0x11f000f9, 0x606f, 0x11f000f1, 0x704f, 0x11f880f1,  0x704e, -0x7fef7f0f, 0x7050,
                               0x40000001, 0x608e, 0x800f9,    0x606f, 0x800f1,     0x704f, 0x80f1,      -0x8fb2};
s32 gDropperSequence3Row5Entries[32] = {0x500e4,    0x60ab, 0x1f300e4,  0x60ab, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0f, 0x7050, 0x51f00001,  0x608e,
                               0x11f000f9, 0x606f, 0x11f000f1, 0x704f, 0x11f880f1,  0x704e, -0x7fef7f0f, 0x7050,
                               0x40000001, 0x608e, 0x800f9,    0x606f, 0x800f1,     0x704f, 0x80f1,      -0x8fb2};
s32 gDropperSequence3Row1Entries[32] = {0x500e4,    0x50ad, 0x11f300e4, 0x50ad, 0x51e000f0,  0x700e, 0x51f000f0,  0x600c,
                               0x401000f0, 0x700e, 0x400000f0, 0x600c, -0x6e1f7f0b, 0x7050, 0x51f00005,  0x608e,
                               0x11f000fd, 0x606f, 0x11f000f5, 0x704f, 0x11f880f5,  0x704e, -0x7fef7f0b, 0x7050,
                               0x40000005, 0x608e, 0x800fd,    0x606f, 0x800f5,     0x704f, 0x80f5,      -0x8fb2};
FrameSequenceRow gDropperSequence1Rows[13] = {
    {gDropperSequence3Row7Entries, 2, 0},         {gDropperSequence3Row6Entries, 2, 0},          {gDropperSequence3Row5Entries, 2, 0},
    {gDropperSequence3Row4Entries, 2, 0},         {gDropperSequence3Row3Entries, 6, 0},          {gDropperSequence3Row2Entries, 5, 0},
    {gDropperSequence3Row1Entries, 3, 0},         {gDropperSequence3Row0Entries, 2, 0},          {gDropperSequence2Row0Entries, 2, 0},
    {gDropperSequence3Row1Entries, 8, 0},         {gDropperSequence2Row0Entries, 4, 0}, {gDropperSequence3Row0Entries, 5, 0},
    {gDropperSequence2Row0Entries, 4, 0}};
FrameSequenceRow gDropperSequence4Rows[22] = {
    {gDropperFirstRowEntries, 0x78, 0}, {gDropperSequence3Row7Entries, 2, 0},
    {gDropperSequence3Row6Entries, 2, 0},        {gDropperSequence3Row5Entries, 2, 0},
    {gDropperSequence3Row4Entries, 2, 0},        {gDropperSequence3Row3Entries, 6, 0},
    {gDropperSequence3Row2Entries, 5, 0},        {gDropperSequence3Row1Entries, 3, 0},
    {gDropperSequence3Row0Entries, 2, 0},        {gDropperSequence2Row0Entries, 2, 0},
    {gDropperSequence3Row1Entries, 8, 0},        {gDropperSequence2Row0Entries, 4, 0},
    {gDropperSequence3Row0Entries, 5, 0},        {gDropperSequence2Row0Entries, 0x78, 0},
    {gDropperSequence3Row0Entries, 3, 0},        {gDropperSequence3Row1Entries, 3, 0},
    {gDropperSequence3Row2Entries, 3, 0},        {gDropperSequence3Row3Entries, 2, 0},
    {gDropperSequence3Row4Entries, 2, 0},        {gDropperSequence3Row5Entries, 2, 0},
    {gDropperSequence3Row6Entries, 2, 0},        {gDropperSequence3Row7Entries, 2, 0}};

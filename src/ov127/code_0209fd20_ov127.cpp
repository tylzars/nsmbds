#include "ov127/code_020a2064_ov127.h"
#include "ov127/code_020a0c10_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "ov127/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "main/code_02022a50.h"
#include "main/unk_types.h"
#include "ov127/code_020986e0_ov127.h"
#include "ov127/code_0209b898_ov127.h"
#include "ov127/code_0209ce28_ov127.h"
#include "ov127/code_020a34c4_ov127.h"
#include "ov127/code_020a4bf4_ov127.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a70c.h"

const FloaterParams gRandomStartRecords[4][4] = {
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {0x68000, 0x78000, 0}, 4},
     {0x1000, {0, -0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {-0x68000, 0x78000, 0}, 4},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {0x68000, 0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 8}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {-0x68000, 0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 8}}};
const FloaterParams gEarlyAppearRecords[9][2] = {
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, -0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, -0x18000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {0x68000, -0xc0000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1998, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {-0x68000, -0xc0000, 0}, 2}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xc0000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1}}};
const FloaterParams gStartLayouts[15][3] = {
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xcb000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x20000, -0x9b000, 0}, 1},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x6b000, 0}, 1}},
    {{0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x60000, -0x70000, 0}, 2},
     {0x1998, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 1},
     {0x1998, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, -0x70000, 0}, 2}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xcb000, 0}, 0}},
    {{0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 0},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1000, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x40000, -0xcb000, 0}, 0}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x40000, -0xcb000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x20000, -0x9b000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x6b000, 0}, 1}},
    {{0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x60000, -0x70000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xcb000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, -0x70000, 0}, 2}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, 0x68000, 0}, 0},
     {0x1000, {0x800, 0x400, 0}, {-0x20000, 0x20000, 0, 0x80000}, {0, -0xcb000, 0}, 5},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, 0x68000, 0}, 0}},
    {{0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x60000, -0xd0000, 0}, 0},
     {0x1000, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x20000, 0}, 3},
     {0x1998, {0, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x60000, -0xd0000, 0}, 0}},
    {{0x1000, {0x1000, -0x1000, 0}, {-0x60000, 0x60000, -0xc0000, -0x18000}, {-0x60000, -0x18000, 0}, 6},
     {0x1000, {0, 0x1000, 0}, {0xc0000, 0xc0000, -0x60000, 0x60000}, {0x60000, 0x68000, 0}, 2},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x60000, 0x60000, -0xc0000, -0x18000}, {0x60000, -0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {-0x40000, -0xcb000, 0}, 5},
     {0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {0, -0xcb000, 0}, 5},
     {0x1000, {0x1000, 0x800, 0}, {-0x20000, 0x20000, 0, 0x100000}, {0x40000, -0xcb000, 0}, 5}},
    {{0x1000, {0, 0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8},
     {0x1000, {0, -0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x68000, 0}, 9},
     {0x1000, {0, 0x1400, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x68000, 0}, 9}}};
const FloaterParams gLateAppearRecords[9][5] = {
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {0x68000, 0x78000, 0}, 4},
     {0x1000, {0, -0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x78000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x30000, 0x78000}, {0x68000, 0x78000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x78000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x78000}, {-0x68000, 0x78000, 0}, 4},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x78000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x30000, 0x78000}, {-0x68000, 0x78000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {0x68000, 0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, 0x18000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x90000}, {0x68000, 0x18000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, 0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x18000, 0x18000}, {-0x68000, 0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, 0x18000, 0}, 8},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, 0x18000, 0x90000}, {-0x68000, 0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {0x68000, -0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x48000, -0x18000}, {0x68000, -0x18000, 0}, 4},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0x18000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {0x68000, -0x18000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x60000, 0x60000}, {-0x68000, -0x18000, 0}, 2},
     {0x1000, {0x1000, 0x1000, 0}, {-0x68000, 0x68000, -0x48000, -0x18000}, {-0x68000, -0x18000, 0}, 4},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0x18000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {-0x68000, -0x18000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1000, {0, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {0x68000, -0xc0000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0x68000, -0xc0000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {0x68000, -0xc0000, 0}, 6}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0x1000, 0}, {-0xc0000, 0xc0000, -0x8000, 0x60000}, {-0x68000, -0xc0000, 0}, 2},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 1},
     {0x1000, {-0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {-0x68000, -0xc0000, 0}, 9},
     {0x1000, {-0x1000, -0x1000, 0}, {-0x68000, 0x68000, -0xc0000, -0x18000}, {-0x68000, -0xc0000, 0}, 7}},
    {{0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0xc0000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x90000, 0}, 1},
     {0x1000, {0x1000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x60000, 0}, 1},
     {0x1000, {0x2000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x60000, 0}, 0xa},
     {0x1000, {0x2000, 0, 0}, {-0xc0000, 0xc0000, -0xc0000, 0xc0000}, {0, -0x30000, 0}, 0xa}}};

s32 gContactTargetCount;
s32 gIsScorePopupEnabled;
s32 gActiveFloaterCount;
s32 gStartLayoutIndex;
void *data_ov127_020b8654;
Unk020b865c *gScore;
s32 gFloaterCount;
Floater *gFloaters;
s32 gUsedStartRowIndices[3];
ContactTarget *gContactTargets[4];

UnkStruct_02124a5cB gFloaterModelFile(0xdc00);
UnkStruct_021249ecB gFloaterAnimationFile(0xdc01);

static inline BOOL func_ov127_020a3128_inline(u16 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov127_020a2064_inline(UnkStruct_02039208 *a) {
    return VEC_Mag(a);
}

static inline void func_ov127_020a2278_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

void AdvanceCharactersAndFallMarkers() {
    s32 i;
    gIndicatorAngle = gIndicatorAngle + 0x800;
    for (i = 0; i < gCharacterTotal; i++) {
        gCharacterArray[i].AdvanceHandlerAndMove();
    }
    AdvanceFallMarkers();
}

void DrawCharactersAndFallMarkers() {
    s32 i;
    for (i = 0; i < gCharacterTotal; i++) {
        gCharacterArray[i].DrawModelAndIndicator();
    }
    DrawFallMarkers();
}

void RefreshCharacterSpeedsFromSquared(s32 squared) {
    s32 root;
    if (squared > 0x3000) {
        squared = 0x3000;
    }
    root = FX_Sqrt(squared);
    gMaxFallVelocityY = MUL_FIXED12_ROUNDED(root, -0x2400);
    gFallGravity = MUL_FIXED12_ROUNDED(squared, 0xe0);
    gLaunchVelocityY = MUL_FIXED12_ROUNDED(root, 0x4c00);
    gLaunchVelocityXPerPixel = MUL_FIXED12_ROUNDED(root, 0x200);
    gStartVelocityXFactor = MUL_FIXED12_ROUNDED(root, 0x180);
    gRequestLaunchVelocityY = MUL_FIXED12_ROUNDED(root, 0x5000);
}

Floater::Floater() {}

Floater::~Floater() {
    func_0204430c(&gFloaterModelFile);
    func_0204430c(&gFloaterAnimationFile);
}

BOOL Floater::TryInitModelAndAnimation() {
    u16 c;
    NNSG3dResFileHeader *modelResource = func_ov130_02124a00(&gFloaterModelFile);
    Unk0205a70c *animation = func_ov130_021249cc(&gFloaterAnimationFile);
    if (!mModel.TryInitModelAndAnm(modelResource, animation, 0, 0, 0)) {
        return 0;
    }
    mModel.StartAnm(animation, 0, 0, 0x800, 0);
    NNS_G3dMdlSetMdlLightEnableFlagAll(mModel.mUnk_58, 2);
    c = data_0208b61c->mKindNumber;
    if (func_ov127_020a3128_inline(c, 0x15a) || func_ov127_020a3128_inline(c, 360)) {
        NNS_G3dMdlSetMdlDiffAll(mModel.mUnk_58, 0x63ff);
        NNS_G3dMdlSetMdlAmbAll(mModel.mUnk_58, 0x6214);
    }
    RefreshModelMatrix();
    EnterParkedState();
    return 1;
}

void Floater::StartFromSideAtGameStart(const FloaterParams *params) {
    static UnkStruct_02039208 leftOffset(-0x100000, 0, 0);
    static UnkStruct_02039208 rightOffset(0x100000, 0, 0);
    *(FloaterParams *) this = *params;
    if (((const Floater *) this)->mHomePosX > 0) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &leftOffset);
    }
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mUnk_06 = 0;
    mTimer = 8;
    mIsBumped = 0;
    mHandlerFunc = &Floater::AdvanceApproachAtGameStart;
}

void Floater::AdvanceApproachAtGameStart() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePosX - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePosY - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePosZ - mPos.z, 0x100);
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 16 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 16) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        switch (mPatternKind) {
            case 0:
                StartWaveInPlace();
                break;
            case 1:
                StartWaveAcross();
                break;
            case 2:
                StartReflectVertically();
                break;
            case 3:
                StartReflectInFixedBox();
                break;
            case 4:
                StartVShapeShuttle();
                break;
            case 5:
                StartReflectInBounds();
                break;
            case 6:
                StartDiagonalShuttleFalling();
                break;
            case 7:
                StartDiagonalShuttleRising();
                break;
            case 8:
                StartEdgesClockwise();
                break;
            case 9:
                StartEdgesCounterclockwise();
                break;
            case 10:
                StartDodge();
                break;
            default:
                StartWaveInPlace();
                break;
        }
    }
    func_0204354c(&mTimer, 0, 1);
    if (mTimer == 1) {
        func_ov130_02123270(0x151, mPos.x + 0x80000);
    }
}

void Floater::StartFromSideDuringPlay(const FloaterParams *params) {
    static UnkStruct_02039208 leftOffset(-0x100000, 0, 0);
    static UnkStruct_02039208 rightOffset(0x100000, 0, 0);
    *(FloaterParams *) this = *params;
    if (((const Floater *) this)->mHomePosX > 0) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &rightOffset);
    } else {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        func_ov127_020a2278_inline(&mPos, &leftOffset);
    }
    mTimer = 8;
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mScale = mStartScale;
    mRotation.mUnk_06 = 0;
    mIsBumped = 0;
    mHandlerFunc = &Floater::AdvanceApproachDuringPlay;
}

void Floater::AdvanceApproachDuringPlay() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = MUL_FIXED12_ROUNDED(mHomePosX - mPos.x, 0x100);
    mVelocity.y = MUL_FIXED12_ROUNDED(mHomePosY - mPos.y, 0x100);
    mVelocity.z = MUL_FIXED12_ROUNDED(mHomePosZ - mPos.z, 0x100);
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 24 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 24) {
        mPos.x = mHomePosX;
        mPos.y = mHomePosY;
        mPos.z = mHomePosZ;
        switch (mPatternKind) {
            case 0:
                StartWaveInPlace();
                break;
            case 1:
                StartWaveAcross();
                break;
            case 2:
                StartReflectVertically();
                break;
            case 3:
                StartReflectInFixedBox();
                break;
            case 4:
                StartVShapeShuttle();
                break;
            case 5:
                StartReflectInBounds();
                break;
            case 6:
                StartDiagonalShuttleFalling();
                break;
            case 7:
                StartDiagonalShuttleRising();
                break;
            case 8:
                StartEdgesClockwise();
                break;
            case 9:
                StartEdgesCounterclockwise();
                break;
            case 10:
                StartDodge();
                break;
            default:
                StartWaveInPlace();
                break;
        }
        func_ov130_02123270(0x151, mPos.x + 0x80000);
    }
    func_0204354c(&mTimer, 0, 1);
    if (mTimer == 1) {
        func_ov130_02123270(0x151, mPos.x + 0x80000);
    }
    if (func_ov127_020a2064_inline(&mVelocity) < 0x1000) {
        StartSquashOrPushOnContact();
    } else {
        StartSquashOnLandingFromAbove();
    }
}

void Floater::StartFlyAway() {
    if (mHandlerFunc == &Floater::NopHandler) {
        return;
    }
    if (mHandlerFunc == &Floater::AdvanceSquash) {
        return;
    }
    static UnkStruct_02039208 leftOffset(-0x100000, 0, 0);
    static UnkStruct_02039208 rightOffset(0x100000, 0, 0);
    UnkStruct_02039208 t1;
    if (mPos.x > 0) {
        UnkStruct_02039208 rightTarget = ComputeVectorSum(&mPos, &rightOffset);
        mTargetPos.x = rightTarget.x;
        mTargetPos.y = rightTarget.y;
        mTargetPos.z = rightTarget.z;
    } else {
        UnkStruct_02039208 leftTarget = ComputeVectorSum(&mPos, &leftOffset);
        mTargetPos.x = leftTarget.x;
        mTargetPos.y = leftTarget.y;
        mTargetPos.z = leftTarget.z;
    }
    mScaleFactors.x = 0x1400;
    mScaleFactors.y = 0x1400;
    mScaleFactors.z = 0x1400;
    mHandlerFunc = &Floater::AdvanceFlyAwayThenPark;
}

void Floater::AdvanceFlyAwayThenPark() {
    mSineAngle = mSineAngle + 0x200;
    {
        UnkStruct_02039208 t1 = ComputeVectorDifference(&mTargetPos, &mPos);
        mVelocity = t1.ComputeMultiplied(0x100);
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    if ((mVelocity.x < 0 ? -mVelocity.x : mVelocity.x) < 32 && (mVelocity.y < 0 ? -mVelocity.y : mVelocity.y) < 32) {
        EnterParkedState();
    }
}

void Floater::StartWaveInPlace() {
    mRotation.mUnk_06 = 0;
    mHandlerFunc = &Floater::AdvanceWaveInPlace;
}

void Floater::AdvanceWaveInPlace() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.x = 0;
    mVelocity.y = data_02080304[((u16) mSineAngle >> 4) * 2] >> 3;
    mPos.y = mPos.y + mVelocity.y;
    StartSquashOrPushOnContact();
}

void Floater::StartWaveAcross() {
    mVelocity.x = 0x800;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mHandlerFunc = &Floater::AdvanceWaveAcross;
}

void Floater::AdvanceWaveAcross() {
    mSineAngle = mSineAngle + 0x200;
    mVelocity.y = data_02080304[((u16) mSineAngle >> 4) * 2] >> 3;
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x < 0 && mPos.x < -0x68000) {
        mVelocity.x = -mVelocity.x;
    } else if (mVelocity.x > 0 && mPos.x > 0x68000) {
        mVelocity.x = -mVelocity.x;
    }
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartReflectVertically() {
    mVelocity.x = 0;
    mVelocity.y = 0x800;
    mVelocity.z = 0;
    mHandlerFunc = &Floater::AdvanceReflectVertically;
    mRotation.mUnk_06 = 0;
}

void Floater::AdvanceReflectVertically() {
    if (mPos.y < mHomePosY + mBoundsMinY && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePosY + mBoundsMaxY && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    StartSquashOrPushOnContact();
}

void Floater::StartReflectInFixedBox() {
    mRotation.mUnk_06 = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = &Floater::AdvanceReflectInFixedBox;
}

void Floater::AdvanceReflectInFixedBox() {
    if (mPos.y < mHomePosY && mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    } else if (mPos.y > mHomePosY + 0x60000 && mVelocity.y > 0) {
        mVelocity.y = -mVelocity.y;
        mSineAngle = 0;
    }
    if (mPos.x < mHomePosX - 0x60000 && mVelocity.x < 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    } else if (mPos.x > mHomePosX + 0x60000 && mVelocity.x > 0) {
        mVelocity.x = -mVelocity.x;
        mSineAngle = 0;
    }
    func_ov127_020a2278_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartVShapeShuttle() {
    s32 distanceToLeft;
    s32 distanceToRight;
    s32 distanceToMiddle;
    mRotation.mUnk_06 = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a2064_inline(&mVelocity);
    UnkStruct_02039208 leftCorner(mBoundsMinX, mBoundsMaxY, 0);
    UnkStruct_02039208 rightCorner(mBoundsMaxX, mBoundsMaxY, 0);
    UnkStruct_02039208 bottomMiddle((mBoundsMinX + mBoundsMaxX) >> 1, mBoundsMinY, 0);
    {
        UnkStruct_02039208 toLeftCorner = ComputeVectorDifference(&leftCorner, &mPos);
        distanceToLeft = VEC_Mag((Vec3 *) ((u8 *) &toLeftCorner + 4));
    }
    {
        UnkStruct_02039208 toRightCorner = ComputeVectorDifference(&rightCorner, &mPos);
        distanceToRight = VEC_Mag((Vec3 *) ((u8 *) &toRightCorner + 4));
    }
    {
        UnkStruct_02039208 toBottomMiddle = ComputeVectorDifference(&bottomMiddle, &mPos);
        distanceToMiddle = VEC_Mag((Vec3 *) ((u8 *) &toBottomMiddle + 4));
    }
    if (distanceToMiddle < distanceToRight && distanceToMiddle < distanceToLeft) {
        mTargetPos.x = bottomMiddle.x;
        mTargetPos.y = bottomMiddle.y;
        mTargetPos.z = bottomMiddle.z;
    } else if (distanceToRight < distanceToLeft) {
        mTargetPos.x = rightCorner.x;
        mTargetPos.y = rightCorner.y;
        mTargetPos.z = rightCorner.z;
    } else {
        mTargetPos.x = leftCorner.x;
        mTargetPos.y = leftCorner.y;
        mTargetPos.z = leftCorner.z;
    }
    {
        UnkStruct_02039208 toTarget = ComputeVectorDifference(&mTargetPos, &mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (mVelocity.TryNormalize() == 0) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = &Floater::AdvanceVShapeShuttle;
}

static inline void func_ov127_020a1440_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline s32 func_ov127_020a1878_inline(UnkStruct_02039208 *a) {
    return VEC_Mag(a);
}

void Floater::AdvanceVShapeShuttle() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        if (mVelocity.x > 0) {
            mTargetPos.x = mBoundsMaxX;
            mTargetPos.y = mBoundsMaxY;
        } else {
            mTargetPos.x = mBoundsMinX;
            mTargetPos.y = mBoundsMaxY;
        }
        {
            UnkStruct_02039208 towardCorner = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardCorner.x;
            mVelocity.y = towardCorner.y;
            mVelocity.z = towardCorner.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = (mBoundsMinX + mBoundsMaxX) >> 1;
        mTargetPos.y = mBoundsMinY;
        {
            UnkStruct_02039208 towardMiddle = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardMiddle.x;
            mVelocity.y = towardMiddle.y;
            mVelocity.z = towardMiddle.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartReflectInBounds() {
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = &Floater::AdvanceReflectInBounds;
}

void Floater::AdvanceReflectInBounds() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < mHomePosX + mBoundsMinX) {
        mVelocity.x = -horizontalVelocity;
    } else if (horizontalVelocity > 0 && mPos.x > mHomePosX + mBoundsMaxX) {
        mVelocity.x = -horizontalVelocity;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < mHomePosY + mBoundsMinY) {
        mVelocity.y = -verticalVelocity;
    } else if (verticalVelocity > 0 && mPos.y > mHomePosY + mBoundsMaxY) {
        mVelocity.y = -verticalVelocity;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

static inline void func_ov127_020a0f94_inline(UnkStruct_02039208 *a, Vec3 *b) {
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
}

void Floater::StartDiagonalShuttleFalling() {
    s32 distanceToFirstCorner;
    s32 distanceToSecondCorner;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a1878_inline(&mVelocity);
    mRotation.mUnk_06 = 0;
    UnkStruct_02039208 firstCorner(mBoundsMinX, mBoundsMaxY, 0);
    UnkStruct_02039208 secondCorner(mBoundsMaxX, mBoundsMinY, 0);
    {
        UnkStruct_02039208 toFirstCorner = ComputeVectorDifference(&firstCorner, &mPos);
        distanceToFirstCorner = VEC_Mag((Vec3 *) ((u8 *) &toFirstCorner + 4));
    }
    {
        UnkStruct_02039208 toSecondCorner = ComputeVectorDifference(&secondCorner, &mPos);
        distanceToSecondCorner = VEC_Mag((Vec3 *) ((u8 *) &toSecondCorner + 4));
    }
    if (distanceToSecondCorner < distanceToFirstCorner) {
        mTargetPos.x = firstCorner.x;
        mTargetPos.y = firstCorner.y;
        mTargetPos.z = firstCorner.z;
    } else {
        mTargetPos.x = secondCorner.x;
        mTargetPos.y = secondCorner.y;
        mTargetPos.z = secondCorner.z;
    }
    {
        UnkStruct_02039208 toTarget = ComputeVectorDifference(&mTargetPos, &mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (!mVelocity.TryNormalize()) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = &Floater::AdvanceDiagonalShuttleFalling;
}

void Floater::AdvanceDiagonalShuttleFalling() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        mTargetPos.x = mBoundsMinX;
        mTargetPos.y = mBoundsMaxY;
        {
            UnkStruct_02039208 towardFirstTarget = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardFirstTarget.x;
            mVelocity.y = towardFirstTarget.y;
            mVelocity.z = towardFirstTarget.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = mBoundsMaxX;
        mTargetPos.y = mBoundsMinY;
        {
            UnkStruct_02039208 towardSecondTarget = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardSecondTarget.x;
            mVelocity.y = towardSecondTarget.y;
            mVelocity.z = towardSecondTarget.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartDiagonalShuttleRising() {
    s32 distanceToMaxCorner;
    s32 distanceToMinCorner;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mSpeed = func_ov127_020a1878_inline(&mVelocity);
    mRotation.mUnk_06 = 0;
    UnkStruct_02039208 maxCorner(mBoundsMaxX, mBoundsMaxY, 0);
    UnkStruct_02039208 minCorner(mBoundsMinX, mBoundsMinY, 0);
    {
        UnkStruct_02039208 toMaxCorner = ComputeVectorDifference(&maxCorner, &mPos);
        distanceToMaxCorner = VEC_Mag((Vec3 *) ((u8 *) &toMaxCorner + 4));
    }
    {
        UnkStruct_02039208 toMinCorner = ComputeVectorDifference(&minCorner, &mPos);
        distanceToMinCorner = VEC_Mag((Vec3 *) ((u8 *) &toMinCorner + 4));
    }
    if (distanceToMinCorner < distanceToMaxCorner) {
        mTargetPos.x = maxCorner.x;
        mTargetPos.y = maxCorner.y;
        mTargetPos.z = maxCorner.z;
    } else {
        mTargetPos.x = minCorner.x;
        mTargetPos.y = minCorner.y;
        mTargetPos.z = minCorner.z;
    }
    {
        UnkStruct_02039208 toTarget = ComputeVectorDifference(&mTargetPos, &mPos);
        mVelocity.x = toTarget.x;
        mVelocity.y = toTarget.y;
        mVelocity.z = toTarget.z;
    }
    if (!mVelocity.TryNormalize()) {
        mVelocity.x = mStartVelocityX;
        mVelocity.y = mStartVelocityY;
        mVelocity.z = mStartVelocityZ;
    } else {
        mVelocity.MultiplyInPlace(mSpeed);
    }
    mHandlerFunc = &Floater::AdvanceDiagonalShuttleRising;
}

void Floater::AdvanceDiagonalShuttleRising() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMinY) {
        mTargetPos.x = mBoundsMaxX;
        mTargetPos.y = mBoundsMaxY;
        {
            UnkStruct_02039208 towardMinCorner = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardMinCorner.x;
            mVelocity.y = towardMinCorner.y;
            mVelocity.z = towardMinCorner.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    } else if (hasReachedTargetHorizontal && hasReachedTargetVertical && mTargetPos.y == mBoundsMaxY) {
        mTargetPos.x = mBoundsMinX;
        mTargetPos.y = mBoundsMinY;
        {
            UnkStruct_02039208 towardMaxCorner = ComputeVectorDifference(&mTargetPos, &mPos);
            mVelocity.x = towardMaxCorner.x;
            mVelocity.y = towardMaxCorner.y;
            mVelocity.z = towardMaxCorner.z;
        }
        { UnkStruct_02039208 u = mVelocity.Normalize(); }
        mVelocity.MultiplyInPlace(mSpeed);
        mSineAngle = 0;
    }
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartEdgesClockwise() {
    mRotation.mUnk_06 = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = &Floater::AdvanceEdgesClockwise;
}

void Floater::AdvanceEdgesClockwise() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < -0x68000) {
        mVelocity.y = -horizontalVelocity;
        mVelocity.x = 0;
    } else if (horizontalVelocity > 0 && mPos.x > 0x68000) {
        mVelocity.y = -horizontalVelocity;
        mVelocity.x = 0;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < 0x20000) {
        mVelocity.x = verticalVelocity;
        mVelocity.y = 0;
    } else if (verticalVelocity > 0 && mPos.y > 0xc0000) {
        mVelocity.x = verticalVelocity;
        mVelocity.y = 0;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartEdgesCounterclockwise() {
    mRotation.mUnk_06 = 0;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = &Floater::AdvanceEdgesCounterclockwise;
}

void Floater::AdvanceEdgesCounterclockwise() {
    s32 horizontalVelocity;
    s32 verticalVelocity;
    horizontalVelocity = mVelocity.x;
    if (horizontalVelocity < 0 && mPos.x < -0x68000) {
        mVelocity.y = horizontalVelocity;
        mVelocity.x = 0;
    } else if (horizontalVelocity > 0 && mPos.x > 0x68000) {
        mVelocity.y = horizontalVelocity;
        mVelocity.x = 0;
    }
    verticalVelocity = mVelocity.y;
    if (verticalVelocity < 0 && mPos.y < -0xc8000) {
        mVelocity.x = -verticalVelocity;
        mVelocity.y = 0;
    } else if (verticalVelocity > 0 && mPos.y > -0x20000) {
        mVelocity.x = -verticalVelocity;
        mVelocity.y = 0;
    }
    func_ov127_020a1440_inline(&mPos, &mVelocity);
    if (mVelocity.x > 0) {
        func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
    }
    StartSquashOrPushOnContact();
}

void Floater::StartDodge() {
    mRotation.mUnk_06 = 0;
    mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
    mTargetPos.x = mPos.x;
    mTargetPos.y = mPos.y;
    mTargetPos.z = mPos.z;
    mVelocity.x = mStartVelocityX;
    mVelocity.y = mStartVelocityY;
    mVelocity.z = mStartVelocityZ;
    mHandlerFunc = &Floater::AdvanceDodge;
}

void Floater::AdvanceDodge() {
    BOOL hasReachedTargetHorizontal;
    BOOL hasReachedTargetVertical;
    s32 c;
    s32 nearestDistance;
    s32 distance;
    ContactTarget *nearestTarget;
    s32 targetIndex;
    UnkStruct_02039208 *vectorPtr;
    if (mIsBumped) {
        ApproachTargetValue(&mTargetPos.x, mPos.x, 0x1000);
        ApproachTargetValue(&mTargetPos.y, mPos.y, 0x1000);
    }
    hasReachedTargetHorizontal =
        ApproachTargetValue(&mPos.x, mTargetPos.x, mVelocity.x < 0 ? -mVelocity.x : mVelocity.x);
    hasReachedTargetVertical = ApproachTargetValue(&mPos.y, mTargetPos.y, mVelocity.y < 0 ? -mVelocity.y : mVelocity.y);
    if (hasReachedTargetHorizontal) {
        mVelocity.x = 0;
    }
    if (hasReachedTargetVertical) {
        mVelocity.y = 0;
    }
    if (hasReachedTargetHorizontal && hasReachedTargetVertical && func_020433f8(&mRotation.mUnk_06, 0, 0x200) &&
        func_0204354c(&mTimer, 0, 1)) {
        UnkStruct_02039208 nearestPoint;
        nearestTarget = 0;
        nearestDistance = 0x20000;
        for (targetIndex = 0; targetIndex < gContactTargetCount; targetIndex++) {
            if (gContactTargets[targetIndex]->IsContactable()) {
                vectorPtr = gContactTargets[targetIndex]->GetPosition();
                UnkStruct_02039208 targetPos;
                targetPos.x = vectorPtr->x;
                targetPos.y = vectorPtr->y;
                targetPos.z = vectorPtr->z;
                UnkStruct_02039208 offsetFromTarget = ComputeVectorDifference(&mPos, &targetPos);
                vectorPtr = gContactTargets[targetIndex]->GetVelocity();
                UnkStruct_02039208 targetVelocity;
                targetVelocity.x = vectorPtr->x;
                targetVelocity.y = vectorPtr->y;
                targetVelocity.z = vectorPtr->z;
                if (targetVelocity.TryNormalize()) {
                    UnkStruct_02039208 closestPoint;
                    c = VEC_DotProduct((Vec3 *) ((u8 *) &targetVelocity + 4), &offsetFromTarget);
                    if (c > 0) {
                        func_ov127_020a0f94_inline(
                            &closestPoint,
                            (Vec3 *) &ComputeVectorSum(&targetPos, (Vec3 *) &targetVelocity.ComputeMultiplied(c).x).x);
                        distance = mPos.ComputeDistanceTo(&closestPoint);
                        if (distance < nearestDistance) {
                            nearestDistance = distance;
                            nearestTarget = gContactTargets[targetIndex];
                            nearestPoint.x = closestPoint.x;
                            nearestPoint.y = closestPoint.y;
                            nearestPoint.z = closestPoint.z;
                        }
                    }
                }
            }
        }
        if (nearestTarget) {
            UnkStruct_02039208 awayFromPoint = ComputeVectorDifference(&mPos, &nearestPoint);
            if (!awayFromPoint.TryNormalize()) {
                awayFromPoint.x = 0x1000;
                awayFromPoint.y = 0;
                awayFromPoint.z = 0;
            }
            func_ov127_020a0f94_inline(
                &mTargetPos, (Vec3 *) &ComputeVectorSum(&mPos, (Vec3 *) &awayFromPoint.ComputeMultiplied(0x40000).x).x);
            c = mTargetPos.x;
            if (c < -0x68000) {
                c = -0x68000;
            } else if (c > 0x68000) {
                c = 0x68000;
            }
            mTargetPos.x = c;
            c = mTargetPos.y;
            if (c < -0xa8000) {
                c = -0xa8000;
            } else if (c > 0xa0000) {
                c = 0xa0000;
            }
            mTargetPos.y = c;
            UnkStruct_02039208 toDestination = ComputeVectorDifference(&mTargetPos, &mPos);
            c = VEC_Mag((Vec3 *) &mStartVelocityX);
            if (toDestination.TryNormalize()) {
                func_ov127_020a0f94_inline(&mVelocity, (Vec3 *) &toDestination.ComputeMultiplied(c).x);
            } else {
                c = MUL_FIXED12_ROUNDED(c, 0xb50);
                mVelocity.x = c;
                mVelocity.y = c;
            }
            mTimer = ((AdvanceRandomAndSetCallerShifted() * 45) >> 12) + 15;
        }
    } else {
        c = mTargetPos.x - mPos.x;
        if (c > 0) {
            func_020433f8(&mRotation.mUnk_06, 0x3000, 0x200);
        } else if (c < 0) {
            func_020433f8(&mRotation.mUnk_06, -0x3000, 0x200);
        }
    }
    StartSquashOrPushOnContact();
}

void Floater::StartSquash() {
    s32 screenColumn;
    s32 screenRow;
    mSineAngle = 0;
    func_ov130_02123270(0x154, mPos.x + 0x80000);
    if ((u16) (data_0208b61c->mKindNumber + 0xfe99) <= 1) {
        gFirstCamera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        UnkStruct_020391e8 screenPos(screenColumn << 12, screenRow << 12);
        screenPos.StartCounterAddToken(mContactPlayerIndex, 1);
    }
    mHandlerFunc = &Floater::AdvanceSquash;
}

void Floater::AdvanceSquash() {
    s32 tableIndex;
    s32 squashWidth;
    s32 squashHeight;
    if (mSineAngle < 0x4000) {
        mSineAngle = mSineAngle + 0x400;
        tableIndex = (u16) mSineAngle >> 4;
        squashWidth = MUL_FIXED12_ROUNDED((data_02080304[tableIndex * 2] >> 1) + 0x1000, 0x1400);
        mScaleFactors.x = squashWidth;
        squashHeight = MUL_FIXED12_ROUNDED((data_02080304[tableIndex * 2 + 1] >> 1) + 0x800, 0x1400);
        mScaleFactors.y = squashHeight;
        mScaleFactors.z = squashWidth;
    } else {
        func_ov130_02123270(0x153, mPos.x + 0x80000);
        AddScoreAndPark();
    }
}

void Floater::AddScoreAndPark() {
    s32 screenColumn;
    s32 screenRow;
    Unk02021bf0 *firstCreated;
    Unk02021bf0 *secondCreated;
    s32 c;
    Camera *camera;
    u16 d;
    {
        UnkStruct_02039208 firstCreatePos(mPos.x, mPos.y, mPos.z);
        firstCreated = CreateEmitterAt(9, &firstCreatePos);
    }
    {
        UnkStruct_02039208 secondCreatePos(mPos.x, mPos.y, mPos.z);
        secondCreated = CreateEmitterAt(10, &secondCreatePos);
    }
    c = (mScale << 28) >> 16;
    if (firstCreated) {
        firstCreated->mUnk_70 = c;
    }
    if (secondCreated) {
        firstCreated->mUnk_70 = c;
    }
    ApproachTargetValue(&gActiveFloaterCount, 0, 1);
    ApproachTargetValue((s32 *) &gScore, 0x270f, 1);
    if (gIsScorePopupEnabled) {
        d = data_0208b61c->mKindNumber;
        if (mPos.y > 0) {
            camera = (u16) (d + 0xfe99) <= 1 ? gSecondCamera : data_ov128_0210439c;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
            screenRow = screenRow - (GetScreenGap() + 192);
        } else {
            camera = (u16) (d + 0xfe99) <= 1 ? gFirstCamera : data_ov128_0210438c;
            camera->ProjectToScreenInts(&mPos, &screenColumn, &screenRow);
        }
        screenRow = screenRow - 32;
        if (func_0202334c(d)) {
            AddNumberPopup(screenColumn << 12, screenRow << 12, (s16) gScore);
        }
    }
    EnterParkedState();
}

void Floater::EnterParkedState() {
    mHandlerFunc = &Floater::NopHandler;
}

void Floater::NopHandler() {}

void Floater::AdvanceHandlerAnimationAndMatrix() {
    (this->*mHandlerFunc)();
    mModel.mUnk_90.func_0201feb8();
    RefreshModelMatrix();
}

void Floater::DrawModelUnlessParked() {
    if (mHandlerFunc == &Floater::NopHandler) {
        return;
    }
    UnkStruct_02039208 scale = mScaleFactors.ComputeMultiplied(mScale);
    mModel.DrawWithScale(&scale);
}

void Floater::RefreshModelMatrix() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    mModel.mUnk_60 = data_0208b6e8;
}

static inline void func_ov127_020a0050_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_020a0050_inlineB(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

void Floater::StartSquashOrPushOnContact() {
    ContactTarget *contactTarget;
    s32 targetIndex;
    s32 contactRadius;
    s32 i;
    s32 offsetAndVelocityLength;
    contactRadius = (((s64) mScale * 0x12000 + 0x800) >> 12);
    for (i = 0; i < gContactTargetCount; i++) {
        if (func_0200eb10(data_020887f0) & 1) {
            targetIndex = i;
        } else {
            targetIndex = gContactTargetCount - i - 1;
        }
        if (!gContactTargets[targetIndex]->IsContactable()) {
            continue;
        }
        UnkStruct_02039208 offset = ComputeVectorDifference(gContactTargets[targetIndex]->GetPosition(), &mPos);
        offset.y = offset.y - (contactRadius >> 1);
        if (offset.y < 0) {
            if (offset.y > -0x18000) {
                offset.y = 0;
            } else {
                offset.y = offset.y + 0x18000;
            }
        } else if (offset.x > 0x2000) {
            offset.x = offset.x - 0x2000;
        } else if (offset.x < -0x2000) {
            offset.x = offset.x + 0x2000;
        } else {
            offset.x = 0;
        }
        UnkStruct_02039208 relativeVelocity =
            ComputeVectorDifference(gContactTargets[targetIndex]->GetVelocity(), &mVelocity);
        offsetAndVelocityLength = VEC_Mag(&ComputeVectorSum(&offset, &relativeVelocity));
        if (offsetAndVelocityLength <= contactRadius) {
            if (!offset.TryNormalize()) {
                gContactTargets[targetIndex]->mRequestCode = 1;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            UnkStruct_02039208 upDirection(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) ((u8 *) &upDirection + 4), &offset) > 0) {
                gContactTargets[targetIndex]->mRequestCode = 1;
                contactTarget = gContactTargets[targetIndex];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[targetIndex]->GetPlayerIndex();
                StartSquash();
                return;
            }
            gContactTargets[targetIndex]->mRequestCode = 2;
            contactTarget = gContactTargets[targetIndex];
            contactTarget->mContactPos.x = mPos.x;
            contactTarget->mContactPos.y = mPos.y;
            contactTarget->mContactPos.z = mPos.z;
        }
    }
}

void Floater::StartSquashOnLandingFromAbove() {
    ContactTarget *contactTarget;
    s32 contactRadius;
    s32 i;
    s32 offsetAndVelocityLength;
    contactRadius = (((s64) mScale * 0x12000 + 0x800) >> 12);
    for (i = 0; i < gContactTargetCount; i++) {
        if (!gContactTargets[i]->IsContactable()) {
            continue;
        }
        UnkStruct_02039208 offset = ComputeVectorDifference(gContactTargets[i]->GetPosition(), &mPos);
        offset.y = offset.y - (contactRadius >> 1);
        if (offset.y < 0) {
            if (offset.y > -0x18000) {
                offset.y = 0;
            } else {
                offset.y = offset.y + 0x18000;
            }
        } else if (offset.x > 0x2000) {
            offset.x = offset.x - 0x2000;
        } else if (offset.x < -0x2000) {
            offset.x = offset.x + 0x2000;
        } else {
            offset.x = 0;
        }
        UnkStruct_02039208 relativeVelocity = ComputeVectorDifference(gContactTargets[i]->GetVelocity(), &mVelocity);
        offsetAndVelocityLength = VEC_Mag(&ComputeVectorSum(&offset, &relativeVelocity));
        if (offsetAndVelocityLength <= contactRadius) {
            if (!offset.TryNormalize()) {
                gContactTargets[i]->mRequestCode = 1;
                contactTarget = gContactTargets[i];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[i]->GetPlayerIndex();
                StartSquash();
            }
            UnkStruct_02039208 upDirection(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) ((u8 *) &upDirection + 4), &offset) > 0 && relativeVelocity.y < 0) {
                gContactTargets[i]->mRequestCode = 1;
                contactTarget = gContactTargets[i];
                contactTarget->mContactPos.x = mPos.x;
                contactTarget->mContactPos.y = mPos.y;
                contactTarget->mContactPos.z = mPos.z;
                mContactPlayerIndex = gContactTargets[i]->GetPlayerIndex();
                StartSquash();
                return;
            }
        }
    }
}

BOOL Floater::IsBumpable() {
    BOOL isBumpable = 0;
    BOOL isNotFlyingAway = mHandlerFunc != &Floater::AdvanceFlyAwayThenPark;
    if (isNotFlyingAway) {
        BOOL isNotDodgeTilted = 1;
        BOOL isNotDodging = mHandlerFunc != &Floater::AdvanceDodge;
        if (!isNotDodging) {
            if (mRotation.mUnk_06 != 0) {
                isNotDodgeTilted = 0;
            }
        }
        if (isNotDodgeTilted) {
            isBumpable = 1;
        }
    }
    return isBumpable;
}

BOOL Floater::TryInitFloaters(s32 floaterCount) {
    s32 i;
    gIsScorePopupEnabled = 0;
    gFloaterCount = floaterCount;
    gActiveFloaterCount = floaterCount;
    gFloaters = this;
    gContactTargetCount = 0;
    for (i = 0; i < gFloaterCount; i++) {
        if (!gFloaters[i].TryInitModelAndAnimation()) {
            return 0;
        }
    }
    return 1;
}

void ClearScoreAndStartFloaters(void *a, s32 layoutIndex) {
    s32 i;
    s32 j;
    s32 startRow;
    s32 startColumn;
    s32 floaterCount = gFloaterCount;
    gStartLayoutIndex = layoutIndex;
    data_ov127_020b8654 = a;
    gActiveFloaterCount = floaterCount;
    gScore = 0;
    for (i = 0; i < gFloaterCount; i++) {
        if (i < 3) {
            gFloaters[i].mSineAngle = 0;
            gFloaters[i].StartFromSideAtGameStart(&gStartLayouts[gStartLayoutIndex][i]);
            gFloaters[i].RefreshModelMatrix();
        } else {
            startRow = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
            startColumn = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
            for (j = 0; j < i - 3; j++) {
                if (startRow == gUsedStartRowIndices[j]) {
                    startRow = (AdvanceRandomAndSetCallerShifted() << 2) >> 12;
                    j = 0;
                }
            }
            gUsedStartRowIndices[i - 3] = startRow;
            gFloaters[i].mSineAngle = 0;
            gFloaters[i].StartFromSideAtGameStart(&gRandomStartRecords[startRow][startColumn]);
            gFloaters[i].RefreshModelMatrix();
        }
    }
}

void AdvanceFloatersAndPushApart() {
    s32 i;
    s32 j;
    s32 k;
    UnkStruct_02039208 *firstPos;
    UnkStruct_02039208 *firstVelocity;
    s32 l;
    UnkStruct_02039208 *secondPos;
    Floater *secondFloater;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].AdvanceHandlerAnimationAndMatrix();
    }

    for (j = 0; j < gFloaterCount; j++) {
        gFloaters[j].mIsBumped = 0;
    }

    for (k = 0; k < gFloaterCount; k++) {
        if (!gFloaters[k].IsBumpable()) {
            continue;
        }
        firstPos = &gFloaters[k].mPos;
        firstVelocity = &gFloaters[k].mVelocity;
        for (l = k + 1; l < gFloaterCount; l++) {
            if (gFloaters[l].IsBumpable()) {
                secondFloater = &gFloaters[l];
                secondPos = &gFloaters[l].mPos;
                UnkStruct_02039208 offset = ComputeVectorDifference(firstPos, (Vec3 *) (&secondPos->x));
                UnkStruct_02039208 velocityDifference =
                    ComputeVectorDifference(firstVelocity, (Vec3 *) (&secondFloater->mVelocity.x));
                if (VEC_Mag((Vec3 *) ((u8 *) (&offset) + 4)) < 0x12000 &&
                    VEC_Mag((Vec3 *) ((u8 *) (&velocityDifference) + 4)) < 0x100 && ((&offset))->TryNormalize()) {
                    func_ov127_020a0050_inline(firstPos, (Vec3 *) (&offset.x));
                    func_ov127_020a0050_inlineB(secondPos, (Vec3 *) (&offset.x));
                    gFloaters[k].mIsBumped = 1;
                    gFloaters[l].mIsBumped = 1;
                }
            }
        }
    }
}

void DrawFloaters() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].DrawModelUnlessParked();
    }
}

void StartParkedFloaterFromLateRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc == &Floater::NopHandler) {
            row = (AdvanceRandomAndSetCallerShifted() * 9) >> 12;
            column = (AdvanceRandomAndSetCallerShifted() * 5) >> 12;
            gFloaters[i].StartFromSideDuringPlay(&gLateAppearRecords[row][column]);
            ApproachTargetValue(&gActiveFloaterCount, gFloaterCount, 1);
            return;
        }
    }
}

void StartParkedFloaterFromEarlyRecords() {
    s32 i;
    s32 row;
    s32 column;
    for (i = 0; i < gFloaterCount; i++) {
        if (gFloaters[i].mHandlerFunc == &Floater::NopHandler) {
            row = (AdvanceRandomAndSetCallerShifted() * 9) >> 12;
            column = (AdvanceRandomAndSetCallerShifted() << 1) >> 12;
            gFloaters[i].StartFromSideDuringPlay(&gEarlyAppearRecords[row][column]);
            ApproachTargetValue(&gActiveFloaterCount, gFloaterCount, 1);
            return;
        }
    }
}

void StartAllFloatersFlyAway() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        gFloaters[i].StartFlyAway();
    }
}

BOOL IsEveryFloaterParked() {
    s32 i;
    for (i = 0; i < gFloaterCount; i++) {
        if (!(gFloaters[i].mHandlerFunc == &Floater::NopHandler)) {
            return 0;
        }
    }
    return 1;
}

ContactTarget::ContactTarget() {
    mRequestCode = 0;
}

s32 ContactTarget::GetPlayerIndex() {
    return 0;
}

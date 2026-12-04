#include "ov127/code_020a2064_ov127.h"
#include "ov127/code_020a0c10_ov127.h"
#include "ov127/code_0209fd4c_ov127.h"
#include "ov127/code_0209fd20_ov127.h"
#include "ov127/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"

const Unk020a710c data_ov127_020a6e0c[4][4] = {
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
const Unk020a710c data_ov127_020a710c[9][2] = {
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
const Unk020a710c data_ov127_020a746c[15][3] = {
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
const Unk020a710c data_ov127_020a7cdc[9][5] = {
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

s32 data_ov127_020b8630;
s32 data_ov127_020b8634;
s32 data_ov127_020b8640;
s32 data_ov127_020b8650;
void *data_ov127_020b8654;
Unk020b865c *data_ov127_020b865c;
s32 data_ov127_020b8660;
UnkStruct_020a04a4 *data_ov127_020b8664;
s32 data_ov127_020b86d8[3];
UnkStruct_0209fd28 *data_ov127_020b8714[4];

UnkStruct_02124a5cB data_ov127_020b8670(0xdc00);
UnkStruct_021249ecB data_ov127_020b8668(0xdc01);

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline s32 func_ov127_020a2064_inline(UnkStruct_02039208 *a) {
    return VEC_Mag(a);
}

static inline void func_ov127_020a2278_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

void UnkStruct_020a04a4::func_ov127_020a2064() {
    s32 a;
    s32 b;
    s32 c;
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_138 = func_ov127_020a2064_inline(&mUnk_f4);
    UnkStruct_02039208 v1(mUnk_10, mUnk_1c, 0);
    UnkStruct_02039208 v2(mUnk_14, mUnk_1c, 0);
    UnkStruct_02039208 v3((mUnk_10 + mUnk_14) >> 1, mUnk_18, 0);
    {
        UnkStruct_02039208 t1 = func_02045b90(&v1, &mUnk_e4);
        a = VEC_Mag((Vec3 *) ((u8 *) &t1 + 4));
    }
    {
        UnkStruct_02039208 t2 = func_02045b90(&v2, &mUnk_e4);
        b = VEC_Mag((Vec3 *) ((u8 *) &t2 + 4));
    }
    {
        UnkStruct_02039208 t3 = func_02045b90(&v3, &mUnk_e4);
        c = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    if (c < b && c < a) {
        mUnk_104.x = v3.x;
        mUnk_104.y = v3.y;
        mUnk_104.z = v3.z;
    } else if (b < a) {
        mUnk_104.x = v2.x;
        mUnk_104.y = v2.y;
        mUnk_104.z = v2.z;
    } else {
        mUnk_104.x = v1.x;
        mUnk_104.y = v1.y;
        mUnk_104.z = v1.z;
    }
    {
        UnkStruct_02039208 t4 = func_02045b90(&mUnk_104, &mUnk_e4);
        mUnk_f4.x = t4.x;
        mUnk_f4.y = t4.y;
        mUnk_f4.z = t4.z;
    }
    if (mUnk_f4.func_020458b0() == 0) {
        mUnk_f4.x = mUnk_04;
        mUnk_f4.y = mUnk_08;
        mUnk_f4.z = mUnk_0c;
    } else {
        mUnk_f4.func_02045abc(mUnk_138);
    }
    mUnk_30 = data_ov127_020b1bb4;
}

void UnkStruct_020a04a4::func_ov127_020a2278() {
    if (mUnk_e4.y < mUnk_24 && mUnk_f4.y < 0) {
        mUnk_f4.y = -mUnk_f4.y;
        mUnk_14c = 0;
    } else if (mUnk_e4.y > mUnk_24 + 0x60000 && mUnk_f4.y > 0) {
        mUnk_f4.y = -mUnk_f4.y;
        mUnk_14c = 0;
    }
    if (mUnk_e4.x < mUnk_20 - 0x60000 && mUnk_f4.x < 0) {
        mUnk_f4.x = -mUnk_f4.x;
        mUnk_14c = 0;
    } else if (mUnk_e4.x > mUnk_20 + 0x60000 && mUnk_f4.x > 0) {
        mUnk_f4.x = -mUnk_f4.x;
        mUnk_14c = 0;
    }
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a23a0() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_30 = data_ov127_020b1be4;
}

void UnkStruct_020a04a4::func_ov127_020a23e0() {
    if (mUnk_e4.y < mUnk_24 + mUnk_18 && mUnk_f4.y < 0) {
        mUnk_f4.y = -mUnk_f4.y;
        mUnk_14c = 0;
    } else if (mUnk_e4.y > mUnk_24 + mUnk_1c && mUnk_f4.y > 0) {
        mUnk_f4.y = -mUnk_f4.y;
        mUnk_14c = 0;
    }
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2474() {
    mUnk_f4.x = 0;
    mUnk_f4.y = 0x800;
    mUnk_f4.z = 0;
    mUnk_30 = data_ov127_020b1bdc;
    mUnk_140.mUnk_06 = 0;
}

void UnkStruct_020a04a4::func_ov127_020a24ac() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.y = data_02080304[((u16) mUnk_14c >> 4) * 2] >> 3;
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x < 0 && mUnk_e4.x < -0x68000) {
        mUnk_f4.x = -mUnk_f4.x;
    } else if (mUnk_f4.x > 0 && mUnk_e4.x > 0x68000) {
        mUnk_f4.x = -mUnk_f4.x;
    }
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2588() {
    mUnk_f4.x = 0x800;
    mUnk_f4.y = 0;
    mUnk_f4.z = 0;
    mUnk_30 = data_ov127_020b1bd4;
}

void UnkStruct_020a04a4::func_ov127_020a25b8() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.x = 0;
    mUnk_f4.y = data_02080304[((u16) mUnk_14c >> 4) * 2] >> 3;
    mUnk_e4.y = mUnk_e4.y + mUnk_f4.y;
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a2614() {
    mUnk_140.mUnk_06 = 0;
    mUnk_30 = data_ov127_020b1bcc;
}

void UnkStruct_020a04a4::func_ov127_020a263c() {
    mUnk_14c = mUnk_14c + 0x200;
    {
        UnkStruct_02039208 t1 = func_02045b90(&mUnk_104, &mUnk_e4);
        mUnk_f4 = t1.func_02045b24(0x100);
    }
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    if ((mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x) < 32 && (mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y) < 32) {
        func_ov127_020a0bf4();
    }
}

void UnkStruct_020a04a4::func_ov127_020a2738() {
    if (mUnk_30 == data_ov127_020b1b94) {
        return;
    }
    if (mUnk_30 == data_ov127_020b1bec) {
        return;
    }
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    UnkStruct_02039208 t1;
    if (mUnk_e4.x > 0) {
        UnkStruct_02039208 t2 = func_02045bdc(&mUnk_e4, &v2);
        mUnk_104.x = t2.x;
        mUnk_104.y = t2.y;
        mUnk_104.z = t2.z;
    } else {
        UnkStruct_02039208 t3 = func_02045bdc(&mUnk_e4, &v1);
        mUnk_104.x = t3.x;
        mUnk_104.y = t3.y;
        mUnk_104.z = t3.z;
    }
    mUnk_124.x = 0x1400;
    mUnk_124.y = 0x1400;
    mUnk_124.z = 0x1400;
    mUnk_30 = data_ov127_020b1bbc;
}

void UnkStruct_020a04a4::func_ov127_020a2930() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.x = MUL_FIXED12_ROUNDED(mUnk_20 - mUnk_e4.x, 0x100);
    mUnk_f4.y = MUL_FIXED12_ROUNDED(mUnk_24 - mUnk_e4.y, 0x100);
    mUnk_f4.z = MUL_FIXED12_ROUNDED(mUnk_28 - mUnk_e4.z, 0x100);
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    if ((mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x) < 24 && (mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y) < 24) {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        switch (mUnk_2c) {
            case 0:
                func_ov127_020a2614();
                break;
            case 1:
                func_ov127_020a2588();
                break;
            case 2:
                func_ov127_020a2474();
                break;
            case 3:
                func_ov127_020a23a0();
                break;
            case 4:
                func_ov127_020a2064();
                break;
            case 5:
                func_ov127_020a1e5c();
                break;
            case 6:
                func_ov127_020a1bbc();
                break;
            case 7:
                func_ov127_020a1878();
                break;
            case 8:
                func_ov127_020a1688();
                break;
            case 9:
                func_ov127_020a154c();
                break;
            case 10:
                func_ov127_020a13c4();
                break;
            default:
                func_ov127_020a2614();
                break;
        }
        func_ov130_02123270(0x151, mUnk_e4.x + 0x80000);
    }
    func_0204354c(&mUnk_14e, 0, 1);
    if (mUnk_14e == 1) {
        func_ov130_02123270(0x151, mUnk_e4.x + 0x80000);
    }
    if (func_ov127_020a2064_inline(&mUnk_f4) < 0x1000) {
        func_ov127_020a07ec();
    } else {
        func_ov127_020a0560();
    }
}

void UnkStruct_020a04a4::func_ov127_020a2b74(const Unk020a710c *a) {
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    *(Unk020a710c *) this = *a;
    if (((const UnkStruct_020a04a4 *) this)->mUnk_20 > 0) {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        func_ov127_020a2278_inline(&mUnk_e4, &v2);
    } else {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        func_ov127_020a2278_inline(&mUnk_e4, &v1);
    }
    mUnk_14e = 8;
    mUnk_124.x = 0x1400;
    mUnk_124.y = 0x1400;
    mUnk_124.z = 0x1400;
    mUnk_134 = mUnk_00;
    mUnk_140.mUnk_06 = 0;
    mUnk_13c = 0;
    mUnk_30 = data_ov127_020b1b64;
}

void UnkStruct_020a04a4::func_ov127_020a2d48() {
    mUnk_14c = mUnk_14c + 0x200;
    mUnk_f4.x = MUL_FIXED12_ROUNDED(mUnk_20 - mUnk_e4.x, 0x100);
    mUnk_f4.y = MUL_FIXED12_ROUNDED(mUnk_24 - mUnk_e4.y, 0x100);
    mUnk_f4.z = MUL_FIXED12_ROUNDED(mUnk_28 - mUnk_e4.z, 0x100);
    func_ov127_020a2278_inline(&mUnk_e4, &mUnk_f4);
    if ((mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x) < 16 && (mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y) < 16) {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        switch (mUnk_2c) {
            case 0:
                func_ov127_020a2614();
                break;
            case 1:
                func_ov127_020a2588();
                break;
            case 2:
                func_ov127_020a2474();
                break;
            case 3:
                func_ov127_020a23a0();
                break;
            case 4:
                func_ov127_020a2064();
                break;
            case 5:
                func_ov127_020a1e5c();
                break;
            case 6:
                func_ov127_020a1bbc();
                break;
            case 7:
                func_ov127_020a1878();
                break;
            case 8:
                func_ov127_020a1688();
                break;
            case 9:
                func_ov127_020a154c();
                break;
            case 10:
                func_ov127_020a13c4();
                break;
            default:
                func_ov127_020a2614();
                break;
        }
    }
    func_0204354c(&mUnk_14e, 0, 1);
    if (mUnk_14e == 1) {
        func_ov130_02123270(0x151, mUnk_e4.x + 0x80000);
    }
}

void UnkStruct_020a04a4::func_ov127_020a2f54(const Unk020a710c *a) {
    static UnkStruct_02039208 v1(-0x100000, 0, 0);
    static UnkStruct_02039208 v2(0x100000, 0, 0);
    *(Unk020a710c *) this = *a;
    if (((const UnkStruct_020a04a4 *) this)->mUnk_20 > 0) {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        func_ov127_020a2278_inline(&mUnk_e4, &v2);
    } else {
        mUnk_e4.x = mUnk_20;
        mUnk_e4.y = mUnk_24;
        mUnk_e4.z = mUnk_28;
        func_ov127_020a2278_inline(&mUnk_e4, &v1);
    }
    mUnk_124.x = 0x1400;
    mUnk_124.y = 0x1400;
    mUnk_124.z = 0x1400;
    mUnk_134 = mUnk_00;
    mUnk_140.mUnk_06 = 0;
    mUnk_14e = 8;
    mUnk_13c = 0;
    mUnk_30 = data_ov127_020b1b4c;
}

static inline BOOL func_ov127_020a3128_inline(u16 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_020a04a4::func_ov127_020a3128() {
    u16 c;
    NNSG3dResFileHeader *a = func_ov130_02124a00(&data_ov127_020b8670);
    Unk0205a70c *b = func_ov130_021249cc(&data_ov127_020b8668);
    if (!((UnkStruct_ov127_02125378D *) &mUnk_38)->func_ov130_021252a4(a, b, 0, 0, 0)) {
        return 0;
    }
    ((UnkStruct_ov127_02125378D *) &mUnk_38)->func_ov130_021251b0(b, 0, 0, 0x800, 0);
    func_02059f90(mUnk_38.mUnk_58, 2);
    c = data_0208b61c->mUnk_0c;
    if (func_ov127_020a3128_inline(c, 0x15a) || func_ov127_020a3128_inline(c, 360)) {
        func_0205a010(mUnk_38.mUnk_58, 0x63ff);
        func_02059fd0(mUnk_38.mUnk_58, 0x6214);
    }
    func_ov127_020a0adc();
    func_ov127_020a0bf4();
    return 1;
}

UnkStruct_020a04a4::~UnkStruct_020a04a4() {
    func_0204430c(&data_ov127_020b8670);
    func_0204430c(&data_ov127_020b8668);
}

UnkStruct_020a04a4::UnkStruct_020a04a4() {}

void func_ov127_020a32c0(s32 a) {
    s32 b;
    if (a > 0x3000) {
        a = 0x3000;
    }
    b = FX_Sqrt(a);
    data_ov127_020b1c18 = MUL_FIXED12_ROUNDED(b, -0x2400);
    data_ov127_020b1c1c = MUL_FIXED12_ROUNDED(a, 0xe0);
    data_ov127_020b1c0c = MUL_FIXED12_ROUNDED(b, 0x4c00);
    data_ov127_020b1c20 = MUL_FIXED12_ROUNDED(b, 0x200);
    data_ov127_020b1c10 = MUL_FIXED12_ROUNDED(b, 0x180);
    data_ov127_020b1c14 = MUL_FIXED12_ROUNDED(b, 0x5000);
}

void func_ov127_020a3400() {
    s32 i;
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a39cc();
    }
    func_ov127_020a4bf4();
}

void func_ov127_020a3458() {
    s32 i;
    data_ov127_020b8758 = data_ov127_020b8758 + 0x800;
    for (i = 0; i < data_ov127_020b8770; i++) {
        data_ov127_020b8778[i].func_ov127_020a3b14();
    }
    func_ov127_020a4c24();
}

static inline void func_ov127_020a1440_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline s32 func_ov127_020a1878_inline(UnkStruct_02039208 *a) {
    return VEC_Mag(a);
}

void UnkStruct_020a04a4::func_ov127_020a0c10() {
    s32 x;
    s32 y;
    Unk02021bf0 *a;
    Unk02021bf0 *b;
    s32 c;
    UnkStruct_0209ce28 *p;
    u16 d;
    {
        UnkStruct_02039208 t1(mUnk_e4.x, mUnk_e4.y, mUnk_e4.z);
        a = func_02022b64(9, &t1);
    }
    {
        UnkStruct_02039208 t2(mUnk_e4.x, mUnk_e4.y, mUnk_e4.z);
        b = func_02022b64(10, &t2);
    }
    c = (mUnk_134 << 28) >> 16;
    if (a) {
        a->mUnk_70 = c;
    }
    if (b) {
        a->mUnk_70 = c;
    }
    func_02043464(&data_ov127_020b8640, 0, 1);
    func_02043464((s32 *) &data_ov127_020b865c, 0x270f, 1);
    if (data_ov127_020b8634) {
        d = data_0208b61c->mUnk_0c;
        if (mUnk_e4.y > 0) {
            p = (u16) (d + 0xfe99) <= 1 ? data_ov129_021214d4 : data_ov128_0210439c;
            p->func_ov127_0209cf5c(&mUnk_e4, &x, &y);
            y = y - (func_ov127_02099ae0() + 192);
        } else {
            p = (u16) (d + 0xfe99) <= 1 ? data_ov129_021214c4 : data_ov128_0210438c;
            p->func_ov127_0209cf5c(&mUnk_e4, &x, &y);
        }
        y = y - 32;
        if (func_0202334c(d)) {
            func_ov128_020d4e80(x << 12, y << 12, (s16) data_ov127_020b865c);
        }
    }
    func_ov127_020a0bf4();
}

void UnkStruct_020a04a4::func_ov127_020a0de4() {
    s32 a;
    s32 b;
    s32 c;
    if (mUnk_14c < 0x4000) {
        mUnk_14c = mUnk_14c + 0x400;
        a = (u16) mUnk_14c >> 4;
        b = MUL_FIXED12_ROUNDED((data_02080304[a * 2] >> 1) + 0x1000, 0x1400);
        mUnk_124.x = b;
        c = MUL_FIXED12_ROUNDED((data_02080304[a * 2 + 1] >> 1) + 0x800, 0x1400);
        mUnk_124.y = c;
        mUnk_124.z = b;
    } else {
        func_ov130_02123270(0x153, mUnk_e4.x + 0x80000);
        func_ov127_020a0c10();
    }
}

void UnkStruct_020a04a4::func_ov127_020a0ec4() {
    s32 x;
    s32 y;
    mUnk_14c = 0;
    func_ov130_02123270(0x154, mUnk_e4.x + 0x80000);
    if ((u16) (data_0208b61c->mUnk_0c + 0xfe99) <= 1) {
        data_ov129_021214c4->func_ov127_0209cf5c(&mUnk_e4, &x, &y);
        UnkStruct_020391e8 t(x << 12, y << 12);
        t.func_ov129_020e5ab4(mUnk_150, 1);
    }
    mUnk_30 = data_ov127_020b1b5c;
}

static inline void func_ov127_020a0f94_inline(UnkStruct_02039208 *a, Vec3 *b) {
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
}

void UnkStruct_020a04a4::func_ov127_020a0f94() {
    BOOL a;
    BOOL b;
    s32 c;
    s32 m;
    s32 n;
    UnkStruct_0209fd28 *q;
    s32 i;
    UnkStruct_02039208 *p;
    if (mUnk_13c) {
        func_02043464(&mUnk_104.x, mUnk_e4.x, 0x1000);
        func_02043464(&mUnk_104.y, mUnk_e4.y, 0x1000);
    }
    a = func_02043464(&mUnk_e4.x, mUnk_104.x, mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x);
    b = func_02043464(&mUnk_e4.y, mUnk_104.y, mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y);
    if (a) {
        mUnk_f4.x = 0;
    }
    if (b) {
        mUnk_f4.y = 0;
    }
    if (a && b && func_020433f8(&mUnk_140.mUnk_06, 0, 0x200) && func_0204354c(&mUnk_14e, 0, 1)) {
        UnkStruct_02039208 e;
        q = 0;
        m = 0x20000;
        for (i = 0; i < data_ov127_020b8630; i++) {
            if (data_ov127_020b8714[i]->func_v2()) {
                p = data_ov127_020b8714[i]->func_v0();
                UnkStruct_02039208 u1;
                u1.x = p->x;
                u1.y = p->y;
                u1.z = p->z;
                UnkStruct_02039208 v1 = func_02045b90(&mUnk_e4, &u1);
                p = data_ov127_020b8714[i]->func_v1();
                UnkStruct_02039208 u2;
                u2.x = p->x;
                u2.y = p->y;
                u2.z = p->z;
                if (u2.func_020458b0()) {
                    UnkStruct_02039208 w;
                    c = VEC_DotProduct((Vec3 *) ((u8 *) &u2 + 4), &v1);
                    if (c > 0) {
                        func_ov127_020a0f94_inline(&w, (Vec3 *) &func_02045bdc(&u1, (Vec3 *) &u2.func_02045b24(c).x).x);
                        n = mUnk_e4.func_020459fc(&w);
                        if (n < m) {
                            m = n;
                            q = data_ov127_020b8714[i];
                            e.x = w.x;
                            e.y = w.y;
                            e.z = w.z;
                        }
                    }
                }
            }
        }
        if (q) {
            UnkStruct_02039208 f = func_02045b90(&mUnk_e4, &e);
            if (!f.func_020458b0()) {
                f.x = 0x1000;
                f.y = 0;
                f.z = 0;
            }
            func_ov127_020a0f94_inline(&mUnk_104,
                                       (Vec3 *) &func_02045bdc(&mUnk_e4, (Vec3 *) &f.func_02045b24(0x40000).x).x);
            c = mUnk_104.x;
            if (c < -0x68000) {
                c = -0x68000;
            } else if (c > 0x68000) {
                c = 0x68000;
            }
            mUnk_104.x = c;
            c = mUnk_104.y;
            if (c < -0xa8000) {
                c = -0xa8000;
            } else if (c > 0xa0000) {
                c = 0xa0000;
            }
            mUnk_104.y = c;
            UnkStruct_02039208 k = func_02045b90(&mUnk_104, &mUnk_e4);
            c = VEC_Mag((Vec3 *) &mUnk_04);
            if (k.func_020458b0()) {
                func_ov127_020a0f94_inline(&mUnk_f4, (Vec3 *) &k.func_02045b24(c).x);
            } else {
                c = MUL_FIXED12_ROUNDED(c, 0xb50);
                mUnk_f4.x = c;
                mUnk_f4.y = c;
            }
            mUnk_14e = ((func_0200e6a4() * 45) >> 12) + 15;
        }
    } else {
        c = mUnk_104.x - mUnk_e4.x;
        if (c > 0) {
            func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
        } else if (c < 0) {
            func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
        }
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a13c4() {
    mUnk_140.mUnk_06 = 0;
    mUnk_14e = ((func_0200e6a4() * 45) >> 12) + 15;
    mUnk_104.x = mUnk_e4.x;
    mUnk_104.y = mUnk_e4.y;
    mUnk_104.z = mUnk_e4.z;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_30 = data_ov127_020b1b7c;
}

void UnkStruct_020a04a4::func_ov127_020a1440() {
    s32 a;
    s32 b;
    a = mUnk_f4.x;
    if (a < 0 && mUnk_e4.x < -0x68000) {
        mUnk_f4.y = a;
        mUnk_f4.x = 0;
    } else if (a > 0 && mUnk_e4.x > 0x68000) {
        mUnk_f4.y = a;
        mUnk_f4.x = 0;
    }
    b = mUnk_f4.y;
    if (b < 0 && mUnk_e4.y < -0xc8000) {
        mUnk_f4.x = -b;
        mUnk_f4.y = 0;
    } else if (b > 0 && mUnk_e4.y > -0x20000) {
        mUnk_f4.x = -b;
        mUnk_f4.y = 0;
    }
    func_ov127_020a1440_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a154c() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_30 = data_ov127_020b1b84;
}

void UnkStruct_020a04a4::func_ov127_020a158c() {
    s32 a;
    s32 b;
    a = mUnk_f4.x;
    if (a < 0 && mUnk_e4.x < -0x68000) {
        mUnk_f4.y = -a;
        mUnk_f4.x = 0;
    } else if (a > 0 && mUnk_e4.x > 0x68000) {
        mUnk_f4.y = -a;
        mUnk_f4.x = 0;
    }
    b = mUnk_f4.y;
    if (b < 0 && mUnk_e4.y < 0x20000) {
        mUnk_f4.x = b;
        mUnk_f4.y = 0;
    } else if (b > 0 && mUnk_e4.y > 0xc0000) {
        mUnk_f4.x = b;
        mUnk_f4.y = 0;
    }
    func_ov127_020a1440_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1688() {
    mUnk_140.mUnk_06 = 0;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_30 = data_ov127_020b1b8c;
}

void UnkStruct_020a04a4::func_ov127_020a16c8() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.x, mUnk_104.x, mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x);
    b = func_02043464(&mUnk_e4.y, mUnk_104.y, mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y);
    if (a && b && mUnk_104.y == mUnk_18) {
        mUnk_104.x = mUnk_14;
        mUnk_104.y = mUnk_1c;
        {
            UnkStruct_02039208 t1 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t1.x;
            mUnk_f4.y = t1.y;
            mUnk_f4.z = t1.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.y == mUnk_1c) {
        mUnk_104.x = mUnk_10;
        mUnk_104.y = mUnk_18;
        {
            UnkStruct_02039208 t2 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t2.x;
            mUnk_f4.y = t2.y;
            mUnk_f4.z = t2.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1878() {
    s32 a;
    s32 b;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_138 = func_ov127_020a1878_inline(&mUnk_f4);
    mUnk_140.mUnk_06 = 0;
    UnkStruct_02039208 t1(mUnk_14, mUnk_1c, 0);
    UnkStruct_02039208 t2(mUnk_10, mUnk_18, 0);
    {
        UnkStruct_02039208 t3 = func_02045b90(&t1, &mUnk_e4);
        a = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    {
        UnkStruct_02039208 t4 = func_02045b90(&t2, &mUnk_e4);
        b = VEC_Mag((Vec3 *) ((u8 *) &t4 + 4));
    }
    if (b < a) {
        mUnk_104.x = t1.x;
        mUnk_104.y = t1.y;
        mUnk_104.z = t1.z;
    } else {
        mUnk_104.x = t2.x;
        mUnk_104.y = t2.y;
        mUnk_104.z = t2.z;
    }
    {
        UnkStruct_02039208 t5 = func_02045b90(&mUnk_104, &mUnk_e4);
        mUnk_f4.x = t5.x;
        mUnk_f4.y = t5.y;
        mUnk_f4.z = t5.z;
    }
    if (!mUnk_f4.func_020458b0()) {
        mUnk_f4.x = mUnk_04;
        mUnk_f4.y = mUnk_08;
        mUnk_f4.z = mUnk_0c;
    } else {
        mUnk_f4.func_02045abc(mUnk_138);
    }
    mUnk_30 = data_ov127_020b1b54;
}

void UnkStruct_020a04a4::func_ov127_020a1a0c() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.x, mUnk_104.x, mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x);
    b = func_02043464(&mUnk_e4.y, mUnk_104.y, mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y);
    if (a && b && mUnk_104.y == mUnk_18) {
        mUnk_104.x = mUnk_10;
        mUnk_104.y = mUnk_1c;
        {
            UnkStruct_02039208 t1 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t1.x;
            mUnk_f4.y = t1.y;
            mUnk_f4.z = t1.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.y == mUnk_1c) {
        mUnk_104.x = mUnk_14;
        mUnk_104.y = mUnk_18;
        {
            UnkStruct_02039208 t2 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t2.x;
            mUnk_f4.y = t2.y;
            mUnk_f4.z = t2.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1bbc() {
    s32 a;
    s32 b;
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_138 = func_ov127_020a1878_inline(&mUnk_f4);
    mUnk_140.mUnk_06 = 0;
    UnkStruct_02039208 t1(mUnk_10, mUnk_1c, 0);
    UnkStruct_02039208 t2(mUnk_14, mUnk_18, 0);
    {
        UnkStruct_02039208 t3 = func_02045b90(&t1, &mUnk_e4);
        a = VEC_Mag((Vec3 *) ((u8 *) &t3 + 4));
    }
    {
        UnkStruct_02039208 t4 = func_02045b90(&t2, &mUnk_e4);
        b = VEC_Mag((Vec3 *) ((u8 *) &t4 + 4));
    }
    if (b < a) {
        mUnk_104.x = t1.x;
        mUnk_104.y = t1.y;
        mUnk_104.z = t1.z;
    } else {
        mUnk_104.x = t2.x;
        mUnk_104.y = t2.y;
        mUnk_104.z = t2.z;
    }
    {
        UnkStruct_02039208 t5 = func_02045b90(&mUnk_104, &mUnk_e4);
        mUnk_f4.x = t5.x;
        mUnk_f4.y = t5.y;
        mUnk_f4.z = t5.z;
    }
    if (!mUnk_f4.func_020458b0()) {
        mUnk_f4.x = mUnk_04;
        mUnk_f4.y = mUnk_08;
        mUnk_f4.z = mUnk_0c;
    } else {
        mUnk_f4.func_02045abc(mUnk_138);
    }
    mUnk_30 = data_ov127_020b1b3c;
}

void UnkStruct_020a04a4::func_ov127_020a1d50() {
    s32 a;
    s32 b;
    a = mUnk_f4.x;
    if (a < 0 && mUnk_e4.x < mUnk_20 + mUnk_10) {
        mUnk_f4.x = -a;
    } else if (a > 0 && mUnk_e4.x > mUnk_20 + mUnk_14) {
        mUnk_f4.x = -a;
    }
    b = mUnk_f4.y;
    if (b < 0 && mUnk_e4.y < mUnk_24 + mUnk_18) {
        mUnk_f4.y = -b;
    } else if (b > 0 && mUnk_e4.y > mUnk_24 + mUnk_1c) {
        mUnk_f4.y = -b;
    }
    func_ov127_020a1440_inline(&mUnk_e4, &mUnk_f4);
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

void UnkStruct_020a04a4::func_ov127_020a1e5c() {
    mUnk_f4.x = mUnk_04;
    mUnk_f4.y = mUnk_08;
    mUnk_f4.z = mUnk_0c;
    mUnk_30 = data_ov127_020b1b34;
}

void UnkStruct_020a04a4::func_ov127_020a1e90() {
    BOOL a;
    BOOL b;
    a = func_02043464(&mUnk_e4.x, mUnk_104.x, mUnk_f4.x < 0 ? -mUnk_f4.x : mUnk_f4.x);
    b = func_02043464(&mUnk_e4.y, mUnk_104.y, mUnk_f4.y < 0 ? -mUnk_f4.y : mUnk_f4.y);
    if (a && b && mUnk_104.y == mUnk_18) {
        if (mUnk_f4.x > 0) {
            mUnk_104.x = mUnk_14;
            mUnk_104.y = mUnk_1c;
        } else {
            mUnk_104.x = mUnk_10;
            mUnk_104.y = mUnk_1c;
        }
        {
            UnkStruct_02039208 t1 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t1.x;
            mUnk_f4.y = t1.y;
            mUnk_f4.z = t1.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    } else if (a && b && mUnk_104.y == mUnk_1c) {
        mUnk_104.x = (mUnk_10 + mUnk_14) >> 1;
        mUnk_104.y = mUnk_18;
        {
            UnkStruct_02039208 t2 = func_02045b90(&mUnk_104, &mUnk_e4);
            mUnk_f4.x = t2.x;
            mUnk_f4.y = t2.y;
            mUnk_f4.z = t2.z;
        }
        { UnkStruct_02039208 u = mUnk_f4.func_02045908(); }
        mUnk_f4.func_02045abc(mUnk_138);
        mUnk_14c = 0;
    }
    if (mUnk_f4.x > 0) {
        func_020433f8(&mUnk_140.mUnk_06, 0x3000, 0x200);
    } else {
        func_020433f8(&mUnk_140.mUnk_06, -0x3000, 0x200);
    }
    func_ov127_020a07ec();
}

BOOL func_ov127_0209fd4c() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (!(data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1bc4)) {
            return 0;
        }
    }
    return 1;
}

void func_ov127_0209fdd4() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a2738();
    }
}

void func_ov127_0209fe2c() {
    s32 i;
    s32 a;
    s32 b;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1b74) {
            a = (func_0200e6a4() * 9) >> 12;
            b = (func_0200e6a4() << 1) >> 12;
            data_ov127_020b8664[i].func_ov127_020a2b74(&data_ov127_020a710c[a][b]);
            func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
            return;
        }
    }
}

void func_ov127_0209ff10() {
    s32 i;
    s32 a;
    s32 b;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1b44) {
            a = (func_0200e6a4() * 9) >> 12;
            b = (func_0200e6a4() * 5) >> 12;
            data_ov127_020b8664[i].func_ov127_020a2b74(&data_ov127_020a7cdc[a][b]);
            func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
            return;
        }
    }
}

void func_ov127_0209fff8() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a0b30();
    }
}

static inline void func_ov127_020a0050_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_020a0050_inlineB(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

void func_ov127_020a0050() {
    s32 i;
    s32 j;
    s32 k;
    UnkStruct_02039208 *a;
    UnkStruct_02039208 *b;
    s32 l;
    UnkStruct_02039208 *c;
    UnkStruct_020a04a4 *q;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a0bb0();
    }

    for (j = 0; j < data_ov127_020b8660; j++) {
        data_ov127_020b8664[j].mUnk_13c = 0;
    }

    for (k = 0; k < data_ov127_020b8660; k++) {
        if (!data_ov127_020b8664[k].func_ov127_020a04a4()) {
            continue;
        }
        a = &data_ov127_020b8664[k].mUnk_e4;
        b = &data_ov127_020b8664[k].mUnk_f4;
        for (l = k + 1; l < data_ov127_020b8660; l++) {
            if (data_ov127_020b8664[l].func_ov127_020a04a4()) {
                q = &data_ov127_020b8664[l];
                c = &data_ov127_020b8664[l].mUnk_e4;
                UnkStruct_02039208 d1 = func_02045b90(a, (Vec3 *) (&c->x));
                UnkStruct_02039208 d2 = func_02045b90(b, (Vec3 *) (&q->mUnk_f4.x));
                if (VEC_Mag((Vec3 *) ((u8 *) (&d1) + 4)) < 0x12000 && VEC_Mag((Vec3 *) ((u8 *) (&d2) + 4)) < 0x100 &&
                    ((&d1))->func_020458b0()) {
                    func_ov127_020a0050_inline(a, (Vec3 *) (&d1.x));
                    func_ov127_020a0050_inlineB(c, (Vec3 *) (&d1.x));
                    data_ov127_020b8664[k].mUnk_13c = 1;
                    data_ov127_020b8664[l].mUnk_13c = 1;
                }
            }
        }
    }
}

void func_ov127_020a027c(void *a, s32 b) {
    s32 i;
    s32 j;
    s32 c;
    s32 d;
    s32 n = data_ov127_020b8660;
    data_ov127_020b8650 = b;
    data_ov127_020b8654 = a;
    data_ov127_020b8640 = n;
    data_ov127_020b865c = 0;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (i < 3) {
            data_ov127_020b8664[i].mUnk_14c = 0;
            data_ov127_020b8664[i].func_ov127_020a2f54(&data_ov127_020a746c[data_ov127_020b8650][i]);
            data_ov127_020b8664[i].func_ov127_020a0adc();
        } else {
            c = (func_0200e6a4() << 2) >> 12;
            d = (func_0200e6a4() << 2) >> 12;
            for (j = 0; j < i - 3; j++) {
                if (c == data_ov127_020b86d8[j]) {
                    c = (func_0200e6a4() << 2) >> 12;
                    j = 0;
                }
            }
            data_ov127_020b86d8[i - 3] = c;
            data_ov127_020b8664[i].mUnk_14c = 0;
            data_ov127_020b8664[i].func_ov127_020a2f54(&data_ov127_020a6e0c[c][d]);
            data_ov127_020b8664[i].func_ov127_020a0adc();
        }
    }
}

BOOL UnkStruct_020a04a4::func_ov127_020a0414(s32 b) {
    s32 i;
    data_ov127_020b8634 = 0;
    data_ov127_020b8660 = b;
    data_ov127_020b8640 = b;
    data_ov127_020b8664 = this;
    data_ov127_020b8630 = 0;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (!data_ov127_020b8664[i].func_ov127_020a3128()) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_020a04a4::func_ov127_020a04a4() {
    BOOL a = 0;
    BOOL b = mUnk_30 != data_ov127_020b1ba4;
    if (b) {
        BOOL c = 1;
        BOOL d = mUnk_30 != data_ov127_020b1bac;
        if (!d) {
            if (mUnk_140.mUnk_06 != 0) {
                c = 0;
            }
        }
        if (c) {
            a = 1;
        }
    }
    return a;
}

void UnkStruct_020a04a4::func_ov127_020a0560() {
    UnkStruct_0209fd28 *p;
    s32 a;
    s32 i;
    s32 m;
    a = (((s64) mUnk_134 * 0x12000 + 0x800) >> 12);
    for (i = 0; i < data_ov127_020b8630; i++) {
        if (!data_ov127_020b8714[i]->func_v2()) {
            continue;
        }
        UnkStruct_02039208 d1 = func_02045b90(data_ov127_020b8714[i]->func_v0(), &mUnk_e4);
        d1.y = d1.y - (a >> 1);
        if (d1.y < 0) {
            if (d1.y > -0x18000) {
                d1.y = 0;
            } else {
                d1.y = d1.y + 0x18000;
            }
        } else if (d1.x > 0x2000) {
            d1.x = d1.x - 0x2000;
        } else if (d1.x < -0x2000) {
            d1.x = d1.x + 0x2000;
        } else {
            d1.x = 0;
        }
        UnkStruct_02039208 d2 = func_02045b90(data_ov127_020b8714[i]->func_v1(), &mUnk_f4);
        m = VEC_Mag(&func_02045bdc(&d1, &d2));
        if (m <= a) {
            if (!d1.func_020458b0()) {
                data_ov127_020b8714[i]->mUnk_14 = 1;
                p = ((data_ov127_020b8714)[i]);
                p->mUnk_04.x = mUnk_e4.x;
                p->mUnk_04.y = mUnk_e4.y;
                p->mUnk_04.z = mUnk_e4.z;
                mUnk_150 = data_ov127_020b8714[i]->func_v3();
                func_ov127_020a0ec4();
            }
            UnkStruct_02039208 d4(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) ((u8 *) &d4 + 4), &d1) > 0 && d2.y < 0) {
                data_ov127_020b8714[i]->mUnk_14 = 1;
                p = (data_ov127_020b8714[i]);
                p->mUnk_04.x = mUnk_e4.x;
                p->mUnk_04.y = mUnk_e4.y;
                p->mUnk_04.z = mUnk_e4.z;
                mUnk_150 = data_ov127_020b8714[i]->func_v3();
                func_ov127_020a0ec4();
                return;
            }
        }
    }
}

void UnkStruct_020a04a4::func_ov127_020a07ec() {
    UnkStruct_0209fd28 *p;
    s32 j;
    s32 a;
    s32 i;
    s32 m;
    a = (((s64) mUnk_134 * 0x12000 + 0x800) >> 12);
    for (i = 0; i < data_ov127_020b8630; i++) {
        if (func_0200eb10(data_020887f0) & 1) {
            j = i;
        } else {
            j = data_ov127_020b8630 - i - 1;
        }
        if (!data_ov127_020b8714[j]->func_v2()) {
            continue;
        }
        UnkStruct_02039208 d1 = func_02045b90(data_ov127_020b8714[j]->func_v0(), &mUnk_e4);
        d1.y = d1.y - (a >> 1);
        if (d1.y < 0) {
            if (d1.y > -0x18000) {
                d1.y = 0;
            } else {
                d1.y = d1.y + 0x18000;
            }
        } else if (d1.x > 0x2000) {
            d1.x = d1.x - 0x2000;
        } else if (d1.x < -0x2000) {
            d1.x = d1.x + 0x2000;
        } else {
            d1.x = 0;
        }
        UnkStruct_02039208 d2 = func_02045b90(data_ov127_020b8714[j]->func_v1(), &mUnk_f4);
        m = VEC_Mag(&func_02045bdc(&d1, &d2));
        if (m <= a) {
            if (!d1.func_020458b0()) {
                data_ov127_020b8714[j]->mUnk_14 = 1;
                p = ((data_ov127_020b8714)[j]);
                p->mUnk_04.x = mUnk_e4.x;
                p->mUnk_04.y = mUnk_e4.y;
                p->mUnk_04.z = mUnk_e4.z;
                mUnk_150 = data_ov127_020b8714[j]->func_v3();
                func_ov127_020a0ec4();
                return;
            }
            UnkStruct_02039208 d4(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) ((u8 *) &d4 + 4), &d1) > 0) {
                data_ov127_020b8714[j]->mUnk_14 = 1;
                p = ((data_ov127_020b8714)[j]);
                p->mUnk_04.x = mUnk_e4.x;
                p->mUnk_04.y = mUnk_e4.y;
                p->mUnk_04.z = mUnk_e4.z;
                mUnk_150 = ((data_ov127_020b8714)[j])->func_v3();
                func_ov127_020a0ec4();
                return;
            }
            data_ov127_020b8714[j]->mUnk_14 = 2;
            p = ((data_ov127_020b8714)[j]);
            p->mUnk_04.x = mUnk_e4.x;
            p->mUnk_04.y = mUnk_e4.y;
            p->mUnk_04.z = mUnk_e4.z;
        }
    }
}

void UnkStruct_020a04a4::func_ov127_020a0adc() {
    func_02044814(&data_0208b6e8, mUnk_e4.x, mUnk_e4.y, mUnk_e4.z);
    func_02044888(&data_0208b6e8, mUnk_140.mUnk_06);
    mUnk_38.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020a04a4::func_ov127_020a0b30() {
    if (mUnk_30 == data_ov127_020b1b9c) {
        return;
    }
    UnkStruct_02039208 t = mUnk_124.func_02045b24(mUnk_134);
    mUnk_38.func_v3(&t);
}

void UnkStruct_020a04a4::func_ov127_020a0bb0() {
    (this->*mUnk_30)();
    mUnk_c8.func_0201feb8();
    func_ov127_020a0adc();
}

void UnkStruct_020a04a4::func_ov127_020a0bf0() {}

void UnkStruct_020a04a4::func_ov127_020a0bf4() {
    mUnk_30 = data_ov127_020b1b6c;
}

s32 UnkStruct_0209fd28::func_v3() {
    return 0;
}

UnkStruct_0209fd28::UnkStruct_0209fd28() {
    mUnk_14 = 0;
}

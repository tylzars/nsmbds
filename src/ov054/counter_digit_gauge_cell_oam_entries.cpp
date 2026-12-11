#include "ov054/counter_digit_gauge_cell_oam_entries.h"

extern "C" OamSourceEntry gCourseValueDigit9Entry = {0x80f8, 0xffff0044};
extern "C" OamSourceEntry gCounterDigit3Entry = {0x80f8, 0xffff0003};
extern "C" OamSourceEntry gCounterDigit4Entry = {0x80f8, 0xffff0004};
extern "C" OamSourceEntry gCourseValueDigit8Entry = {0x80f8, 0xffff0054};
extern "C" OamSourceEntry gCounterDigit0Entry = {0x80f8, 0xffff0000};
extern "C" OamSourceEntry gCounterDigit5Entry = {0x80f8, 0xffff0005};
extern "C" OamSourceEntry gCounterDigit6Entry = {0x80f8, 0xffff0006};
extern "C" OamSourceEntry gCounterDigit7Entry = {0x80f8, 0xffff0007};
extern "C" OamSourceEntry gCounterDigit8Entry = {0x80f8, 0xffff0008};
extern "C" OamSourceEntry gCounterDigit9Entry = {0x80f8, 0xffff0009};
extern "C" OamSourceEntry gCourseValueDigit3Entry = {0x80f8, 0xffff004f};
extern "C" OamSourceEntry gCellTilePartial15Entry = {0x81f040f8, 0xffff1038};
extern "C" OamSourceEntry gCounterDigitEntryList12 = {0x81f000f0, 0xffff500d};
extern "C" OamSourceEntry gCounterDigitEntryList13 = {0x1f800f8, 0xffff0011};
extern "C" OamSourceEntry gCounterDigitEntryList14 = {0x1f800f8, 0xffff0011};
extern "C" OamSourceEntry gCellTilePartial17Entry = {0x81f040f8, 0xffff103c};
extern "C" OamSourceEntry gCounterDigitEntryList16 = {0x1f800f8, 0xffff0011};
extern "C" OamSourceEntry gCounterDigitEntryList17 = {0x1f800f8, 0xffff0011};
extern "C" OamSourceEntry gCellTilePartial19Entry = {0x81f040f8, 0xffff1040};
extern "C" OamSourceEntry gCellTileEmptyEntry = {0x81f040f8, 0xffff101a};
extern "C" OamSourceEntry gCellTilePartial1Entry = {0x81f040f8, 0xffff101c};
extern "C" OamSourceEntry gCellTilePartial2Entry = {0x81f040f8, 0xffff101e};
extern "C" OamSourceEntry gCellTilePartial3Entry = {0x81f040f8, 0xffff1020};
extern "C" OamSourceEntry gCellTilePartial4Entry = {0x81f040f8, 0xffff1022};
extern "C" OamSourceEntry gCellTilePartial5Entry = {0x81f040f8, 0xffff1024};
extern "C" OamSourceEntry gCellTilePartial6Entry = {0x81f040f8, 0xffff1026};
extern "C" OamSourceEntry gCellTilePartial7Entry = {0x81f040f8, 0xffff1028};
extern "C" OamSourceEntry gCellTilePartial8Entry = {0x81f040f8, 0xffff102a};
extern "C" OamSourceEntry gCellTilePartial9Entry = {0x81f040f8, 0xffff102c};
extern "C" OamSourceEntry gCellTilePartial10Entry = {0x81f040f8, 0xffff102e};
extern "C" OamSourceEntry gCellTilePartial11Entry = {0x81f040f8, 0xffff1030};
extern "C" OamSourceEntry gCellTilePartial12Entry = {0x81f040f8, 0xffff1032};
extern "C" OamSourceEntry gCellTilePartial13Entry = {0x81f040f8, 0xffff1034};
extern "C" OamSourceEntry gCellTilePartial14Entry = {0x81f040f8, 0xffff1036};
extern "C" OamSourceEntry gCounterDigit1Entry = {0x80f8, 0xffff0001};
extern "C" OamSourceEntry gCellTilePartial16Entry = {0x81f040f8, 0xffff103a};
extern "C" OamSourceEntry gCourseValueDigit4Entry = {0x80f8, 0xffff0050};
extern "C" OamSourceEntry gCellTilePartial18Entry = {0x81f040f8, 0xffff103e};
extern "C" OamSourceEntry gCourseValueDigit5Entry = {0x80f8, 0xffff0051};
extern "C" OamSourceEntry gCellTileFullEntry = {0x81f040f8, 0xffff3042};
extern "C" OamSourceEntry gCourseValueDigit6Entry = {0x80f8, 0xffff0052};
extern "C" OamSourceEntry gCourseValueDigit7Entry = {0x80f8, 0xffff0053};
extern "C" OamSourceEntry gCourseValueDigit0Entry = {0x80f8, 0xffff004c};
extern "C" OamSourceEntry gCourseValueDigit1Entry = {0x80f8, 0xffff004d};
extern "C" OamSourceEntry gCourseValueDigit2Entry = {0x80f8, 0xffff004e};
extern "C" OamSourceEntry gCounterDigit2Entry = {0x80f8, 0xffff0002};
extern "C" OamSourceEntry gCourseValueTwoDigitEntries[3] = {
    {0x1a8000, 0x44}, {0x128000, 0x44}, {0x40000000, 0xffff0045}};
extern "C" OamSourceEntry gCourseValueSkipCountEntries[4] = {
    {0x801c0000, 0x500d}, {0x80004008, 0x6046}, {0x803b4008, 0x6048}, {0x805b4008, 0xffff604a}};
extern "C" OamSourceEntry gCoinDigitEntries[4] = {
    {0xe80f8, 9}, {0x680f8, 9}, {0x41f600f8, 0xa}, {0x41e900f8, 0xffff300b}};
extern "C" OamSourceEntry gGaugeAnchorEntries[4] = {
    {0x901f00f0, 0x6012}, {0x800000f0, 0x6016}, {0x81e000f0, 0x6016}, {0x81c200f0, 0xffff6012}};
extern "C" OamSourceEntry gCourseValueThreeDigitEntries[4] = {
    {0x228000, 0x44}, {0x1a8000, 0x44}, {0x128000, 0x44}, {0x40000000, 0xffff0045}};
extern "C" OamSourceEntry gSecondsDigitEntries[4] = {
    {0xc80f8, 3}, {0x480f8, 3}, {0x1fc80f8, 3}, {0x41ec00f8, 0xffff600c}};
extern "C" OamSourceEntry gGaugeCellEntries[5] = {
    {0x81c340f8, 0x101a}, {0x81da40f8, 0x101a}, {0x81f140f8, 0x101a}, {0x800840f8, 0x101a}, {0x801f40f8, 0xffff101a}};
extern "C" OamSourceEntry *gCounterDigitEntryLists[53] = {&gCounterDigit0Entry,
                                                          &gCounterDigit1Entry,
                                                          &gCounterDigit2Entry,
                                                          &gCounterDigit3Entry,
                                                          &gCounterDigit4Entry,
                                                          &gCounterDigit5Entry,
                                                          &gCounterDigit6Entry,
                                                          &gCounterDigit7Entry,
                                                          &gCounterDigit8Entry,
                                                          &gCounterDigit9Entry,
                                                          gCoinDigitEntries,
                                                          gSecondsDigitEntries,
                                                          &gCounterDigitEntryList12,
                                                          &gCounterDigitEntryList13,
                                                          &gCounterDigitEntryList14,
                                                          gGaugeAnchorEntries,
                                                          &gCounterDigitEntryList16,
                                                          &gCounterDigitEntryList17,
                                                          gGaugeCellEntries,
                                                          &gCellTileEmptyEntry,
                                                          &gCellTilePartial1Entry,
                                                          &gCellTilePartial2Entry,
                                                          &gCellTilePartial3Entry,
                                                          &gCellTilePartial4Entry,
                                                          &gCellTilePartial5Entry,
                                                          &gCellTilePartial6Entry,
                                                          &gCellTilePartial7Entry,
                                                          &gCellTilePartial8Entry,
                                                          &gCellTilePartial9Entry,
                                                          &gCellTilePartial10Entry,
                                                          &gCellTilePartial11Entry,
                                                          &gCellTilePartial12Entry,
                                                          &gCellTilePartial13Entry,
                                                          &gCellTilePartial14Entry,
                                                          &gCellTilePartial15Entry,
                                                          &gCellTilePartial16Entry,
                                                          &gCellTilePartial17Entry,
                                                          &gCellTilePartial18Entry,
                                                          &gCellTilePartial19Entry,
                                                          &gCellTileFullEntry,
                                                          gCourseValueThreeDigitEntries,
                                                          gCourseValueTwoDigitEntries,
                                                          gCourseValueSkipCountEntries,
                                                          &gCourseValueDigit0Entry,
                                                          &gCourseValueDigit1Entry,
                                                          &gCourseValueDigit2Entry,
                                                          &gCourseValueDigit3Entry,
                                                          &gCourseValueDigit4Entry,
                                                          &gCourseValueDigit5Entry,
                                                          &gCourseValueDigit6Entry,
                                                          &gCourseValueDigit7Entry,
                                                          &gCourseValueDigit8Entry,
                                                          &gCourseValueDigit9Entry};

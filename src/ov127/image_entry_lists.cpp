#include "ov127/data_ov127.h"
#include "ov127/image_entry_lists.h"

s32 gImageOpponentSecondFrameEntries[4] = {-0x4e077f08, 4, 0x71f800e8, -0xff7c};
s32 gImageSecondFrameEntries[4] = {-0x7e077f18, 4, 0x41f80008, -0xff7c};
s32 gImageFirstFrameEntries[4] = {-0x7e0fff18, 0, -0x7e0fbff8, -0xff80};
s32 gImageOpponentFirstFrameEntries[4] = {-0x4e0fff08, 0, -0x4e0fbf18, -0xff80};
s32 gImageThirdFrameEntries[4] = {0x41fc80e8, 0x11f, 0x1fc8008, -0xfe61};
s32 gImageOpponentThirdFrameEntries[4] = {0x71fc80f8, 0x11f, 0x31fc80e8, -0xfe61};
s32 gImageEntryList6[6] = {-0x7e077f10, 0x2010, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList7[6] = {-0x7e0fff10, 0x1012, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList8[6] = {-0x7e077f10, 0x1016, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList9[6] = {-0x7e0fff10, 0x1018, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList10[6] = {-0x7e087f10, 0x101c, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList11[6] = {-0x7e10ff10, 0x1086, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList14[6] = {-0x7e077f10, 0x2090, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList13[6] = {-0x7e0fff10, 0x208c, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList5[6] = {-0x7e0fff10, 0x200c, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList4[6] = {-0x7e077f10, 0x200a, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList33[6] = {-0x4e067f10, 0x101c, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList16[6] = {-0x7e077f10, 0x2096, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList15[6] = {-0x7e0fff10, 0x2092, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList19[6] = {-0x7e0fff10, 0x2109, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList20[6] = {-0x7e077f10, 0x201e, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList21[6] = {-0x7e0fff10, 0x110d, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList22[6] = {-0x7e087f10, 0x109e, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList41[6] = {-0x4e067f10, 0x109c, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList32[6] = {-0x4e0fff10, 0x1018, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList31[6] = {-0x4e077f10, 0x1016, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList45[6] = {-0x4e067f10, 0x109e, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList27[6] = {-0x4e077f10, 0x200a, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList40[6] = {-0x4e0fff10, 0x1098, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList28[6] = {-0x4e0fff10, 0x200c, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList12[6] = {-0x7e087f10, 0x108a, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList3[6] = {-0x7e0fff10, 0x2006, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList39[6] = {-0x4e077f10, 0x2096, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList44[6] = {-0x4e0fff10, 0x110d, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList38[6] = {-0x4e0fff10, 0x2092, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList35[6] = {-0x4e067f10, 0x108a, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList36[6] = {-0x4e0fff10, 0x208c, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList29[6] = {-0x4e077f10, 0x2010, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList17[6] = {-0x7e0fff10, 0x1098, -0x7e0fff18, 0x112, -0x7e0fbff8, -0xfe6e};
s32 gImageEntryList18[6] = {-0x7e087f10, 0x109c, -0x7e077f18, 0x116, 0x41f80008, -0xfe6a};
s32 gImageEntryList43[6] = {-0x4e077f10, 0x201e, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList37[6] = {-0x4e077f10, 0x2090, -0x4e077f08, 0x116, 0x71f800e8, -0xfe6a};
s32 gImageEntryList30[6] = {-0x4e0fff10, 0x1012, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList34[6] = {-0x4e0eff10, 0x1086, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList26[6] = {-0x4e0fff10, 0x2006, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
s32 gImageEntryList42[6] = {-0x4e0fff10, 0x2109, -0x4e0fff08, 0x112, -0x4e0fbf18, -0xfe6e};
ImageEntryLists gImageEntryLists = {gImageFirstFrameEntries,
                                    gImageSecondFrameEntries,
                                    gImageThirdFrameEntries,
                                    gImageEntryList3,
                                    gImageEntryList4,
                                    gImageEntryList5,
                                    gImageEntryList6,
                                    gImageEntryList7,
                                    gImageEntryList8,
                                    gImageEntryList9,
                                    gImageEntryList10,
                                    gImageEntryList11,
                                    gImageEntryList12,
                                    gImageEntryList13,
                                    gImageEntryList14,
                                    gImageEntryList15,
                                    gImageEntryList16,
                                    gImageEntryList17,
                                    gImageEntryList18,
                                    gImageEntryList19,
                                    gImageEntryList20,
                                    gImageEntryList21,
                                    gImageEntryList22,
                                    gImageOpponentFirstFrameEntries,
                                    gImageOpponentSecondFrameEntries,
                                    gImageOpponentThirdFrameEntries,
                                    gImageEntryList26,
                                    gImageEntryList27,
                                    gImageEntryList28,
                                    gImageEntryList29,
                                    gImageEntryList30,
                                    gImageEntryList31,
                                    gImageEntryList32,
                                    gImageEntryList33,
                                    gImageEntryList34,
                                    gImageEntryList35,
                                    gImageEntryList36,
                                    gImageEntryList37,
                                    gImageEntryList38,
                                    gImageEntryList39,
                                    gImageEntryList40,
                                    gImageEntryList41,
                                    gImageEntryList42,
                                    gImageEntryList43,
                                    gImageEntryList44,
                                    gImageEntryList45};

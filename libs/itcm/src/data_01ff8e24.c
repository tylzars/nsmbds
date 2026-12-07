#include "code_01ff8be0.h"
#include "code_01ff8720.h"
#include "code_02059220.h"
#include "code_02055adc.h"
#include "code_02066e98.h"
#include "code_0205803c.h"

#pragma define_section ITCM_DATA ".text" ".bss" abs32 RWX
#pragma section ITCM_DATA begin

void (*data_01ff8e24[8])(MtxFx44 *a, NNSG3dMatAnmResult *b) = {
    texmtxCalc_flag_,  texmtxCalc_flagS_,  texmtxCalc_flagR_,  texmtxCalc_flagRS_,
    texmtxCalc_flagT_, texmtxCalc_flagTS_, texmtxCalc_flagTR_,
    (void (*)(MtxFx44 *, NNSG3dMatAnmResult *)) texmtxCalc_flagTRS_,
};

#pragma section ITCM_DATA end

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd81240 Functiond81240
// CI hash: 0xd81240 ?Functiond81240@@YAMPEBUHostd81240@@@Z
// Adapted bodies: none
// Functiond81240, Hostd81240, Sub1_d81240, Sub2_d81240, Sub3_d81240, Calleed81240, unk00, lo, mid, hi, s3_40, s2_18, s1_38: GUESS(low) STANDIN
#include "FreeFunction_d81240.h"

// Computes (hi - lo) / 20.0f from the nested bounds object and passes it to the helper.
float Functiond81240(const Hostd81240* a_host)
{
    const Sub3_d81240* b = a_host->s1_38->s2_18->s3_40;
    return Calleed81240((b->hi - b->lo) / 20.0f);
}

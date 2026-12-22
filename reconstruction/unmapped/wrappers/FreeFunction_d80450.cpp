// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd80450 Functiond80450
// CI hash: 0xd80450 ?Functiond80450@@YAMPEBUHostd80450@@@Z
// Adapted bodies: none
// Functiond80450, Hostd80450, Sub1_d80450, Sub2_d80450, Sub3_d80450, Calleed80450, unk00, lo, mid, hi, s3_40, s2_18, s1_38: GUESS(low) STANDIN
#include "FreeFunction_d80450.h"

// Computes (hi - lo) / 20.0f from the nested bounds object and passes it to the helper.
float Functiond80450(const Hostd80450* a_host)
{
    const Sub3_d80450* b = a_host->s1_38->s2_18->s3_40;
    return Calleed80450((b->hi - b->lo) / 20.0f);
}

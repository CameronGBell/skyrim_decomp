// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1117670 Function1117670
// Adapted bodies: none
// Function1117670, SizeProvider_1117670, SizeCalc_1117670, base_14, capped_24, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04: GUESS(low) STANDIN
#include "FreeFunction_1117670.h"

std::int32_t Function1117670(SizeCalc_1117670* a_calc, SizeProvider_1117670* a_provider)
{
    std::int32_t total = a_provider->vfn_04() + a_calc->base_14;
    std::int32_t bucketCount = a_calc->capped_24 ? 0x1000 : total;
    return bucketCount * 0x108 + total * 20;
}

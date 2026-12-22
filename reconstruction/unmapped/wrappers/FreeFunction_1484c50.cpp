// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1484c50 Function1484c50
// CI hash: 0x1484c50 ?Function1484c50@@YA_NPEBUHost1484c50@@PEB_J@Z
// Adapted bodies: none
// Function1484c50, Host1484c50, Inner1484c50, inner8, total104, unk00: GUESS(low) STANDIN
#include "FreeFunction_1484c50.h"

// Adds the delta to a nested 32-bit total and returns true when the new total is positive and the 64-bit delta was zero.
bool Function1484c50(const Host1484c50* a_host, const std::int64_t* a_delta)
{
    std::int64_t delta = *a_delta;
    a_host->inner8->total104 += static_cast<std::int32_t>(delta);
    return a_host->inner8->total104 > 0 && delta == 0;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce4380 Functionce4380
// Adapted bodies: none
#include "FreeFunction_ce4380.h"

// Samples the performance counter frequency and caches scaled forward and inverse rates.
void Functionce4380()
{
    std::int64_t freq;
    QueryFreq_ce4380(&freq);
    const float scaled = static_cast<float>(freq) * kScale_ce4380;
    const float inv = 1.0f / scaled;
    gScale_ce4380 = scaled;
    gInvScale_ce4380 = inv;
}

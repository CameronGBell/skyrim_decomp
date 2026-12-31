// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_ce4380.h, labelled there).
// Code origin: adapted from the merged twin 0xce4380 (unmapped/support/FreeFunction_ce4380) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe4030 Functione4030
// CI hash: 0xe4030 ?Functione4030@@YAXXZ
// Adapted bodies: the compared body is adapted from the merged twin 0xce4380 (unmapped/support/FreeFunction_ce4380).
#include "FreeFunction_e4030.h"

// NOTE: original has this body a second time, at 0xce4380; both write the same two rates.
void Functione4030()
{
    std::int64_t freq;
    QueryFreq_ce4380(&freq);
    const float scaled = static_cast<float>(freq) * kScale_ce4380;
    const float inv = 1.0f / scaled;
    gScale_ce4380 = scaled;
    gInvScale_ce4380 = inv;
}

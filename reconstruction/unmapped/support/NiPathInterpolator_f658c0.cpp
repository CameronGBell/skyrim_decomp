// Source exposure: mixed (pinned image, community declarations).
// Code origin: adapted from the project key range reconstruction and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf658c0 NiPathInterpolator::GetActiveTimeRange
// CI hash: 0xf658c0 ?GetActiveTimeRange@NiPathInterpolator@@UEBAXAEAM0@Z
// Adapted bodies: GetActiveTimeRange follows gamebryo/nianimation/NiKeyBasedInterpolator_f6e870.cpp (CC0-1.0), restricted to one track.
#include "NiPathInterpolator_f658c0.h"

#include <cfloat>

// Bound the time of travel by the first and last keys of the percent track.
void NiPathInterpolator::GetActiveTimeRange(float& begin, float& end) const
{
    begin = FLT_MAX;
    end = -FLT_MAX;
    if (GetKeyCount(kPercentChannel)) {
        const auto* first = GetKeyAt(0, kPercentChannel);
        const auto* last = GetKeyAt(GetKeyCount(kPercentChannel) - 1, kPercentChannel);
        if (first && last) {
            if (first->time < begin) {
                begin = first->time;
            }
            if (last->time > end) {
                end = last->time;
            }
        }
    }
    if (begin == FLT_MAX && end == -FLT_MAX) {
        begin = 0.0f;
        end = 0.0f;
    }
}

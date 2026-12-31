// Source exposure: mixed (the pinned image listing; through NiPoint3_11ec460.h, CommonLibSSE-NG declarations and the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12250c0 ObstacleSet12250c0::IsClear
// CI hash: 0x12250c0 ?IsClear@ObstacleSet12250c0@@QEBA_NAEBUNiPoint3@@0_NAEAM@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
// kStillSquared, clear, best, first, second, obstacle, along: GUESS(low)
#include "ObstacleSet12250c0.h"

#include <cfloat>

namespace
{
    constexpr float kStillSquared = 25.0f;  // the squared length up to which an obstacle counts as still
}

// Whether no obstacle is met on the way from a_position along a_motion; else a_time tells how soon the first one is.
bool ObstacleSet12250c0::IsClear(const NiPoint3& a_position, const NiPoint3& a_motion, bool a_onlyMoving, float& a_time) const
{
    bool  clear = true;
    float best = FLT_MAX;
    for (std::uint32_t i = 0; i < count && best > 0.0f; ++i) {
        const Obstacle12250c0& obstacle = obstacles[i];
        float                  first = FLT_MAX;
        float                  second = FLT_MAX;
        if (a_onlyMoving && obstacle.motion.squared() <= kStillSquared) {
            continue;
        }
        if (GetHitTimes12479b0(obstacle, a_position, a_motion, first, second)) {
            continue;
        }
        if (first <= 0.0f) {
            // Already inside: guess: that only counts when the way leads further in.
            // NOTE: original adds the two motions, where a closing speed would take their difference.
            const float along = (a_motion + obstacle.motion).Dot(obstacle.position - a_position);
            if (along > 0.0f) {
                best = 0.0f;
                clear = false;
            }
        } else if (first < best) {
            clear = false;
            best = first;
        }
    }
    if (!clear) {
        a_time = best;
    }
    return clear;
}

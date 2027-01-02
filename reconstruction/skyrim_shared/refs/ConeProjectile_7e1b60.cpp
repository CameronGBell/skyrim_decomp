// Source exposure: mixed (the pinned image listing; run-time type information; community headers; sibling sources; the sources of the included header).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConeProjectile::ProcessImpacts, from the cited sibling file (CC0-1.0); the two results follow the merged MissileProjectile unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_f2.cpp:40
// processed, waits, maxRange, step, stepLength: GUESS(low); most as in the merged contrib_missileprojectile/MissileProjectile_7f2ab0.cpp
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e1b60 ConeProjectile::ProcessImpacts
#include "ConeProjectile_7e1b60.h"

#include <cmath>

/// Handles what the cone has hit, if that has not been done. A cone with the first flag set and a transparency above zero waits
// while it is still a frame or more short of its range.
bool ConeProjectile::ProcessImpacts()
{
    bool processed = false;
    if (!IsFlagSet(kProcessedImpacts) && !impacts.IsEmpty()) {
        bool waits = false;
        if (IsFlagSet(kUnk0)) {
            const float maxRange = range;
            const float step = Function7fbfa0() * kFrameTime;
            const float stepLength = std::abs(step);
            waits = transparency > 0.0f && maxRange - stepLength >= distanceMoved;
        }
        if (!waits) {
            processed = Projectile::ProcessImpacts();
        }
    }
    return processed;
}

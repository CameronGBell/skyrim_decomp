// Near miss: 87.53% | register-schedule
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4012d0 LoadedAreaBound::UpdateBounds
#include "include/4012d0/LoadedAreaBound_4012d0.h"

namespace
{
    // The largest finite value Havok uses for open bounds.
    constexpr float kRealMax = 3.40282e+38f;
}

// Grows a box around the six phantoms of the bound and passes it on to the parts of the cell's Havok world it
// touches.
void LoadedAreaBound::UpdateBounds()
{
    __m128 boundsMax = _mm_set1_ps(-kRealMax);
    __m128 boundsMin = _mm_set1_ps(kRealMax);
    for (std::uint32_t i = 0; i < 6; ++i) {
        bhkAabbPhantom* phantom = phantoms[i];
        hkpAabbPhantom* havokPhantom = phantom->GetPhantom();
        __m128 min;
        __m128 max;
        if (havokPhantom) {
            bhkWorldLockGuard lock(phantom, bhkWorldLockGuard::LockType::kRead);
            min = havokPhantom->aabb.min.quad;
            max = havokPhantom->aabb.max.quad;
        } else {
            min = g_quadZero19ba670.quad;
            max = g_quadZero19ba670.quad;
        }
        boundsMax = _mm_max_ps(boundsMax, max);
        boundsMin = _mm_min_ps(boundsMin, min);
    }
    hkAabb bounds;
    bounds.min.quad = boundsMin;
    bounds.max.quad = boundsMax;
    bhkWorld* world = cachedCell->GetbhkWorld();
    if (world) {
        hkpWorld* havokWorld = world->GetWorld1();
        if (havokWorld) {
            bhkWorldLockGuard lock(havokWorld->userData, bhkWorldLockGuard::LockType::kWrite);
            Function401b10(bounds, &havokWorld->phantoms, havokWorld);
            Function4014b0(bounds, &havokWorld->activeSimulationIslands);
            Function4014b0(bounds, &havokWorld->inactiveSimulationIslands);
        }
    }
}

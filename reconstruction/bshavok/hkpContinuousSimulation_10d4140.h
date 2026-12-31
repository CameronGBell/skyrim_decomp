// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpWorld_10d4140.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContinuousSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// toiEvents, entitiesNeedingPsiCollisionDetection, toiResourceMgr, toiCounter: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_10d4140.h"

class hkpContinuousSimulation : public hkpSimulation
{
public:
    explicit hkpContinuousSimulation(hkpWorld* a_world);
    virtual ~hkpContinuousSimulation();

    hkArray<hkpToiEvent> toiEvents;                             // 40
    EntitySet            entitiesNeedingPsiCollisionDetection;  // 50
    hkpToiResourceMgr*   toiResourceMgr;                        // 60
    std::int32_t         toiCounter;                            // 68
};

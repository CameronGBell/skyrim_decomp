// Source exposure: mixed (the pinned image listing and its run-time type information; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContinuousSimulation: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, GetMemSize, elements, numElements, hashModulus, CalcContentStatistics, unk10, toiEvents, entitiesNeedingPsiCollisionDetection, toiResourceManager, g_hkpSimulationClass, g_impactEventsName, g_impactResourcesName, g_waitingEntitiesName: GUESS(low); offsets and sizes are from the listing
// hkClass, hkpToiEvent, EntitySet: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpContinuousSimulation (hkpSimulation)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStatisticsCollector_b12620.h"

// Texts of the game, referred to and not repeated here.
extern const char g_impactEventsName[];     // data at 0x1a96258
extern const char g_impactResourcesName[];  // data at 0x1a96268
extern const char g_waitingEntitiesName[];  // data at 0x1a96280

class hkClass;

struct hkpToiEvent
{
    std::uint8_t unk00[0x90];  // 00
};

// A set of pointers with its storage on the heap.
struct EntitySet
{
    std::int32_t GetMemSize() const;  // callee at 0xaa68c0

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};

class hkpContinuousSimulation : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t         unk10[0x30];                           // 10
    hkArray<hkpToiEvent> toiEvents;                             // 40
    EntitySet            entitiesNeedingPsiCollisionDetection;  // 50
    hkReferencedObject*  toiResourceManager;                    // 60
};

extern const hkClass g_hkpSimulationClass;

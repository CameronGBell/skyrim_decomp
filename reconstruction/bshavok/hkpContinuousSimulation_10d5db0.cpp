// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling symbol map names, community declarations and the FNV sibling reconstruction through hkpContinuousSimulation_10d5f40 and hkTrackerScanSnapshot_ab9340).
// Code origin: original set lookup. Event removal adapts the sibling-derived removeToiEventsOfEntity in hkpContinuousSimulation_10d5f40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:3064
// 0x10d5db0 hkpContinuousSimulation::RemoveToiEvents
// CI hash: 0x10d5db0 ?RemoveToiEvents@hkpContinuousSimulation@@QEAAXPEBQEAUhkpEntity@@H@Z
// Adapted bodies: event removal follows removeToiEventsOfEntity (0x10d5f40), from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
#include "hkpContinuousSimulation_10d5db0.h"

namespace
{
    // Replace the removed event by the last one in the array, copying its representation a word at a time.
    inline void RemoveEvent(hkArray<hkpToiEvent>& a_events, int a_index)
    {
        --a_events._size;
        if (a_events._size != a_index) {
            const auto* src = reinterpret_cast<const unsigned char*>(&a_events._data[a_events._size]);
            auto* dst = reinterpret_cast<unsigned char*>(&a_events._data[a_index]);
            for (std::size_t offset = 0; offset < sizeof(hkpToiEvent); offset += sizeof(std::uint64_t)) {
                std::memcpy(dst + offset, src + offset, sizeof(std::uint64_t));
            }
        }
    }
}

// Discard time-of-impact events involving any of the listed bodies.
void hkpContinuousSimulation::RemoveToiEvents(hkpEntity* const* a_entities, int a_count)
{
    if (!toiEvents._size) {
        return;
    }

    OwningTable_ab9340 bodies;
    bodies.entries = nullptr;
    bodies.count = 0;
    bodies.mask = -1;
    if (a_count) {
        Reserve_aa6d10(bodies, hkContainerHeapAllocator::getAllocator(), a_count);
    }
    for (int i = 0; i < a_count; ++i) {
        Insert_aa6a60(bodies, hkContainerHeapAllocator::getAllocator(), reinterpret_cast<std::uint64_t>(a_entities[i]), 0);
    }

    for (int i = 0; i < toiEvents._size; ++i) {
        hkpToiEvent& event = toiEvents._data[i];
        const auto first = Find_aa6700(bodies, reinterpret_cast<std::uint64_t>(event.entities[0]));
        const auto second = Find_aa6700(bodies, reinterpret_cast<std::uint64_t>(event.entities[1]));
        if (static_cast<int>(first) <= bodies.mask || static_cast<int>(second) <= bodies.mask) {
            hkpSimulationIsland* island = event.entities[0]->motionType != kMotionFixed ?
                                              event.entities[0]->simulationIsland : event.entities[1]->simulationIsland;
            event.contactMgr->removeToi(island, event.contactPointProperties);
            RemoveEvent(toiEvents, i);
            --i;
        }
    }
}

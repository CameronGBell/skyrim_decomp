// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpSimulationIsland_b61da0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// RequestIslandDeactivation, PutIslandOnDirtyList, unk10, dirtyIslands: GUESS(low); offsets and sizes are from the listing
// hkpAction, hkpEntity: declared and labelled in hkpAction_ba29d0.h
// CollectActions: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSimulationIsland_b61da0.h"

class hkpEntity;
class hkpAction;

class hkpWorld : public hkReferencedObject
{
public:
    void RequestIslandDeactivation(hkpSimulationIsland* a_island);
    void CollectActions(hkpEntity*, hkArray<hkpAction*>&);

    // An island is on the list at most once.
    void PutIslandOnDirtyList(hkpSimulationIsland* a_island)
    {
        if (a_island->dirtyListIndex == 0xFFFF) {
            a_island->dirtyListIndex = static_cast<std::uint16_t>(dirtyIslands._size);
            dirtyIslands.PushBack(g_containerHeapAllocator, a_island);
        }
    }

    std::uint8_t                  unk10[0x50];   // 10
    hkArray<hkpSimulationIsland*> dirtyIslands;  // 60
};

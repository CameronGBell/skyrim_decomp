// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpSimulationIsland_b61da0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::minDesiredIslandSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindIslandToMerge, unk010, unk128, wantOldStyleIslands: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSimulationIsland_b61da0.h"

class hkpWorld : public hkReferencedObject
{
public:
    hkpSimulationIsland* FindIslandToMerge(const hkArray<hkpSimulationIsland*>& a_islands, std::int32_t a_size, const hkpSimulationIsland* a_exclude) const;

    std::uint8_t unk010[0x114];         // 010
    std::int32_t minDesiredIslandSize;  // 124
    std::uint8_t unk128[0x20];          // 128
    hkBool       wantOldStyleIslands;   // 148
};

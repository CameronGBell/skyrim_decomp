// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::fixedIsland: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarkAllEntities, MarkIslands, unk00, unk38, activeIslands, inactiveIslands: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimulationIsland (hkpConstraintOwner); hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpSimulationIsland
{
public:
    void MarkAllEntities();  // callee at 0xb7c150
};
class hkpWorld
{
public:
    void MarkIslands();
    std::uint8_t                  unk00[0x30];      // 00
    hkpSimulationIsland*          fixedIsland;      // 30
    std::uint8_t                  unk38[0x8];       // 38
    hkArray<hkpSimulationIsland*> activeIslands;    // 40
    hkArray<hkpSimulationIsland*> inactiveIslands;  // 50
};

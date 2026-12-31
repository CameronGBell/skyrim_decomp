// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::numConstraints, hkpSimulationIsland::storageIndex, hkpSimulationIsland::dirtyListIndex, hkpSimulationIsland::splitCheckFrameCounter, hkpSimulationIsland::splitCheckRequested, hkpSimulationIsland::isSparse, hkpSimulationIsland::isInActiveIslandsArray, hkpSimulationIsland::activeMark, hkpSimulationIsland::tryToIncreaseIslandSizeMark: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSimulationIsland::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk33, numEntities: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpSimulationIsland (hkpConstraintOwner)
// hkpAction: EXE_RTTI
// actionListCleanupNeeded: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAction_b7be10, AddAction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpAction;

class hkpSimulationIsland
{
public:
    void RemoveAction_b7be10(hkpAction*);
    void AddAction(hkpAction* a_action);  // callee at 0xb7bda0

    std::uint8_t  unk00[0x28];             // 00
    std::int32_t  numConstraints;          // 28
    std::uint16_t storageIndex;            // 2C
    std::uint16_t dirtyListIndex;          // 2E
    std::uint8_t  splitCheckFrameCounter;  // 30
    std::uint8_t  splitCheckRequested : 2;          // 31, bit 0
    std::uint8_t  isSparse : 2;                     // 31, bit 2
    std::uint8_t  actionListCleanupNeeded : 2;
    std::uint8_t  : 2;
    std::uint8_t  isInActiveIslandsArray : 2;       // 32, bit 0
    std::uint8_t  activeMark : 2;                   // 32, bit 2
    std::uint8_t  tryToIncreaseIslandSizeMark : 2;  // 32, bit 4
    std::uint8_t  : 2;
    std::uint8_t  unk33[0x2D];             // 33
    void*         entities;                // 60
    std::int32_t  numEntities;             // 68
};

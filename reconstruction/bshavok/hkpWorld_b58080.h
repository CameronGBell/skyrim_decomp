// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations and CrashLogger PDB names, some of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, simulation, activeSimulationIslands, simulationType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// hkpWorldCinfo, SimulationType, kInvalid, kDiscrete, kContinuous, kMultithreaded: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the member has four bytes in the listing, one in the community header
// hkpContinuousSimulation, hkpToiResourceMgr: EXE_RTTI STANDIN; partial views; the one in the merged hkpContinuousSimulation_10d4140.h has other views of hkpWorld and hkpEntity
// toiResourceMgr: GUESS(low); name and offset as in the merged hkpContinuousSimulation_10d4140.h
// hkpSimulationIsland, hkpConstraintInfo: from bshavok/hkpSimulationIsland_b7bb50.h; hkArray: from bshavok/hkArray.h; labelled there
// hkpWorld::CalcSolverMemory, hkpWorld::CleanUpDirtyIslands, SolverMemoryb58080, largestIslandSize, totalSize, largestIsland, a_memory: GUESS(low); CrashLogger lists both functions under ahkpWorld without a real name; the merged AhkpWorld_b7c320.h guesses another meaning for 0xb58080, GetNextOp, and has another view of the 16 bytes it fills in
// hkpToiResourceMgr::GetMemorySize, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk000, unk018, unk050, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkpSimulationIsland_b7bb50.h"

// How much memory the solver needs for the islands of a world.
struct SolverMemoryb58080
{
    std::int32_t         largestIslandSize;  // 00
    std::int32_t         totalSize;          // 04
    hkpSimulationIsland* largestIsland;      // 08
};
static_assert(sizeof(SolverMemoryb58080) == 0x10, "SolverMemoryb58080 size");

// Hands out the memory that handling a time of impact takes. Its base, hkReferencedObject, is left out.
class hkpToiResourceMgr
{
public:
    virtual ~hkpToiResourceMgr();          // 00
    virtual void         Slot01();         // 01
    virtual void         Slot02();         // 02
    virtual void         Slot03();         // 03
    virtual void         Slot04();         // 04
    virtual void         Slot05();         // 05
    virtual void         Slot06();         // 06
    virtual std::int32_t GetMemorySize();  // 07
};

class hkpContinuousSimulation
{
public:
    std::uint8_t       unk00[0x60];     // 00
    hkpToiResourceMgr* toiResourceMgr;  // 60
};
static_assert(offsetof(hkpContinuousSimulation, toiResourceMgr) == 0x60, "hkpContinuousSimulation::toiResourceMgr offset");

// What a world is made from; only the kinds of simulation are declared here.
class hkpWorldCinfo
{
public:
    enum SimulationType : std::int32_t
    {
        kInvalid = 0,
        kDiscrete = 1,
        kContinuous = 2,
        kMultithreaded = 3
    };
};

class hkpWorld
{
public:
    void CalcSolverMemory(SolverMemoryb58080& a_memory);  // compared: 0xb58080
    void CleanUpDirtyIslands();                           // callee at 0xb61b50

    std::uint8_t                  unk000[0x10];             // 000
    hkpContinuousSimulation*      simulation;               // 010; only a world with continuous simulation has this class here
    std::uint8_t                  unk018[0x28];             // 018
    hkArray<hkpSimulationIsland*> activeSimulationIslands;  // 040
    std::uint8_t                  unk050[0x128];            // 050
    hkpWorldCinfo::SimulationType simulationType;           // 178
};
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, simulationType) == 0x178, "hkpWorld::simulationType offset");

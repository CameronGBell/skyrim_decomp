// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through the included headers, the sources named there; the merged hkpContinuousSimulation_10d5f40.h, which follows a sibling).
// Code origin: adapted in one step: the island choice of an event follows the merged hkpContinuousSimulation_10d5f40.cpp; the rest is an original reconstruction from the pinned image listing, with the world view of hkpContinuousSimulation_b6e800.h and the timer helper of hkbWorld_ad98a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation::Slot11, a_stepInfo, g_state3271428, kStateStop, g_timerName19f5938, g_timerName19f5948, kMotionFixed: GUESS(low)
// hkpEntity, simulationIsland, hkpDynamicsContactMgr, hkpContactPointProperties: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// motionType, contactMgr: GUESS(low)
// hkpToiEvent, hkpToiEvent::entities, contactPointProperties, removeToi, GetIsland, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, a_island, a_properties, unk000, unk138, unk00, unk48: GUESS(low)
// body (hkpToiEvent::GetIsland): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); via hkpContinuousSimulation_10d5f40.cpp
// hkpEntity, hkpDynamicsContactMgr and hkpToiEvent are declared again after bshavok/hkpContinuousSimulation_10d5f40.h, which cannot be included here: it declares its own hkpContinuousSimulation.
// hkStepInfo, hkpWorld, hkpSimulationIsland, hkpContinuousSimulation: declared and labelled in hkpContinuousSimulation_b6e800.h; hkTimerCommandAdd, g_timerEnd: in unmapped/support/hkbWorld_ad98a0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpContinuousSimulation_b6e800.h"
#include "generated/crashlogger_pdb/types/hkpContactPointProperties.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

// The names of the timers, bound by address.
extern const char g_timerName19f5938[];
extern const char g_timerName19f5948[];

// A global word; at the value kStateStop the step ends early.
extern std::int32_t    g_state3271428;
constexpr std::int32_t kStateStop = 1;

// The motion type of a body that never moves.
constexpr std::uint8_t kMotionFixed = 5;

class hkpEntity
{
public:
    std::uint8_t         unk000[0x130];     // 000
    hkpSimulationIsland* simulationIsland;  // 130
    std::uint8_t         unk138[0x28];      // 138
    std::uint8_t         motionType;        // 160
};
static_assert(offsetof(hkpEntity, simulationIsland) == 0x130, "hkpEntity::simulationIsland offset");
static_assert(offsetof(hkpEntity, motionType) == 0x160, "hkpEntity::motionType offset");

class hkpDynamicsContactMgr
{
public:
    virtual ~hkpDynamicsContactMgr();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    // Drops what the manager keeps for a time-of-impact contact of the island.
    virtual void removeToi(hkpSimulationIsland* a_island, hkpContactPointProperties& a_properties);  // 08
};

// A time of impact found for two bodies.
struct hkpToiEvent
{
    std::uint64_t             unk00[2];                // 00
    hkpEntity*                entities[2];             // 10
    hkpDynamicsContactMgr*    contactMgr;              // 20
    hkpContactPointProperties contactPointProperties;  // 28
    std::uint64_t             unk48[9];                // 48

    // The island of the first body that can move.
    hkpSimulationIsland* GetIsland() const
    {
        return entities[0]->motionType == kMotionFixed ? entities[1]->simulationIsland : entities[0]->simulationIsland;
    }
};
static_assert(offsetof(hkpToiEvent, contactPointProperties) == 0x28, "hkpToiEvent::contactPointProperties offset");
static_assert(sizeof(hkpToiEvent) == 0x90, "hkpToiEvent size");

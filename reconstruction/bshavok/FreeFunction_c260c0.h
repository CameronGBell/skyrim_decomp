// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; through the included merged header, the sources named there; CommonLibSSE-NG and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAgentNnEntry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/FreeFunction_b4afa0.h, which cannot be included for its other types
// streamCommand, agentType, numContactPoints, size, agentIndexOnCollidable, contactMgr, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24); the members after contactMgr are left out
// STREAM_CALL, STREAM_CALL_WITH_TIM, STREAM_CALL_AGENT, STREAM_CALL_WITH_TRANSFORM, STREAM_CALL_WITH_TIM_WITH_TRANSFORM, STREAM_CALL_AGENT_WITH_TRANSFORM: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent3/machine/1n/hkpagent1nmachineprocess_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp:520
// g_name1a101d0, g_name1a101e0: GUESS(low); texts in the image, bound by address
// hkpAgentNnTrack_CalcContentStatistics, a_track, a_collector: GUESS(low); as in bshavok/hkpSimulationIsland_b7b6e0.h
// hkpAgentNnTrack, hkpAgentNnSector, hkStatisticsCollector: from bshavok/hkpSimulationIsland_b7b6e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSimulationIsland_b7b6e0.h"

extern const char g_name1a101d0[];  // data at 0x1a101d0
extern const char g_name1a101e0[];  // data at 0x1a101e0

class hkpContactMgr;

// One entry of a track: two bodies that may touch. Entries have different sizes and follow each other in a sector.
struct hkpAgentNnEntry
{
    // The stream commands at which an entry holds an agent. Those with 8 added pass a transform too.
    enum : std::uint8_t
    {
        STREAM_CALL = 0x2,
        STREAM_CALL_WITH_TIM = 0x4,
        STREAM_CALL_AGENT = 0x6,
        STREAM_CALL_WITH_TRANSFORM = 0xA,
        STREAM_CALL_WITH_TIM_WITH_TRANSFORM = 0xC,
        STREAM_CALL_AGENT_WITH_TRANSFORM = 0xE
    };

    std::uint8_t   streamCommand;              // 00
    std::uint8_t   agentType;                  // 01
    std::uint8_t   numContactPoints;           // 02
    std::uint8_t   size;                       // 03; in bytes
    std::uint16_t  agentIndexOnCollidable[2];  // 04
    hkpContactMgr* contactMgr;                 // 08
};
static_assert(offsetof(hkpAgentNnEntry, contactMgr) == 0x08, "hkpAgentNnEntry::contactMgr offset");

// Reports the list of sectors of a track, and the contact managers of its entries.
void hkpAgentNnTrack_CalcContentStatistics(const hkpAgentNnTrack& a_track, hkStatisticsCollector* a_collector);  // compared: 0xc260c0

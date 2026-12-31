// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; through the included merged header, the sources named there; CommonLibSSE-NG and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc260c0 hkpAgentNnTrack_CalcContentStatistics
// Adapted bodies: none
// i, sector, end, at, entry: GUESS(low)
#include "FreeFunction_c260c0.h"

// Reports the list of sectors of a track, and the contact managers of its entries.
void hkpAgentNnTrack_CalcContentStatistics(const hkpAgentNnTrack& a_track, hkStatisticsCollector* a_collector)
{
    a_collector->AddArray(g_name1a101e0, a_track.sectors);

    for (std::int32_t i = 0; i < a_track.sectors._size;) {
        const char* const sector = reinterpret_cast<const char*>(a_track.sectors._data[i]);
        ++i;
        // Every sector is full but the last one.
        const char* const end = i == a_track.sectors._size ? sector + a_track.bytesUsedInLastSector : sector + hkpAgentNnTrack::kSectorSize;
        for (const char* at = sector; at < end;) {
            const hkpAgentNnEntry* const entry = reinterpret_cast<const hkpAgentNnEntry*>(at);
            switch (entry->streamCommand) {
            case hkpAgentNnEntry::STREAM_CALL:
            case hkpAgentNnEntry::STREAM_CALL_WITH_TIM:
            case hkpAgentNnEntry::STREAM_CALL_AGENT:
            case hkpAgentNnEntry::STREAM_CALL_WITH_TRANSFORM:
            case hkpAgentNnEntry::STREAM_CALL_WITH_TIM_WITH_TRANSFORM:
            case hkpAgentNnEntry::STREAM_CALL_AGENT_WITH_TRANSFORM:
                a_collector->addChildObject(g_name1a101d0, entry->contactMgr, nullptr);
                break;
            }
            at += entry->size;
        }
    }
}

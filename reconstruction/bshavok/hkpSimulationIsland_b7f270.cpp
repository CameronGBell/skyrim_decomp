// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7f270 hkpSimulationIsland::UpdateToi
// CI hash: 0xb7f270 ?UpdateToi@hkpSimulationIsland@@QEAAXMMPEAX@Z
// Adapted bodies: none.
#include "hkpSimulationIsland_b7f270.h"

// Updates the constraints of all agents of the island to a new time.
// RULE-EXCEPTION: R16, the bytes give the loop once per track, and one function for both is not expanded.
void hkpSimulationIsland::UpdateToi(float a_oldTime, float a_newTime, void* a_context)
{
    {
        hkpAgentNnTrack& track = narrowphaseAgents;
        for (std::int32_t i = 0; i < track.sectors._size;) {
            hkpAgentNnEntry* entry = track.sectors[i];
            i++;
            hkpAgentNnEntry* const end = i == track.sectors._size ? Offset(entry, track.bytesUsedInLastSector) : Offset(entry, kSectorSize);
            for (; entry < end; entry = Offset(entry, entry->size)) {
                UpdateConstraint(entry, a_oldTime, a_newTime, a_context);
            }
        }
    }
    {
        hkpAgentNnTrack& track = midphaseAgents;
        for (std::int32_t i = 0; i < track.sectors._size;) {
            hkpAgentNnEntry* entry = track.sectors[i];
            i++;
            hkpAgentNnEntry* const end = i == track.sectors._size ? Offset(entry, track.bytesUsedInLastSector) : Offset(entry, kSectorSize);
            for (; entry < end; entry = Offset(entry, entry->size)) {
                UpdateConstraint(entry, a_oldTime, a_newTime, a_context);
            }
        }
    }
}

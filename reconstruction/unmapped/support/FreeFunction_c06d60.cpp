// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing and shared declarations from hkpSimulationIsland_b7ba70.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc06d60 ContainsEntry_c06d60
// Adapted bodies: none.
#include "FreeFunction_c06d60.h"

// Check the used bytes of each sector, including a partially filled last sector.
bool ContainsEntry_c06d60(const hkpAgentNnTrack& track, const unsigned char* entry)
{
    for (int i = 0; i < track.sectors._size; ++i) {
        const auto* begin = reinterpret_cast<const unsigned char*>(track.sectors._data[i]);
        const int used = i + 1 == track.sectors._size ? track.bytesUsedInLastSector : static_cast<int>(hkpAgentNnTrack::kSectorSize);
        if (begin <= entry && entry < begin + used) {
            return true;
        }
    }
    return false;
}

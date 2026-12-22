// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1821a0 ExtraReservedMarkers::Function1821a0
// CI hash: 0x1821a0 ?Function1821a0@ExtraReservedMarkers@@QEAA_NI@Z
// Adapted bodies: none
#include "ExtraReservedMarkers_1821a0.h"

// Returns whether the marker has an unexpired reservation; an expired one is removed.
bool ExtraReservedMarkers::Function1821a0(std::uint32_t a_markerID)
{
    BSWriteLockGuard guard(lock);
    bool reserved = false;
    for (std::uint32_t i = 0; i < markers.GetSize(); ++i) {
        const MarkerUsedData& entry = markers[i];
        if (a_markerID == entry.markerID) {
            if (entry.expiration - g_currentTime324430c > 0.0f) {
                reserved = true;
            } else {
                markers.RemoveAt(i);
            }
            break;
        }
    }
    return reserved;
}

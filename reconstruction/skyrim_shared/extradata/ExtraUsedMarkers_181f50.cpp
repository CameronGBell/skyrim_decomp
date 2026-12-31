// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x181f50 ExtraUsedMarkers::Function181f50
// Adapted bodies: none
#include "ExtraUsedMarkers_181f50.h"

// Updates the used-markers list by removing a matching entry when cleared or appending a new entry when set.
void ExtraUsedMarkers::Function181f50(std::uint32_t a_markerID, void* a_actor, bool a_used)
{
    AutoMemContext memCtx(0x61);
    bool found = false;
    std::uint32_t i = 0;
    while (!found && i < usedMarkers.size10) {
        Entry_18d300* entries = usedMarkers.entries00;
        if (a_markerID == entries[i].tag04) {
            bool match = true;
            if (a_actor) {
                std::uint32_t tmpHandle;
                match = (*GetActorHandle_18d300(a_actor, &tmpHandle) == entries[i].handle00);
            }
            if (match) {
                if (!a_used) {
                    const std::uint32_t after = usedMarkers.size10 - i - 1;
                    const std::uint32_t moved = after < 1 ? after : 1;
                    RemoveMarkerElements(&usedMarkers.size10, usedMarkers.entries00, i, usedMarkers.size10 - moved, moved, sizeof(Entry_18d300));
                    --usedMarkers.size10;
                }
                found = true;
            }
        }
        ++i;
    }
    if (!found && a_used) {
        Function18d300(&usedMarkers, a_markerID, a_actor, 0.0f);
    }
}
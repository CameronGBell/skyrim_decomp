// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2f1d0 hkpAgent1nTrack::DestroyAgents
// CI hash: 0xc2f1d0 ?DestroyAgents@hkpAgent1nTrack@@SAPEAUAgentTrackEntry@@PEAXPEAU2@AEAVhkpAgentRegistry@@0@Z
// Adapted bodies: none
#include "hkpAgent1nTrack_c2f1d0.h"

// Releases up to three agents; the result is the next entry.
AgentTrackEntry* hkpAgent1nTrack::DestroyAgents(void*, AgentTrackEntry* a_entry, hkpAgentRegistry& a_registry, void* a_unk4)
{
    std::uint16_t* id = a_entry->ids;
    for (std::int32_t i = 0; i < 3; i++, id++) {
        if (*id != 0xFFFF) {
            a_registry.Release(*id, a_unk4);
            *id = 0xFFFF;
        }
    }
    return a_entry + 1;
}

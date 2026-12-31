// Source exposure: mixed (pinned image listing and type names through the included headers).
// Code origin: reconstruction from the pinned listing and the fixed vector layout in FreeFunction_13e50f0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13e4820 Function13e4820
// Adapted bodies: operator[] follows PeerList13e4aa0::operator[] in reconstruction/unmapped/support/PeerHub_13e4aa0.h (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_13e4820.h"

// Returns the first matching index, appending a new entry when the address is absent.
std::size_t Function13e4820(EndpointSet13e4820& a_set, const Address13e4820& a_key)
{
    for (std::size_t index = 0; index < a_set.entries.count; ++index) {
        if (a_set.entries[index].address == a_key) {
            return index;
        }
    }
    a_set.entries.PushBack13e50f0(Endpoint13e4820(a_key));
    return a_set.entries.count - 1;
}

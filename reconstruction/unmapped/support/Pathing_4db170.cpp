// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4db170 Pathing::sub_140476C90
// Adapted bodies: none
#include "Pathing_4db170.h"

// Enters TLS context 0x4B, resolves a pair of IDs from a_source, and passes them to ApplyPair.
void Pathing::sub_140476C90(const PathSource4db170* a_source, void* a_out)
{
    ScopedTlsContext4db170 contextGuard(0x4Bu);
    PathPair4db170 pair{ 0u, 0u };
    PathItem4db170* first = nullptr;
    PathItem4db170* second = nullptr;
    FetchPair4db170(a_source, &second, &first);
    if (first != nullptr) {
        pair.first = first->value14;
        pair.second = a_source->GetFallbackId();
    } else {
        pair.second = second->value14;
    }
    ApplyPair(&pair, a_out);
}

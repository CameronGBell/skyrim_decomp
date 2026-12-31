// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB layouts, community declarations, sibling symbols and sibling sources through audio headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xccb690 RemoveOutputOverride
// Adapted bodies: none.
#include "BSAudioManager_ccb690.h"

// Remove the object's output override while holding the table lock.
void RemoveOutputOverride(BSAudioManager& a_manager, std::uintptr_t a_key)
{
    BSSpinLockGuard guard(g_outputLock3273968);
    a_manager.objectOutputOverrides.RemoveAt(a_key);
}

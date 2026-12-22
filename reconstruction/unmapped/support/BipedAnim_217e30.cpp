// 0x217e30 BipedAnim::RemoveAllParts
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "BipedAnim_217e30.h"

// Locks the global biped animation lock and removes all 42 active and buffered biped parts.
void BipedAnim::RemoveAllParts() {
    BipedSpinLockGuard lock(&g_bipedAnimLock);

    for (std::int32_t i = 0; i < 42; ++i) {
        if (!g_bipedSkipMainParts) {
            RemovePart(&objects10[i], true, false);
        }
        RemovePart(&bufferedObjects13C0[i], true, false);
    }
}

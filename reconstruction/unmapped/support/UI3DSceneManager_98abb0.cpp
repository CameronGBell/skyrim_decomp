// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x98abb0 UI3DSceneManager::DetachChild
// Adapted bodies: none
#include "UI3DSceneManager_98abb0.h"

// Locks the scene manager, prepares the child node, and detaches it from the active slot.
void UI3DSceneManager::DetachChild(NiAVObject* child)
{
    const std::int32_t slot = index90;
    SpinLockGuard98abb0 guard(&lock28);
    child->Function1516f70();
    if (static_cast<std::uint32_t>(slot - 1) <= 6u) {
        entries40[static_cast<std::int64_t>(slot) - 1]->DetachNode(child);
    }
}

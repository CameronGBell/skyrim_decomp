// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab3a90 hkBaseSystem::Quit
// CI hash: 0xab3a90 ?Quit@hkBaseSystem@@SAHXZ
// Adapted bodies: none
#include "hkBaseSystem_ab3a90.h"

// Undoes the start of the base system, once.
std::int32_t hkBaseSystem::Quit()
{
    if (g_isInitialized) {
        SetLockPointer(nullptr);
        QuitSingletons();
        if (g_needsNetworkQuit && g_networkQuit) {
            g_networkQuit();
            g_needsNetworkQuit = false;
        }
        if (g_fileSystem) {
            g_fileSystem->RemoveReferenceLockUnchecked();
        }
        g_fileSystem = nullptr;
        if (g_errorHandler) {
            g_errorHandler->RemoveReferenceLockUnchecked();
        }
        g_errorHandler = nullptr;
        QuitMemory();
        g_isInitialized = false;
    }
    return 0;
}

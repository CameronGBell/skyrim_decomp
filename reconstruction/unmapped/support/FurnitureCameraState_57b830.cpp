// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57b830 FurnitureCameraState::~FurnitureCameraState
// CI hash: 0x57b830 ??_GFurnitureCameraState@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "FurnitureCameraState_57b830.h"

// Notify the movie view, clear the menu singleton hook, and release Scaleform/menu bases on destruction.
FurnitureCameraState::~FurnitureCameraState()
{
    if (movie10 != nullptr && movie10->IsAvailable(g_furnitureAvailName)) {
        movie10->Invoke(g_furnitureInvokeName, nullptr, nullptr, 0u);
    }
    if (g_furnitureSingleton != nullptr) {
        g_furnitureSingleton->ClearHook();
    }
    g_furnitureSingleton = nullptr;
    CleanupFurnitureMenu();
}

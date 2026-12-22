// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9915a0 UISaveLoadManager::~UISaveLoadManager
// CI hash: 0x9915a0 ??_GUISaveLoadManager@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UISaveLoadManager_9915a0.h"

// Unregisters the save-load manager from its event source before tearing down members and base classes.
UISaveLoadManager::~UISaveLoadManager()
{
    GetSaveEventSourceHost()->sinkSource.RemoveSink(this);
}

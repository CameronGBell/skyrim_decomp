// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf53380 NiControllerManager::dtor_deleting
// CI hash: 0xf53380 ??_GNiControllerManager@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiControllerManager_f53380.h"

// Clear the controller list and discard its cache before releasing the owned members.
NiControllerManager::~NiControllerManager()
{
    list.clear();
    links.count = 0;
    delete cache;
}

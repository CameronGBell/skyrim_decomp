// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing; a public Fallout 4 sibling location that the origin check reported).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf9430 BSInputDeviceManager::~BSInputDeviceManager
// CI hash: 0xcf9430 ??1BSInputDeviceManager@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "BSInputDeviceManager_cf9430.h"

// Ends the event queue, the devices and the direct input manager; the bases do the rest.
BSInputDeviceManager::~BSInputDeviceManager()
{
    g_mouseMessageSource3210e30 = nullptr;
    DestroySingleton(BSInputEventQueue::singleton);
    for (std::uint32_t i = 0; i < kDeviceCount; ++i) {
        if (devices[i]) {
            devices[i]->Release();
            delete devices[i];
            devices[i] = nullptr;
        }
    }
    DestroySingleton(g_directInputManager);
}

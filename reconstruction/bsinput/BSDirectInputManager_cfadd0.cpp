// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0xcfadd0 ??1BSDirectInputManager@@QEAA@XZ
// 0xcfadd0 BSDirectInputManager::~BSDirectInputManager
// Adapted bodies: none
#include "BSDirectInputManager_cfadd0.h"

// Releases the DirectInput interface held by the manager.
BSDirectInputManager::~BSDirectInputManager()
{
    if (diInterface != nullptr)
    {
        diInterface->Release();
        diInterface = nullptr;
    }
}

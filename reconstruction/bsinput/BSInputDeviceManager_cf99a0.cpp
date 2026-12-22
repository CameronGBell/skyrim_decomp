// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and virtual slots from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0xcf99a0 ?DestroyInputDevices@BSInputDeviceManager@@QEAAXXZ
// 0xcf99a0 BSInputDeviceManager::DestroyInputDevices
// Adapted bodies: none. The origin check reports BSInputDeviceManager::DestroyInputDevices as similar to
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSInputDeviceManager.cpp:134 (MIT); that file was not opened
// while drafting, only afterwards to check the resemblance, and nothing was adapted from it.
#include "BSInputDeviceManager_cf99a0.h"

// Releases and deletes every input device, leaving its slot empty.
void BSInputDeviceManager::DestroyInputDevices()
{
    for (std::int32_t i = 0; i < kDeviceCount; ++i)
    {
        if (devices[i] != nullptr)
        {
            devices[i]->Release();
            delete devices[i];
            devices[i] = nullptr;
        }
    }
}

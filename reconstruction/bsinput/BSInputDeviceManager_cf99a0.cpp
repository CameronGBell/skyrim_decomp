// Source exposure: mixed (community declarations and the community body named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and virtual slots from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0xcf99a0 ?DestroyInputDevices@BSInputDeviceManager@@QEAAXXZ
// 0xcf99a0 BSInputDeviceManager::DestroyInputDevices
// Adapted bodies: none. The body resembles CharmedBaryon/CommonLibSSE-NG@b93280e
// src/RE/B/BSInputDeviceManager.cpp:134 (MIT); it was written from the pinned image listing.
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

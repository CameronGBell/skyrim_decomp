// Source exposure: mixed (pinned image listing and RTTI, CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction using the shared object and array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xafbda0 hkbHandIkDriver_afbda0::~hkbHandIkDriver_afbda0
// CI hash: 0xafbda0 ??1hkbHandIkDriver_afbda0@@QEAA@XZ
// Adapted bodies: none
#include "hkbHandIkDriver_afbda0.h"

// Destroys the hand states in reverse order and releases their array storage.
hkbHandIkDriver_afbda0::~hkbHandIkDriver_afbda0()
{
    HandState* states = hands._data;
    for (std::int32_t i = hands._size - 1; i >= 0; --i) {
        states[i].~HandState();
    }
    hands.ClearAndDeallocate();
}

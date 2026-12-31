// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x805bb0 VatsManager_805bb0::~VatsManager_805bb0
// CI hash: 0x805bb0 ??1VatsManager_805bb0@@QEAA@XZ
// Adapted bodies: none
#include "FreeFunction_805bb0.h"

// Tears down the kill-camera manager state, releases owned pointers and command array, and clears the singleton.
VatsManager_805bb0::~VatsManager_805bb0()
{
    ResetState_805bb0(this);
    if (ptr30) {
        ReleaseCameraShot_805bb0(ptr30);
    }
    ptr28 = nullptr;
    ptr30 = nullptr;
    ptr38 = nullptr;
    field40 = 0;

    if (ptr60) {
        ReleaseHelper_805bb0(ptr60);
        ptr60 = nullptr;
    }

    if (ptr68) {
        ReleaseHelper_805bb0(ptr68);
        ptr68 = nullptr;
    }

    ref98 = nullptr;
}

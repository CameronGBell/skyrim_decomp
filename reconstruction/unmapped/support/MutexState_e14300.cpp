// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: adapted from this project’s FreeFunction_e142a0 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe14300 MutexState_e14300::GetAcquireInterface
// CI hash: 0xe14300 ?GetAcquireInterface@MutexState_e14300@@QEAAPEAVGAcquireInterface@@PEAVGMutex@@@Z
// Adapted bodies: mutex count and poll from Functione142a0 (CC0-1.0).
#include "MutexState_e14300.h"

// Probe a held mutex without waiting and select its acquisition interface.
GAcquireInterface* MutexState_e14300::GetAcquireInterface(GMutex* a_owner)
{
    if (count.load(std::memory_order_relaxed)) {
        if (count.load(std::memory_order_relaxed)) {
            if (WaitForSingleObject(handle, 0) != 0) {
                return a_owner;
            }
            count.store(count.load(std::memory_order_relaxed) + 1, std::memory_order_relaxed);
            Unlock(a_owner);
        }
        return &acquire;
    }
    return a_owner;
}

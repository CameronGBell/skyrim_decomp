// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11f3a00 StartAndWait11f3a00
// CI hash: 0x11f3a00 ?StartAndWait11f3a00@@YAXAEBQEAVUpdateTarget11f3a00@@@Z
// Adapted bodies: none.
#include "FreeFunction_11f3a00.h"

// Prepares the object and steps it until it runs.
void StartAndWait11f3a00(UpdateTarget11f3a00* const& a_target)
{
    constexpr std::uint32_t kContext = 0x4E;

    AutoMemContext             context(kContext);
    UpdateTarget11f3a00* const target = a_target;
    BSSpinLockGuard            guard(target->lock);
    target->Prepare();
    SpinWait11f3a00 wait;
    while (target->state != UpdateTarget11f3a00::kRunning) {
        target->Update(0);
        wait.Wait();
    }
}

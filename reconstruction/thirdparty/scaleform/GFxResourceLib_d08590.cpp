// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd08590 GFxResourceLib::ResourceSlot::WaitForResolve
// Adapted bodies: none
#include "GFxResourceLib_d08590.h"

// Waits without a time limit until the loading thread is done. The caller owns a reference to the
// returned resource; the result is null when the load failed.
GFxResource* GFxResourceLib::ResourceSlot::WaitForResolve()
{
    resolveComplete.Wait(0xFFFFFFFF);
    if (resource) {
        resource->_refCount.Increment();
    }
    return resource;
}

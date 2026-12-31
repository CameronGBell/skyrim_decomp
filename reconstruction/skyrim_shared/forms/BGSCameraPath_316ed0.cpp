// Source exposure: mixed (community declarations; sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x316ed0 BGSCameraPath::CreateChildArray
// Adapted bodies: none; the idle form function at 0x3b8240 has the same steps
#include "BGSCameraPath_316ed0.h"

// Gives the list of child paths; the first call makes it.
NiFormArray* BGSCameraPath::CreateChildArray()
{
    AutoMemContext context(kCameraPathContext);

    if (!childPaths) {
        childPaths = new NiFormArray;
    }
    return childPaths;
}

// Source exposure: mixed (the pinned image listing, the image run-time type information).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8eb9a0 OrbitPath8eb9a0::Submit
// CI hash: 0x8eb9a0 ?Submit@OrbitPath8eb9a0@@QEAA_NXZ
// Adapted bodies: Submit follows reconstruction/unmapped/support/FreeFunction_8f0d70.cpp.
#include "OrbitPath8eb9a0.h"

// Hold the orbit request while the controller fills it and the path service takes its own reference.
bool OrbitPath8eb9a0::Submit()
{
    Handle_8f0d70<Held_8f0d70> request(controller->request);
    controller->CopyRequest(request.resource);
    return g_requestService8eb9a0->Submit(this, Handle_8f0d70<Submitted_8f0d70>(request.resource));
}

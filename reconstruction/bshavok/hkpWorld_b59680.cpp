// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb59680 hkpWorld::AddExtension
// CI hash: 0xb59680 ?AddExtension@hkpWorld@@QEAAXPEAVhkpWorldExtension@@@Z
// Adapted bodies: none
#include "hkpWorld_b59680.h"

// Adds an extension and attaches it.
void hkpWorld::AddExtension(hkpWorldExtension* a_extension)
{
    extensions.PushBack(g_containerHeapAllocator, a_extension);
    a_extension->AddReference();
    a_extension->world = this;
    a_extension->PerformAttach(this);
}

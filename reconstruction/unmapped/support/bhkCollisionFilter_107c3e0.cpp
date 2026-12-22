// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107c3e0 bhkCollisionFilter::ctor_140DD65F0
// CI hash: 0x107c3e0 ??0bhkCollisionFilter@@QEAA@XZ
// Adapted bodies: none.
#include "bhkCollisionFilter_107c3e0.h"

// Register the filter and populate the named layers and groups before initialization.
bhkCollisionFilter::bhkCollisionFilter() :
    count(10), layerMask(0), groupMask(0)
{
    for (unsigned i = 0; i < 47; ++i) {
        layerNames[i] = bhkCollisionFilterName(g_bhkCollisionFilterLayers[i]);
    }
    for (unsigned i = 0; i < 29; ++i) {
        groupNames[i] = bhkCollisionFilterName(g_bhkCollisionFilterGroups[i]);
    }
    bhkCollisionFilterInitialize(this);
}

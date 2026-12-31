// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb49920 hkpTriSampledHeightFieldBvTreeShape_b49920::hkpTriSampledHeightFieldBvTreeShape_b49920
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldBvTreeShape_b49920.h"

// Keep one reference to the collection held in the single-child container.
hkpTriSampledHeightFieldBvTreeShape_b49920::hkpTriSampledHeightFieldBvTreeShape_b49920(
    hkReferencedObject* collection, hkBool flag) :
    hkpBvTreeShape_b41130(8, 1),
    child(collection)
{
    collection->addReference();
    unk3C = flag;
}

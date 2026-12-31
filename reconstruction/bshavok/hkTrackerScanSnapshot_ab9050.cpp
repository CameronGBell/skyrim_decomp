// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through hkTrackerScanSnapshot_ab9230.h, and a reported Fallout 4 sibling similarity).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab9050 hkTrackerScanSnapshot::hkTrackerScanSnapshot
// Adapted bodies: none known. The origin check reports Retain as similar to the sibling location named in the header.
#include "hkTrackerScanSnapshot_ab9050.h"

// Retain the raw pointer for the snapshot. Its destructor releases this reference.
static inline hkReferencedObject* Retain(hkReferencedObject* a_ownerRef)
{
    if (a_ownerRef) {
        a_ownerRef->addReference();
    }
    return a_ownerRef;
}

// Start a scan from the supplied buffer and ranges, retaining the owner.
hkTrackerScanSnapshot::hkTrackerScanSnapshot(const ScanInput_ab9050& a_input, hkReferencedObject* a_ownerRef) :
    unk50(a_input.buffer),
    unk70(kElementSize, alignof(void*), kBlockSize, nullptr, nullptr),
    unkE0(Retain(a_ownerRef))
{
    unk30.assign(a_input.ranges);
}

// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb35200 hkpShapePairTable::Set
// CI hash: 0xb35200 ?Set@hkpShapePairTable@@QEAAXPEBVhkReferencedObject@@HH@Z
// Adapted bodies: none
#include "hkpShapePairTable_b35200.h"

// Registers the object for both orders of the pair.
void hkpShapePairTable::Set(const hkReferencedObject* a_object, std::int32_t a_first, std::int32_t a_second)
{
    SetEntry(a_object, a_first, a_second);
    SetEntry(a_object, a_second, a_first);
}

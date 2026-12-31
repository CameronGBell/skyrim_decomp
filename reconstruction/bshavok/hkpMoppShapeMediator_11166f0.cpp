// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11166f0 hkpMoppShapeMediator::GetAllKeys
// CI hash: 0x11166f0 ?GetAllKeys@hkpMoppShapeMediator@@QEBAXPEAUKeyRecord@@@Z
// Adapted bodies: none
#include "hkpMoppShapeMediator_11166f0.h"

// Lists the key of every child shape.
void hkpMoppShapeMediator::GetAllKeys(KeyRecord* a_out) const
{
    const std::int32_t count = numKeys;
    std::int32_t       key = container->GetFirstKey();
    for (std::int32_t i = 0; i < count; i++) {
        a_out->key = key;
        a_out->index = 0;
        a_out++;
        key = container->GetNextKey(key);
    }
}

// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb345a0 hkpCollisionDispatcher::~hkpCollisionDispatcher
// CI hash: 0xb345a0 ??1hkpCollisionDispatcher@@UEAA@XZ
// Adapted bodies: none
#include "hkpCollisionDispatcher_b345a0.h"

// Gives back what it holds.
hkpCollisionDispatcher::~hkpCollisionDispatcher()
{
    Functionb34e40();
    for (std::int32_t i = 0; i < 8; i++) {
        for (std::int32_t j = 0; j < 8; j++) {
            if (contactMgrFactory[i][j]) {
                contactMgrFactory[i][j]->RemoveReference();
            }
        }
    }
}

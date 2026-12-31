// Source exposure: mixed (the pinned image listing and its run-time type information; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb57f00 hkpWorld::UpdateFilter
// CI hash: 0xb57f00 ?UpdateFilter@hkpWorld@@QEAAXPEAXGH@Z
// Adapted bodies: none
#include "hkpWorld_b57f00.h"

// Updates the filter now, or later when the world is locked.
void hkpWorld::UpdateFilter(void* a_entity, std::uint16_t a_unk2, std::int32_t a_unk3)
{
    if (numLocks) {
        FilterOperation operation;
        operation.entity = a_entity;
        operation.unk10 = a_unk2;
        operation.unk12 = static_cast<std::uint8_t>(a_unk3);
        QueueOperation(operation);
        return;
    }
    filter->Update(a_entity, a_unk2, this, a_unk3);
}

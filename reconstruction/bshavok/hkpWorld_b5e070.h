// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbUint32, min, expansionMin, expansionShift, max, expansionMax, shapeKeyByte: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in full because the included headers only name the class
// CollideEntities: GUESS(low); the name that the merged hkpCollidableMediator_1160c70.h gives the callee
// hkpUpdateEntityBroadPhaseOperation, kType, entity, HasValidBox, ExpandBox, a_volume, a_box, a_input, a_entities, a_numEntities: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5e5d0.h"
#include "hkpWorld_b55500.h"

// A box in the numbers of the broad phase, with how far it may still be grown.
struct hkAabbUint32
{
    std::uint32_t min[3];           // 00
    std::uint8_t  expansionMin[3];  // 0C
    std::uint8_t  expansionShift;   // 0F
    std::uint32_t max[3];           // 10
    std::uint8_t  expansionMax[3];  // 1C
    std::uint8_t  shapeKeyByte;     // 1F
};
static_assert(sizeof(hkAabbUint32) == 0x20, "hkAabbUint32 size");

// An update of a body in the broad phase that was put off.
struct hkpUpdateEntityBroadPhaseOperation : hkWorldOperation::BaseOperation
{
    static constexpr std::uint8_t kType = 0x3;

    hkpEntity* entity;  // 08
};

// Computes the boxes of the bodies again.
void CollideEntities(const hkpProcessCollisionInput* a_input, hkpEntity** a_entities, std::int32_t a_numEntities);  // callee at 0xb67210

// A box whose lower end lies above its upper end was never computed.
inline bool HasValidBox(const VertexIndexBuffer& a_volume)
{
    return a_volume.min[0] <= a_volume.max[0];
}

// Grows the box of a body by its margins.
inline void ExpandBox(const VertexIndexBuffer& a_volume, hkAabbUint32& a_box)
{
    a_box.min[0] = a_volume.min[0] - (a_volume.expansionMin[0] << a_volume.expansionShift);
    a_box.min[1] = a_volume.min[1] - (a_volume.expansionMin[1] << a_volume.expansionShift);
    a_box.min[2] = a_volume.min[2] - (a_volume.expansionMin[2] << a_volume.expansionShift);
    a_box.max[0] = a_volume.max[0] + (a_volume.expansionMax[0] << a_volume.expansionShift);
    a_box.max[1] = a_volume.max[1] + (a_volume.expansionMax[1] << a_volume.expansionShift);
    a_box.max[2] = a_volume.max[2] + (a_volume.expansionMax[2] << a_volume.expansionShift);
}

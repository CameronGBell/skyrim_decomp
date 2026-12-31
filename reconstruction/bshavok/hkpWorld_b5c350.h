// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// EntityBuffer, numEntities, entities, RemoveEntity, RemovePendingEntities, unk010, pendingEntities: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;
class hkpWorld;

struct EntityBuffer
{
    std::int32_t numEntities;    // 000
    hkpEntity*   entities[128];  // 008
};

void RemoveEntity(hkpWorld* a_world, hkpEntity* a_entity);  // callee at 0xb6ac60

class hkpWorld : public hkReferencedObject
{
public:
    void RemovePendingEntities();

    std::uint8_t  unk010[0x278];    // 010
    EntityBuffer* pendingEntities;  // 288
};

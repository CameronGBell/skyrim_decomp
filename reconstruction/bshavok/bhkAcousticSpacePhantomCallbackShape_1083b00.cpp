// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1083b00 bhkAcousticSpacePhantomCallbackShape::NotifyCollidableEntered
// 0x1083b50 bhkAcousticSpacePhantomCallbackShape::NotifyCollidableExited
// Adapted bodies: none
#include "bhkAcousticSpacePhantomCallbackShape_1083b00.h"

// Forward phantom collidable entry to the owning world's acoustic space listener.
void bhkAcousticSpacePhantomCallbackShape::NotifyCollidableEntered(
    const CollidableRef* a_collidableA,
    const CollidableRef* a_collidableB)
{
    AcousticSpaceEvent event;
    event.collidableA = a_collidableA;
    event.collidableB = a_collidableB;

    const CollidableOwner* owner = reinterpret_cast<const CollidableOwner*>(
        reinterpret_cast<const char*>(a_collidableB) + a_collidableB->ownerOffset);
    AcousticWorldOwner* world = owner->world;
    PhysicsWorldData* worldData = world ? world->GetData() : nullptr;
    worldData->listener->OnCollidableEntered(&event);
}

// Forward phantom collidable exit to the listener of the owning world, if the world has its data.
void bhkAcousticSpacePhantomCallbackShape::NotifyCollidableExited(
    const CollidableRef* a_collidableA,
    const CollidableRef* a_collidableB)
{
    AcousticSpaceEvent event;
    event.collidableA = a_collidableA;
    event.collidableB = a_collidableB;

    const CollidableOwner* owner = reinterpret_cast<const CollidableOwner*>(
        reinterpret_cast<const char*>(a_collidableB) + a_collidableB->ownerOffset);
    AcousticWorldOwner* world = owner->world;
    PhysicsWorldData* worldData = world ? world->GetData() : nullptr;
    if (worldData) {
        worldData->listener->OnCollidableExited(&event);
    }
}

// Source exposure: mixed (pinned image listing and repository declarations through hkpCdBody_b3fce0.h, with the sources credited there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollectWorldSystems, SystemSource, PhysicsSystem, active, CollectInactiveBodies, CollectActiveBodies, GatherFirst, GatherSecond, AddActionsTo: GUESS(low) STANDIN; inferred from field accesses and calls.
// Adapted bodies: none
#pragma once

#include "bshavok/hkpCdBody_b3fce0.h"

class PhysicsSystem : public hkReferencedObject
{
public:
    PhysicsSystem();  // 0xb7a3a0

    unsigned char unk10[0x50];
    hkBool active;  // 60
};
static_assert(sizeof(PhysicsSystem) == 104, "system allocation size");

class SystemSource
{
public:
    void GatherFirst(PhysicsSystem* system);   // 0xb5d3a0
    void GatherSecond(PhysicsSystem* system);  // 0xb5d190
    void AddActionsTo(PhysicsSystem* system);  // 0xb5cf30
};

hkBool CollectInactiveBodies(SystemSource* world, PhysicsSystem* system);  // 0xb5d280
hkBool CollectActiveBodies(SystemSource* world, PhysicsSystem* system);    // 0xb5d010
void CollectWorldSystems(SystemSource* world, hkArray<PhysicsSystem*>& systems);

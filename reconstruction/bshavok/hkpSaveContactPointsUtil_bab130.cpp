// Source exposure: mixed (the pinned image listing and its run-time type information; sibling symbol map names; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there; the Fallout 3 and New Vegas siblings, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbab130 hkpSaveContactPointsUtil::loadContactPoints
// Adapted bodies: RemoveAt and CopyElements in the header repeat the merged bshavok/hkArray_b7afa0.h.
#include "hkpSaveContactPointsUtil_bab130.h"

// The value that the four check bytes of an entry hold when its bytes are in the order of this machine.
constexpr std::uint32_t kEndianCheck = 0x103;

void hkpSaveContactPointsUtil::loadContactPoints(const Input& a_input, const Island& a_island, hkpWorld* a_world, EntitySelector* a_selector)
{
    // The accepted caller has a constant island; entries that were loaded are taken out of it here.
    hkpPhysicsSystemWithContacts& system = const_cast<Island&>(a_island);

    ++a_world->criticalOperationsLockCount;
    for (int i = system.contacts._size - 1; i >= 0; --i) {
        hkpSerializedAgentNnEntry* entry = static_cast<hkpSerializedAgentNnEntry*>(system.contacts._data[i]);
        hkpEntity* bodyA;
        hkpEntity* bodyB;
        if (entry->useEntityIds) {
            bodyA = a_input.getEntity(entry->bodyAId);
            bodyB = a_input.getEntity(entry->bodyBId);
        } else {
            bodyA = static_cast<hkpEntity*>(entry->bodyA);
            bodyB = static_cast<hkpEntity*>(entry->bodyB);
        }
        if (bodyA && bodyB && (a_selector->isSelected(bodyA) || a_selector->isSelected(bodyB))) {
            AgentEntry* agent = FindAgent(&bodyA->collidable, &bodyB->collidable);
            if (agent) {
                if (*reinterpret_cast<std::uint32_t*>(entry->endianCheckBuffer) != kEndianCheck) {
                    Functionbae970(a_world->collisionInput, entry);
                }
                hkpProcessCollisionInput* input = a_world->collisionInput;
                const std::int32_t        loaded = loadContactPoint(a_input, entry, bodyA, bodyB, input, agent);
                if (a_input.removeLoadedEntries && loaded) {
                    system.contacts._data[i]->removeReference();
                    RemoveAt(system.contacts, i);
                }
            }
        }
    }
    a_world->UnlockCriticalOperations();
}

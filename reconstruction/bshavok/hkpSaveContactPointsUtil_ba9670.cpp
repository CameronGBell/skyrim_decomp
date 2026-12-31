// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba9670 hkpSaveContactPointsUtil::saveContactPoints
// Adapted bodies: none.
#include "hkpSaveContactPointsUtil_ba9670.h"

// Puts an entry with the contacts of each pair that touches a listed object into the system.
void hkpSaveContactPointsUtil::saveContactPoints(const SaveInput& a_input, hkpEntity* const* a_entities, int a_numEntities, hkpPhysicsSystemWithContacts& a_system)
{
    hkpWorld* const      world = a_entities[0]->world;
    CollidableSet_ba9670 done(a_numEntities);

    for (int i = 0; i < a_numEntities; ++i) {
        done.insert(hkContainerHeapAllocator::getAllocator(), &a_entities[i]->collidable, 0);

        hkArray<hkpCollisionEntry> entries;
        CopyCollisionEntries(static_cast<const hkpLinkedCollidable&>(a_entities[i]->collidable), entries);
        for (int j = 0; j < entries._size; ++j) {
            const hkpCollisionEntry& contact = entries[j];
            if (!done.contains(contact.partner)) {
                hkpSerializedAgentNnEntry* entry = new hkpSerializedAgentNnEntry;
                if (saveContactPoint(a_input, contact.agentEntry, world->collisionInput, entry) == 0) {
                    a_system.addContact(entry);
                }
                entry->removeReference();
            }
        }
    }
}

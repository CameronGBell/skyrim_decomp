// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpWorld_b5e5d0.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10dfb20 hkpCharacterRigidBodyListener::ReportContactPoints
// Adapted bodies: none
#include "hkpCharacterRigidBodyListener_10dfb20.h"

// Hands the point ids of each contact of the character to the listener's callback.
void hkpCharacterRigidBodyListener::ReportContactPoints(hkpWorld* a_world, hkpCharacterRigidBody* a_body)
{
    hkArray<hkpCollisionEntry> entries;
    CopyCollisionEntries(a_body->character->collidable, entries);

    const std::int32_t numEntries = entries._size;
    for (std::int32_t i = 0; i < numEntries; ++i) {
        hkpCollisionEntry&   entry = entries._data[i];
        hkpContactMgr* const contactMgr = entry.agentEntry->contactMgr;
        if (contactMgr->type == hkpContactMgr::kSimpleConstraint) {
            hkLocalArray<std::uint16_t> contactPointIds(static_cast<hkpSimpleConstraintContactMgr*>(contactMgr)->numContactPointIds);
            contactMgr->GetAllContactPointIds(contactPointIds);
            if (contactPointIds._size) {
                CharacterCallback(a_world, a_body, &entry, contactMgr, &contactPointIds);
            }
        }
    }
}

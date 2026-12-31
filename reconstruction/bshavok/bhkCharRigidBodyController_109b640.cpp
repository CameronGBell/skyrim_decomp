// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x109b640 bhkCharRigidBodyController::Unk_12
// CI hash: 0x109b640 ?Unk_12@bhkCharRigidBodyController@@UEAA_NAEAV?$BSTArray@PEBUhkpLinkedCollidable@@VBSScrapArrayAllocator@@@@@Z
#include "bhkCharRigidBodyController_109b640.h"

// Lists what the character's body touches, then the proxy characters in the same world that touch it.
bool bhkCharRigidBodyController::Unk_12(BSScrapArray<const hkpLinkedCollidable*>& a_collidables)
{
    hkLocalArray<hkpCollisionEntry> entries(20);
    const hkpLinkedCollidable* const self = &GetBody()->collidable;
    CopyCollisionEntries(*self, entries);
    const std::int32_t numEntries = entries._size;
    for (std::int32_t entry = 0; entry < numEntries; ++entry) {
        const hkpCollisionEntry& contact = entries._data[entry];
        a_collidables.push_back(contact.agentEntry->GetOther(self));
    }

    const ahkpWorld* const world = charRigidBody.GetWorld1();
    if (world) {
        BSScrapArray<NiPointer<bhkCharProxyController>> controllers(10);
        BSScrapArray<const hkpLinkedCollidable*>        touched(20);
        bhkCharProxyController::CopyControllers(controllers);
        for (std::uint32_t index = 0; index < controllers.size(); ++index) {
            const hkpWorldObject* const      object = controllers[index] ? controllers[index]->GetBodyImpl() : nullptr;
            const hkpLinkedCollidable* const collidable = object ? &object->collidable : nullptr;
            if (collidable && object->world == world) {
                touched.clear();
                controllers[index]->Unk_12(touched);
                if (touched.Find(self) != BSTArrayBase::kInvalidIndex) {
                    a_collidables.push_back(collidable);
                }
            }
        }
    }
    return true;
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources through the included shared headers; names from the included bscore/MemoryManager.h, bscore/AutoMemContext.h and declarations/NiObject.h, labelled there).
// Code origin: original reconstruction from the listing; the form follows the matched 0x107fa10 (reconstruction/gamebryo/nimain/WeaponObject_107fa10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107f810 bhkAttachmentCollisionObject::CreateClone
// CI hash: 0x107f810 ?CreateClone@bhkAttachmentCollisionObject@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x107f900 bhkAttachmentCollisionObject::bhkAttachmentCollisionObject()
// CI hash: 0x107f900 ??0bhkAttachmentCollisionObject@@QEAA@XZ
// 0x107f930 bhkAttachmentCollisionObject::bhkAttachmentCollisionObject(NiAVObject*)
// CI hash: 0x107f930 ??0bhkAttachmentCollisionObject@@QEAA@PEAVNiAVObject@@@Z
// Adapted bodies: CreateClone follows 0x107fa10 in reconstruction/gamebryo/nimain/WeaponObject_107fa10.cpp; bscore/AutoMemContext.h discloses its own.
// context, clone: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "bhkAttachmentCollisionObject_107f810.h"

#include "bscore/AutoMemContext.h"

// Allocates the clone under the collision memory context and copies this object's members into it.
NiObject* bhkAttachmentCollisionObject::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x45);
    bhkAttachmentCollisionObject* clone = new bhkAttachmentCollisionObject();
    CopyMembers(clone, a_cloning);
    return clone;
}

// Hands the owner to the base and counts the new object.
bhkAttachmentCollisionObject::bhkAttachmentCollisionObject(NiAVObject* a_owner) :
    bhkBlendCollisionObject(a_owner)
{
    ++instanceCount;
}

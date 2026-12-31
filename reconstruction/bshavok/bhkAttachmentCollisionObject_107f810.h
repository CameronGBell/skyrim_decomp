// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources through the included shared headers; names from the included bscore/MemoryManager.h, bscore/AutoMemContext.h and declarations/NiObject.h, labelled there).
// Code origin: original reconstruction from the listing; the form follows the matched 0x107fa10 (reconstruction/gamebryo/nimain/WeaponObject_107fa10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkAttachmentCollisionObject, bhkBlendCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// bhkAttachmentCollisionObject::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkBlendCollisionObject::CopyMembers: GUESS(medium); CrashLogger names only the class for this address, bhkCollisionObject
// bhkBlendCollisionObject::bhkBlendCollisionObject, bhkAttachmentCollisionObject::instanceCount, unk10: GUESS(low)
// bhkAttachmentCollisionObject::bhkAttachmentCollisionObject, a_owner: GUESS(low); the owner's class is a guess, since the constructor only hands it on
// a_clone, a_cloning, a_size: GUESS(low)
// NiAVObject: EXE_RTTI STANDIN; declared only
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// NiCloningProcess, NiObject: from declarations/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "declarations/NiObject.h"

class NiAVObject;

class bhkBlendCollisionObject : public NiObject
{
public:
    bhkBlendCollisionObject();  // external: 0x108cd10
    explicit bhkBlendCollisionObject(NiAVObject* a_owner);  // external: 0x108cd60
    void CopyMembers(bhkBlendCollisionObject* a_clone, NiCloningProcess& a_cloning);  // external

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject size");

class bhkAttachmentCollisionObject : public bhkBlendCollisionObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Counts the new object.
    bhkAttachmentCollisionObject()  // compared: 0x107f900
    {
        ++instanceCount;
    }

    // Hands the owner to the base and counts the new object.
    explicit bhkAttachmentCollisionObject(NiAVObject* a_owner);  // compared: 0x107f930

    // Allocates the clone under the collision memory context and copies this object's members into it.
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0x107f810

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkAttachmentCollisionObject) == 0x48, "the allocation size CreateClone requests");

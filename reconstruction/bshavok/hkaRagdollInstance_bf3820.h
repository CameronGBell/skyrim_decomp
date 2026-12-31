// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there; sibling decompilation code).
// Code origin: adapted from the sibling reconstruction of this function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpRigidBody, hkpConstraintInstance: EXE_RTTI STANDIN; only what this function needs is declared
// hkpRigidBody::Clone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeallocateInternalArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaRagdollInstance::clone, hkpConstraintInstance::clone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the names in the comment and in the call of the sibling body named below
// ClonedBodyMap, clearAndDeallocate, destroy, a_mode, a_allocator, a_entityA, a_entityB: GUESS(low)
// entities: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/ragdoll/instance/hkaragdollinstance.cpp:420 is adapted in hkaRagdollInstance::clone (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "bshavok/hkMapBase_aa6bf0.h"
#include "bshavok/hkpWorld_b5e5d0.h"

// noinline: the map's insert and look-up are calls in the image, as the merged instantiations are.
extern template int           PointerValueMap::insert(hkMemoryAllocator& a_alloc, std::uint64_t a_key, std::uint64_t a_value);
extern template std::uint64_t PointerValueMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;

// From the address of each body to the address of its copy.
class ClonedBodyMap : public PointerValueMap
{
public:
    // Starts empty.
    ClonedBodyMap()
    {
        m_elem = nullptr;
        m_numElems = 0;
        m_hashMod = -1;
    }
    // Gives the table back.
    ~ClonedBodyMap()
    {
        clearAndDeallocate(hkContainerHeapAllocator::getAllocator());
        destroy();
    }

    void clearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    void destroy();                                           // callee at 0xaa6510
};

class hkpEntity : public hkpWorldObject
{
public:
    virtual void DeallocateInternalArrays();  // 06
};

class hkpRigidBody : public hkpEntity
{
public:
    virtual hkpRigidBody* Clone() const;  // 07
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintInstance* clone(hkpEntity* a_entityA, hkpEntity* a_entityB, std::int32_t a_mode) const;  // callee at 0xb63840

    std::uint8_t unk10[0x18];  // 10
    hkpEntity*   entities[2];  // 28
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

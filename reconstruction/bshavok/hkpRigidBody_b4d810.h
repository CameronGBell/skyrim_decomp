// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling names).
// Code origin: adapted: the steps of Clone follow the sibling body named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody::Clone, hkpEntity::DeallocateInternalArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBreakableBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the one function is declared
// hkpBreakableBody::Clone, a_body, MemCpy16, a_destination, a_source, a_numQuads, CopyPropertiesb4de90, a_to, a_from: GUESS(low)
// The adapted body of hkpRigidBody::Clone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpRigidBody, hkpEntity, HavokBodySettings, hkpMaxSizeMotion: declared and labelled in bhkRigidBody.h
// AllocateHavokObject: GUESS(low); the same steps as in bshavok/FreeFunction_b4de90.h, which cannot be included beside bhkRigidBody.h (both define hkMotionState)
#pragma once

#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkMemoryRouter_c467a0.h"

// Takes a block for a reference counted object from the heap of the thread and records its size.
inline void* AllocateHavokObject(std::size_t a_size)
{
    hkReferencedObject* object = static_cast<hkReferencedObject*>(GetThreadHeapc467a0().BlockAlloc(static_cast<int>(a_size)));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

inline void* hkpRigidBody::operator new(std::size_t a_size)
{
    return AllocateHavokObject(a_size);
}

inline void* hkpMaxSizeMotion::operator new(std::size_t a_size)
{
    return AllocateHavokObject(a_size);
}

// What can break a body apart.
struct hkpBreakableBody : hkReferencedObject
{
    virtual hkpBreakableBody* Clone(hkpRigidBody* a_body) const = 0;  // 03
};

// Copies the properties of one world object to another.
void CopyPropertiesb4de90(hkpWorldObject* a_to, const hkpWorldObject* a_from);  // callee at 0xb4de90

// Copies a number of 16 byte blocks, at least one, a word at a time.
inline void MemCpy16(void* a_destination, const void* a_source, std::int32_t a_numQuads)
{
    std::uint32_t*       destination = static_cast<std::uint32_t*>(a_destination);
    const std::uint32_t* source = static_cast<const std::uint32_t*>(a_source);
    do {
        const std::uint32_t first = source[0];
        const std::uint32_t second = source[1];
        const std::uint32_t third = source[2];
        const std::uint32_t fourth = source[3];
        destination[0] = first;
        destination[1] = second;
        destination[2] = third;
        destination[3] = fourth;
        destination += 4;
        source += 4;
    } while (--a_numQuads > 0);
}

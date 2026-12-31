// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included header; the public New Vegas sibling decompilation).
// Code origin: adapted from the cited sibling body (CC0-1.0) to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpcachingshapephantom.cpp:580 (CC0-1.0)
// hkpCachingShapePhantom: EXE_RTTI STANDIN; only what this function needs is declared
// hkpShapePhantom: declared and labelled in hkpSimpleShapePhantom_b62b90.h
// DeallocateInternalArrays: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Release, a_array, a_allocator, hkpCollisionAgent: GUESS(low)
// hkpCollisionDetail, agent, collidable, collisionDetails: GUESS(low); as in the merged hkpCollisionInput_b665c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHeapArray_b96a60.h"
#include "hkpSimpleShapePhantom_b62b90.h"

struct hkpCollisionAgent;

// Empties an array and gives its storage back to an allocator, unless the top bit of the capacity word marks the storage as
// not its own.
template <class T>
inline void Release(hkArray<T>& a_array, Allocator20bce08& a_allocator)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        a_allocator.BufFree(a_array._data, (a_array._capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}

// What the phantom keeps for each object that it overlaps.
struct hkpCollisionDetail
{
    hkpCollisionAgent* agent;       // 00
    hkpCollidable*     collidable;  // 08
};

// The phantom that keeps an agent for each object near it.
class hkpCachingShapePhantom : public hkpShapePhantom
{
public:
    void DeallocateInternalArrays() override;  // 0E; compared: 0xb66d00

    hkHeapArray<hkpCollisionDetail> collisionDetails;  // 1A0
};
static_assert(offsetof(hkpCachingShapePhantom, collisionDetails) == 0x1A0, "collisionDetails offset");

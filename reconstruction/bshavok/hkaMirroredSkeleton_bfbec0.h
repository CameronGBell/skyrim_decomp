// Source exposure: mixed (the pinned image listing and its run-time type information; community, CrashLogger and sibling sources through hkaRagdollInstance_bf34e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// unk10, FreeElements, pairs, skeleton, parents, numBones, rotations, annotations, table, count, mask, FreeAligned_aa39e0, a_elements, a_skeleton, a_unk1: GUESS(low); offsets and sizes are from the listing
// NoInit, PointerMap: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaRagdollInstance_bf34e0.h"

void FreeAligned_aa39e0(hkMemoryAllocator&, void*);

// Gives the block back.
inline void FreeElements(void* a_elements)
{
    FreeAligned_aa39e0(hkMemoryRouter::getBlockAllocator(), a_elements);
}

struct NoInit
{
};

class PointerMap
{
public:
    explicit PointerMap(NoInit a_unk1);  // callee at 0xab5560
    ~PointerMap();                     // callee at 0xab55b0

    void*        table;       // 00
    std::int32_t count;       // 08
    std::int32_t mask;        // 0C
    std::uint8_t unk10[0x8];  // 10
};

class hkaMirroredSkeleton : public hkReferencedObject
{
public:
    explicit hkaMirroredSkeleton(const hkaSkeleton* a_skeleton);
    virtual ~hkaMirroredSkeleton();

    std::int16_t*       pairs;        // 10
    const hkaSkeleton*  skeleton;     // 18
    const std::int16_t* parents;      // 20
    int                 numBones;     // 28
    hkVector4*          rotations;    // 30
    PointerMap          annotations;  // 38
};

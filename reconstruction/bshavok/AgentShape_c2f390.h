// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk00, type, shape, AgentInput, bodyA, bodyB, unk10, transform, AgentEntry, size, GskCache, Reset, GetSize, AlignUp16, Cleanup, End, numVerticesA, numVerticesB, numPoints, unk3, GskAgentData, flags, cache, Init, InitTriangle, GskAgentUtil, Create, Destroy, CreateTyped: GUESS(low); offsets and sizes are from the listing
// AgentShape, AgentBody: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct AgentShape
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t type;         // 18
};

struct AgentBody
{
    const AgentShape* shape;  // 00
};

struct AgentInput
{
    const AgentBody* bodyA;         // 00
    const AgentBody* bodyB;         // 08
    std::uint8_t     unk10[0x20];   // 10
    hkTransform      transform;     // 30
};

struct AgentEntry
{
    std::uint8_t unk00[0x2];  // 0
    std::uint8_t size;        // 2
};

struct GskCache
{
    void Cleanup(void* a_contactMgr, void* a_constraintOwner);  // callee at 0xc9a310

    // Forgets all points.
    void Reset() { numVerticesA = numVerticesB = numPoints = unk3 = 0; }

    std::int32_t GetSize() const { return static_cast<std::int32_t>(sizeof(GskCache)) + 2 * (numVerticesB + 4 * numPoints + numVerticesA); }
    std::uint8_t numVerticesA;  // 0
    std::uint8_t numVerticesB;       // 1
    std::uint8_t numPoints;       // 2
    std::uint8_t unk3;          // 3
};

// The next multiple of sixteen.
template <class T>
inline T AlignUp16(T a_size)
{
    return (a_size + 15) & ~static_cast<T>(15);
}

struct GskAgentData
{
    std::uint8_t unk00[0xB];  // 00
    std::uint8_t flags;       // 0B
    GskCache     cache;       // 0C

    // The place after the last byte, where the next data starts.
    void* End() { return reinterpret_cast<std::uint8_t*>(this) + AlignUp16(static_cast<std::int32_t>(offsetof(GskAgentData, cache)) + cache.GetSize()); }
};

void Init(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const hkTransform& a_transform);          // callee at 0xc95760
void InitTriangle(GskAgentData* a_data, const AgentShape* a_shapeA, const AgentShape* a_shapeB, const hkTransform& a_transform);     // callee at 0xc95900

struct GskAgentUtil
{
    static void* Create(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
    static void* Destroy(AgentEntry* a_entry, GskAgentData* a_data, void* a_contactMgr, void* a_constraintOwner);
    static void* CreateTyped(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data);
};

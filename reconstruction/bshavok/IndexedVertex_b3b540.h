// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocateElements, FreeElements, IndexedVertex, values, VertexIndexBuffer, Allocate, Free, size, numVertices, vertices, indices: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// state, unk04, unk10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Room for a_count elements from the heap of this thread.
template <class T>
inline T* AllocateElements(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_count * sizeof(T))));
}
// Gives the block back.
template <class T>
inline void FreeElements(T* a_elements, std::int32_t a_count)
{
    GetMemoryRouter().heap->BlockFree(a_elements, static_cast<std::int32_t>(a_count * sizeof(T)));
}
struct IndexedVertex
{
    float values[8];  // 00
};
class VertexIndexBuffer
{
public:
    void Allocate(std::int32_t a_count);
    void Free();
    std::uint32_t  state;        // 00
    std::uint8_t   unk04[0xC];   // 04
    std::uint32_t  unk10;        // 10
    std::uint8_t   unk14[0xC];   // 14
    std::uint16_t  size;         // 20
    std::uint16_t  numVertices;  // 22
    IndexedVertex* vertices;     // 28
    std::uint32_t* indices;      // 30
};

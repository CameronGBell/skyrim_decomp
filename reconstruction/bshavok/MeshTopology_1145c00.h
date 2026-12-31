// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vertex, VertexPool, Triangle, VertexList, MeshTopology: GUESS(low) STANDIN; only what these functions need is declared
// next, prev, unk10, mark, unk44, pool, vertices, unkD00, free, numUsed, SetMark, Remove, pools, first, count, RemoveUnusedVertices, Changed, unk00, trianglePools, triangles: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct VertexPool;

struct Vertex
{
    Vertex*      next;         // 00
    Vertex*      prev;         // 08
    std::uint8_t unk10[0x30];  // 10
    float        mark;         // 40
    std::uint8_t unk44[0x1C];  // 44
    VertexPool*  pool;         // 60
};

struct VertexPool
{
    Vertex       vertices[32];   // 000
    std::uint8_t unkD00[0x100];  // D00
    Vertex*      free;           // E00
    VertexPool*  next;           // E08
    VertexPool*  prev;           // E10
    std::int32_t numUsed;        // E18
};

struct Triangle
{
    Triangle*    next;         // 00
    Triangle*    prev;         // 08
    Vertex*      vertices[3];  // 10
};

// Marks a vertex as used or not.
inline void SetMark(Vertex& a_vertex, float a_mark) { a_vertex.mark = a_mark; }

struct VertexList
{
    // Unlinks a vertex. A pool is freed with its last vertex; until then the vertex does not return to the free list.
    void Remove(Vertex* a_vertex)
    {
        Vertex* next = a_vertex->next;
        Vertex* prev = a_vertex->prev;
        if (next) {
            next->prev = prev;
        }
        if (prev) {
            prev->next = next;
        } else {
            first = next;
        }
        count--;
        VertexPool* pool = a_vertex->pool;
        if (--pool->numUsed == 0) {
            VertexPool* nextPool = pool->next;
            VertexPool* prevPool = pool->prev;
            if (nextPool) {
                nextPool->prev = prevPool;
            } else {
                pools = prevPool;
            }
            // NOTE: original quirk, the links are read from the pool a second time.
            if (pool->prev) {
                pool->prev->next = pool->next;
            }
            hkContainerHeapAllocator::getAllocator().BlockFree(pool, sizeof(VertexPool));
        }
    }

    VertexPool*  pools;  // 00
    Vertex*      first;  // 08
    std::int32_t count;  // 10
};

class MeshTopology
{
public:
    std::int32_t RemoveUnusedVertices();
    void         Changed();  // callee at 0x1143b40

    std::uint8_t unk00[0x10];    // 00
    VertexList   vertices;       // 10
    void*        trianglePools;  // 28
    Triangle*    triangles;      // 30
};

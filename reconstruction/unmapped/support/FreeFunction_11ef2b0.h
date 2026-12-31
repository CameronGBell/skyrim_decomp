// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through bscore/BSScrapArray_109bec0.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, MemoryManager, g_memoryManager, g_memoryManagerState: from the included headers, labelled there
// ScrapHeap_11ef2b0, GetThreadScrapHeap_11ef2b0, ScrapArray_11ef2b0, Vertex_11ef2b0, Triangle_11ef2b0, Mesh_11ef2b0, Function11ef2b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray_109bec0.h"
#include "bscore/MemoryManager.h"

struct ScrapHeap_11ef2b0
{
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap_11ef2b0* GetThreadScrapHeap_11ef2b0(MemoryManager* a_manager, bool a_flag);  // callee at 0xcdd7e0

struct Triangle_11ef2b0;

template <class T>
struct ScrapArray_11ef2b0 : public BSScrapArrayAllocator, public BSTArrayBase
{
    void*         QBuffer() { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }

    void PushBack(const T& a_value)
    {
        const std::uint32_t index = GrowByOne();
        if (index != 0xFFFFFFFFu) {
            T* const item = static_cast<T*>(QBuffer()) + index;
            ::new (static_cast<void*>(item)) T(a_value);
        }
    }

private:
    std::uint32_t GrowByOne()
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return AppendIndex(functor, QAllocSize(), sizeof(T));
    }
};
static_assert(sizeof(ScrapArray_11ef2b0<void*>) == 0x20, "ScrapArray_11ef2b0 size");

struct Vertex_11ef2b0
{
    float                                 x;           // 00
    float                                 y;           // 04
    std::uint8_t                          unk08[0x8];  // 08
    ScrapArray_11ef2b0<Triangle_11ef2b0*> tris10;      // 10
};
static_assert(offsetof(Vertex_11ef2b0, y) == 0x04, "Vertex_11ef2b0::y offset");
static_assert(offsetof(Vertex_11ef2b0, tris10) == 0x10, "Vertex_11ef2b0::tris10 offset");

struct Triangle_11ef2b0
{
    Vertex_11ef2b0* v0;  // 00
    Vertex_11ef2b0* v1;  // 08
    Vertex_11ef2b0* v2;  // 10
};
static_assert(sizeof(Triangle_11ef2b0) == 0x18, "Triangle_11ef2b0 size");
static_assert(offsetof(Triangle_11ef2b0, v1) == 0x08, "Triangle_11ef2b0::v1 offset");
static_assert(offsetof(Triangle_11ef2b0, v2) == 0x10, "Triangle_11ef2b0::v2 offset");

struct Mesh_11ef2b0
{
    std::uint8_t                          unk00[0x20];  // 00
    ScrapArray_11ef2b0<Triangle_11ef2b0*> tris20;       // 20
};
static_assert(offsetof(Mesh_11ef2b0, tris20) == 0x20, "Mesh_11ef2b0::tris20 offset");

Triangle_11ef2b0* Function11ef2b0(Mesh_11ef2b0* a_mesh, Vertex_11ef2b0* a_v0, Vertex_11ef2b0* a_v1, Vertex_11ef2b0* a_v2);  // compared: 0x11ef2b0

// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InstanceGroup_fe4070: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a view of BSMultiStreamInstanceTriShape::InstanceGroup with the constructor that reads from a stream
// vertexBuffer, triCount, instanceCount, isVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrapHeap, Allocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InstanceStream_fe4070, GetThreadScrapHeap, unk00, stream, bound, size, buffer, a_manager, a_reserved, a_size, a_alignment, a_memory, a_center, a_extent, a_visible, a_triangleCount, a_instanceCount, a_stream, a_floatsPerInstance: GUESS(low)
// BSMultiBoundAABB_fe3fc0, VertexBuffer, g_streamRenderer331d7c0, BSIOStreamTraits, MemoryManager: from the included headers, labelled there
#pragma once

#include "bscore/MemoryManager.h"
#include "bssystem/BSIOStreamTraits.h"
#include "unmapped/support/InstanceGroup_fe3fc0.h"

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Where the instances are read from.
struct InstanceStream_fe4070
{
    std::uint64_t    unk00;   // 00
    BSIOStreamTraits stream;  // 08
};
static_assert(offsetof(InstanceStream_fe4070, stream) == 0x08, "InstanceStream_fe4070::stream offset");

// One batch of instances with its own vertex buffer; the merged InstanceGroup_fe3fc0 is the same without this constructor.
class InstanceGroup_fe4070
{
public:
    InstanceGroup_fe4070(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_visible, std::uint32_t a_triangleCount, std::uint32_t a_instanceCount, InstanceStream_fe4070* a_stream, std::uint32_t a_floatsPerInstance);  // compared: 0xfe4070

    BSMultiBoundAABB_fe3fc0 bound;          // 00
    VertexBuffer*           vertexBuffer;   // 40
    std::uint32_t           triCount;       // 48
    std::uint32_t           instanceCount;  // 4C
    bool                    isVisible;      // 50
};
static_assert(sizeof(InstanceGroup_fe4070) == 0x58, "InstanceGroup_fe4070 size");

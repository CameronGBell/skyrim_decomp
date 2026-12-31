// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe4070 InstanceGroup_fe4070::InstanceGroup_fe4070
// CI hash: 0xfe4070 ??0InstanceGroup_fe4070@@QEAA@AEBVNiPoint3@@0_NIIPEAUInstanceStream_fe4070@@I@Z
// Adapted bodies: none; the form follows the merged unmapped/support/InstanceGroup_fe3fc0.cpp
#include "InstanceGroup_fe4070.h"

// The scratch memory is as large as the largest batch may be.
static constexpr std::size_t kScratchSize = 0x40000;
static constexpr std::size_t kScratchAlignment = 8;

// Keeps the bounds and the counts and reads the data of the instances, two bytes for each number, into a vertex buffer.
InstanceGroup_fe4070::InstanceGroup_fe4070(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_visible, std::uint32_t a_triangleCount, std::uint32_t a_instanceCount, InstanceStream_fe4070* a_stream, std::uint32_t a_floatsPerInstance) :
    bound(a_center, a_extent),
    triCount(a_triangleCount),
    instanceCount(a_instanceCount),
    isVisible(a_visible)
{
    const std::uint32_t size = a_instanceCount * a_floatsPerInstance * 2;
    void* const         buffer = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(kScratchSize, kScratchAlignment);
    a_stream->stream.Read(buffer, size);
    vertexBuffer = g_streamRenderer331d7c0->CreateVertexBuffer(size, buffer, 0);
    GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(buffer);
}

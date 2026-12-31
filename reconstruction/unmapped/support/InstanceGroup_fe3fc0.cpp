// Source exposure: mixed (community headers; CrashLogger PDB names; this project's unit for 0xfe2ae0; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfe3fc0 InstanceGroup_fe3fc0::InstanceGroup_fe3fc0
#include "InstanceGroup_fe3fc0.h"

// Keeps the bounds and the counts and copies the data of the instances, two bytes for each number, to a vertex buffer.
InstanceGroup_fe3fc0::InstanceGroup_fe3fc0(const NiPoint3& a_center, const NiPoint3& a_extent, bool a_visible, std::uint32_t a_triangleCount, std::uint32_t a_instanceCount, const void* a_instanceData, std::uint32_t a_floatsPerInstance) :
    bound(a_center, a_extent),
    triCount(a_triangleCount),
    instanceCount(a_instanceCount),
    isVisible(a_visible)
{
    vertexBuffer = g_streamRenderer331d7c0->CreateVertexBuffer(a_instanceCount * a_floatsPerInstance * 2, a_instanceData, 0);
}

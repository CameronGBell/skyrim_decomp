// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged constructor 0xfe2410 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe2410.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfe2570 BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape
// CI hash: 0xfe2570 ??0BSMultiStreamInstanceTriShape@@QEAA@PEAX0III@Z
// Adapted bodies: the compared body, from the merged constructor 0xfe2410 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe2410.cpp)
#include "BSMultiStreamInstanceTriShape_fe2570.h"

// Builds the shape from new geometry, without instances, and registers it with the renderer.
BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape(void* a_first, void* a_second, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount, std::uint32_t a_instances) :
    BSTriShape(a_first, a_second, a_vertexCount, a_triangleCount), activeCount(0), groupAlloc(nullptr)
{
    shapeType = kMultiStreamShapeType;
    instanceId = g_shapeRenderer331d7c0->RegisterShape(this, a_instances);
}

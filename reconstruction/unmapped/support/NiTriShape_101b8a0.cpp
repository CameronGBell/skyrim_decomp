// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x101b8a0 NiTriShape::ConvertToBSTriShape
// Adapted bodies: none
#include "NiTriShape_101b8a0.h"

// Convert a tri-shape to a BSTriShape, copying metadata, properties, and map registration.
TriShapeTarget* NiTriShape::ConvertToBSTriShape(void* arg1, std::uint32_t arg2, TriShapeMap* map, bool flag)
{
    void* vertexData = BuildVertexData(flag);
    TriShapeTarget* dst = CreateBSTriShape(vertexData, arg1, arg2);
    if (dst)
    {
        dst->CopyBase(this);
        dst->SetName(&name10);
        dst->prop40 = prop40.ptr;
        if (dst->prop40.ptr && dst->prop40.ptr->owner10 != dst)
        {
            dst->prop40.ptr->SetOwner(dst);
        }
        dst->flagsF4 = flagsF4;
        dst->extra130 = extra128.ptr;
    }

    if (map)
    {
        map->RemoveEntry(&name10);
        map->InsertEntry(&name10, dst);
    }

    return dst;
}

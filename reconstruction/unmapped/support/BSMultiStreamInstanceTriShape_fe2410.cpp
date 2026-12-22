// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe2410 BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape
// CI hash: 0xfe2410 ??0BSMultiStreamInstanceTriShape@@QEAA@PEAUBSMultiStreamShapeBase@@I@Z
// Adapted bodies: none.
#include "BSMultiStreamInstanceTriShape_fe2410.h"

// Copy the source geometry, enable multiple streams and register the instance group.
BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape(BSMultiStreamShapeBase* source, unsigned instances)
    : activeCount(0), stream(nullptr)
{
    BSMultiStreamCloneContext context;
    BSMultiStreamCopy(source, this, &context);
    descriptor |= 0x8000000000000080ULL;
    shapeType = 10;
    instanceId = g_multiStreamRenderer->ops->registerShape(g_multiStreamRenderer, this, instances);
}

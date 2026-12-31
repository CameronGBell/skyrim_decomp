// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling source and sibling symbols through the included headers).
// Code origin: original reconstruction using the shared shape hierarchy and allocation helpers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10afe80 bhkCylinderShape::bhkCylinderShape
// Adapted bodies: none.
#include "bhkCylinderShape_10afe80.h"

// Convert the endpoints and radius to Havok units and attach the new cylinder.
bhkCylinderShape::bhkCylinderShape(const float* a_first, const float* a_second, float a_radius)
{
    constexpr float kHavokScale = 0.0142875f;
    const hkVector4 first = { a_first[0] * kHavokScale, a_first[1] * kHavokScale, a_first[2] * kHavokScale, 0.0f };
    const hkVector4 second = { a_second[0] * kHavokScale, a_second[1] * kHavokScale, a_second[2] * kHavokScale, 0.0f };
    AutoMemContext context(kShapeMemoryContext);
    AttachHavokObject(*this, new hkpCylinderShape(first, second, a_radius * kHavokScale, kDefaultConvexRadius));
}

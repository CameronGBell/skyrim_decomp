// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x213610 BGSPrimitiveBox::Func5_1401C1920
// Adapted bodies: none
#include "BGSPrimitiveBox_213610.h"

// Builds a rotation matrix from a_angles and allocates a BSOcclusionBox under memory context tag 0x1F.
void BGSPrimitiveBox::Func5_1401C1920(const NiPoint3_213610* a_angles)
{
    ScopedCtx_147420 scope(0x1FU);
    NiMatrix3_213610 rot;
    rot.SetEulerAngles(a_angles->x, a_angles->y, a_angles->z);
    new BSOcclusionBox_213610(&gGlobal_331c458, &extents0C, &rot);
}

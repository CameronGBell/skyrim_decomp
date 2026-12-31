// Source exposure: mixed (the pinned image listing; through gamebryo/nimain/NiTransform_f09600.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTransform, NiMatrix3, NiPoint3, entry, rotate, scale, translate, x, y, z: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// Ownerfdf160, Functionfdf160, a_transform, a_count, a_points, a_outPoints, a_normals, a_outNormals: GUESS(low) STANDIN
// RotatedAxis, a_rotate, a_axis, a_vector, i, rotation, normal: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiTransform_f09600.h"

// One coordinate of a vector after the rotation.
inline float RotatedAxis(const NiMatrix3& a_rotate, int a_axis, const NiPoint3& a_vector)
{
    return a_rotate.entry[a_axis][0] * a_vector.x + a_rotate.entry[a_axis][1] * a_vector.y + a_rotate.entry[a_axis][2] * a_vector.z;
}

class Ownerfdf160
{
public:
    // Moves a_count points by the transform and turns as many normals by its rotation; an output that is null is skipped.
    static void Functionfdf160(const NiTransform& a_transform, std::uint32_t a_count, const NiPoint3* a_points,
        NiPoint3* a_outPoints, const NiPoint3* a_normals, NiPoint3* a_outNormals);  // compared: 0xfdf160
};

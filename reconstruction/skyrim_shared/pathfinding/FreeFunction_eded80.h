// Source exposure: mixed (the pinned image listing; skyrim_shared/pathfinding/NavMesh_4bc4b0.h and the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none
// TransformPoints_eded80, rotation, translation, pointCount, in, out, i: GUESS(low); names chosen here
// NiMatrix3, entry: from gamebryo/nimain/NiTransform_3508d0.h, labelled there
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
#pragma once

// The matrix and point types, and the header of the caller.
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "NavMesh_4bc4b0.h"

// Turns each of the pointCount points of in with the rotation, adds the translation and stores the results in out,
// which must not be the same array as in.
void TransformPoints_eded80(const NiMatrix3& rotation, const NiPoint3& translation, unsigned int pointCount,
    const NiPoint3* in, NiPoint3* out);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and the merged shape vector setter).
// Code origin: declaration of the shape vector reader shared with bshavok/FreeFunction_b88300.h.
// ReadShapeVector, Index, a_shape: GUESS(low); from the first instantiation in bshavok/FreeFunction_b88300.h
// ShapeVector_b884a0: declared and labelled in bshavok/ShapeVector_b884a0.h
#pragma once

#include "ShapeVector_b884a0.h"

template <int Index>
const __m128& ReadShapeVector(ShapeVector_b884a0* a_shape);

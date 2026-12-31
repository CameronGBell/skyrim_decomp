// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, the merged shape vector setter, community declarations and sibling source notices through hkVector4_b06940.h).
// Code origin: adapted from the merged SetShapeVector_b884a0 in bshavok/ShapeVector_b884a0.cpp for reading a fixed vector.
// ShapeVector_b884a0, ShapeDense_b884a0, ShapeStride_b884a0, ShapeWrapper_b884a0, ReadChildShape_b884a0: from bshavok/ShapeVector_b884a0.h, labelled there
// GetType, child, vecs, blocks, vec: GUESS(low); inherited names from bshavok/ShapeVector_b884a0.h
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
// ReadShapeVector, Index, a_shape, g_vector19ba670: GUESS(low); the fallback vector is named by address
#pragma once

#include "ShapeVector_b884a0.h"
#include "hkVector4_b06940.h"

extern const hkVector4 g_vector19ba670;

template <int Index>
const __m128& ReadShapeVector(ShapeVector_b884a0* a_shape);

// Follow forwarding shapes and read a vector from an array or a block.
template <int Index>
const __m128& ReadShapeVector(ShapeVector_b884a0* a_shape)
{
    for (;;) {
        switch (a_shape->GetType()) {
        case 12:
            a_shape = static_cast<ShapeWrapper_b884a0*>(a_shape)->child;
            break;
        case 13:
            a_shape = ReadChildShape_b884a0(a_shape);
            break;
        case 0:
        case 8:
        case 15:
            return static_cast<ShapeDense_b884a0*>(a_shape)->vecs[Index];
        case 1:
        case 2:
        case 6:
        case 7:
        case 9:
        case 14:
            return static_cast<ShapeStride_b884a0*>(a_shape)->blocks[Index].vec;
        default:
            return g_vector19ba670.quad;
        }
    }
}

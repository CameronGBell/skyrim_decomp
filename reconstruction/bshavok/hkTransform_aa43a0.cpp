// Source exposure: mixed (the sibling decompilation; the pinned image listing; names from a sibling symbol file; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_7_o2.cpp:665
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa43a0 hkTransform::setMul
// Adapted bodies: hkTransform::setMul, RotatePoints.
// setMul: SYMBOLS(tesv-2013-map)
// x, y, z, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RotatePoints, a_rotation, a_vectorsIn, a_count, a_vectorsOut, columns, a_lhs, a_rhs: GUESS(low); RotatePoints follows rotatePoints of the sibling

#include "hkTransform_aa43a0.h"

namespace
{
    // Rotates a run of vectors, the last one first.
    inline void RotatePoints(const TransformData::Basis& a_rotation, const __m128* a_vectorsIn, int a_count, __m128* a_vectorsOut)
    {
        // A copy, so that storing a result cannot change the rotation in use.
        const TransformData::Basis columns = a_rotation;
        for (std::int64_t i = a_count - 1; i >= 0; --i) {
            // the first lane of the source vector, spread over a whole vector
            const __m128 x = _mm_shuffle_ps(a_vectorsIn[i], a_vectorsIn[i], _MM_SHUFFLE(0, 0, 0, 0));
            // the second lane of the source vector
            const __m128 y = _mm_shuffle_ps(a_vectorsIn[i], a_vectorsIn[i], _MM_SHUFFLE(1, 1, 1, 1));
            // the third lane of the source vector
            const __m128 z = _mm_shuffle_ps(a_vectorsIn[i], a_vectorsIn[i], _MM_SHUFFLE(2, 2, 2, 2));
            // one column of the rotation times one lane, added up
            a_vectorsOut[i] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(x, columns.x), _mm_mul_ps(y, columns.y)), _mm_mul_ps(z, columns.z));
        }
    }
}

// Applies the left transform to the four columns of the right one, then adds the left translation.
void hkTransform::setMul(const hkTransform& a_lhs, const hkTransform& a_rhs)
{
    // Four vectors: the three columns of the rotation and the translation, which follows them in memory. The fourth is
    // therefore read and written past the end of the basis.
    RotatePoints(a_lhs.rotation, &a_rhs.rotation.x, 4, &rotation.x);
    // the two translations are added as whole vectors
    translation = _mm_add_ps(translation, a_lhs.translation);
}

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaa4580 (unmapped/support/Owneraa4580_aa4580): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa45d0 Owneraa45d0::Functionaa45d0
// CI hash: 0xaa45d0 ?Functionaa45d0@Owneraa45d0@@SAXPEAUMatrixaa45d0@@PEBU2@@Z
// Adapted bodies: none.
#include "Owneraa45d0_aa45d0.h"

// Copies a matrix: the first three rows are ANDed with a lane mask, the last row keeps its first three lanes and takes its last lane from a constant.
// The aligned vector load and store intrinsics move whole rows.
void Owneraa45d0::Functionaa45d0(Matrixaa45d0* dst, const Matrixaa45d0* src)
{
    _mm_store_ps(dst->row0.quad, _mm_and_ps(_mm_load_ps(src->row0.quad), g_Maskaa45d0));  // first row masked with the constant mask
    _mm_store_ps(dst->row1.quad, _mm_and_ps(_mm_load_ps(src->row1.quad), g_Maskaa45d0));  // second row masked with the constant mask
    _mm_store_ps(dst->row2.quad, _mm_and_ps(_mm_load_ps(src->row2.quad), g_Maskaa45d0));  // third row masked with the constant mask
    __m128 last = _mm_load_ps(src->row3.quad);  // the last row is read once as a vector
    _mm_store_ps(dst->row3.quad, _mm_shuffle_ps(last, _mm_unpackhi_ps(last, g_Constaa45d0), 0xC4));  // last row keeps three lanes and takes the fourth from the constant
}

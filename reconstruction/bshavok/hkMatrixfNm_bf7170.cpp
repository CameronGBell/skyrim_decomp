// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf7170 hkMatrixfNm::SetOuterProduct
// CI hash: 0xbf7170 ?SetOuterProduct@hkMatrixfNm@@QEAAXAEBVhkVectorNf@@0@Z
// Adapted bodies: none.
#include "hkMatrixfNm_bf7170.h"

// Makes this matrix the product of a column and a row.
void hkMatrixfNm::SetOuterProduct(const hkVectorNf& a_column, const hkVectorNf& a_row)
{
    SetSize(a_column.numElements, a_row.numElements);
    hkVector4*         out = elements;
    const std::int32_t numQuads = (a_column.numElements + 3) >> 2;
    for (std::int32_t i = 0; i < a_row.numElements; i++) {
        const __m128     factor = a_row.GetSplat(i);
        const hkVector4* in = a_column._data;
        const hkVector4* end = out + numQuads;
        while (out < end) {
            // four lanes at once: the matrix keeps its columns as registers
            out->quad = _mm_mul_ps(factor, in->quad);
            in++;
            out++;
        }
    }
}

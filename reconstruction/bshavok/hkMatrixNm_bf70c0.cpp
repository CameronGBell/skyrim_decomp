// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf70c0 hkMatrixNm::GetRow
// CI hash: 0xbf70c0 ?GetRow@hkMatrixNm@@QEBAXHAEAVFloatVector@@@Z
// Adapted bodies: none
#include "hkMatrixNm_bf70c0.h"

// Copies one row; the matrix is stored by columns.
void hkMatrixNm::GetRow(std::int32_t a_row, FloatVector& a_out) const
{
    if (numColumns != a_out.size) {
        a_out.SetSize(numColumns);
    }
    const float*       from = data + a_row;
    float*             to = a_out.data;
    const std::int32_t stride = (numRows + 3) & ~3;
    for (std::int32_t i = 0; i < numColumns; i++) {
        to[i] = *from;
        from += stride;
    }
}

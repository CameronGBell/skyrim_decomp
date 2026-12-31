// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatVector, SetSize, data, size, hkMatrixNm, GetRow, flags, numRows, numColumns: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class FloatVector
{
public:
    void SetSize(std::int32_t a_size);  // callee at 0xc46d10
    float*       data;  // 00
    std::int32_t size;  // 08
};
class hkMatrixNm
{
public:
    void GetRow(std::int32_t a_row, FloatVector& a_out) const;
    float*       data;        // 00
    std::int32_t size;        // 08
    std::int32_t flags;       // 0C
    std::int32_t numRows;     // 10
    std::int32_t numColumns;  // 14
};

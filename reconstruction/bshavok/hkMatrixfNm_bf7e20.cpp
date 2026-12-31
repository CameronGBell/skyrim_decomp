// Source exposure: mixed (the sibling decompilation; the pinned image listing; through hkArray.h and hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418ca4c0.cpp:1
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbf7e20 hkMatrixfNm::setFpuMul
// Adapted bodies: hkMatrixfNm::setFpuMul.
// hkMatrixfNm, hkMatrixfNm::setFpuMul, sum, k: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_a, a_b, a_row, a_column, row, column: GUESS(low)
// hkMatrixfNm::SetSize, elements, rowCount, columnCount, Stride, At, a_rows, a_columns: GUESS(low); the members are named as in the merged header bshavok/hkMatrixfNm_bf6da0.h

#include "hkMatrixfNm_bf7e20.h"

// Sets this matrix to the product of two others, one number at a time.
void hkMatrixfNm::setFpuMul(const hkMatrixfNm& a_a, const hkMatrixfNm& a_b)
{
    SetSize(a_a.rowCount, a_b.columnCount);
    for (int column = 0; column < a_b.columnCount; ++column) {
        for (int row = 0; row < a_a.rowCount; ++row) {
            float sum = 0.0f;
            for (int k = 0; k < a_b.rowCount; ++k) {
                sum += a_a.At(row, k) * a_b.At(k, column);
            }
            At(row, column) = sum;
        }
    }
}

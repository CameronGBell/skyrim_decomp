// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing); declarations of bshavok/hkArray.h and bshavok/hkMatrix3f_aab170.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMatrixfNm_bf7030::getColumn.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbf7030 hkMatrixfNm_bf7030::getColumn
// CI hash: 0xbf7030 ?getColumn@hkMatrixfNm_bf7030@@QEBAXHAEAUhkVectorNf_bf7030@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_9_o2.cpp:378
// Adapted bodies: hkMatrixfNm_bf7030::getColumn, from src/f4staging/f4blk_1418c0000_9_o2.cpp (0x1418c9640) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkMatrixfNm_bf7030.h"

// Copies column col into colOut, which is first resized to the number of rows; the values move in groups of four.
void hkMatrixfNm_bf7030::getColumn(int col, hkVectorNf_bf7030& colOut) const
{
    if (colOut.m_size != m_numRows) {
        colOut.setSize(m_numRows);
    }
    const int numVecs = (m_numRows + 3) >> 2;
    const hkVector4f* src = m_elements._data + numVecs * col;
    hkVector4f* dst = colOut.m_elements;
    for (int i = 0; i < numVecs; i++) {
        dst[i].m_quad = src[i].m_quad;
    }
}

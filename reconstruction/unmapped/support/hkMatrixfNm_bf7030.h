// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing); declarations of bshavok/hkArray.h and bshavok/hkMatrix3f_aab170.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMatrixfNm_bf7030::getColumn.
// hkMatrixfNm_bf7030, hkVectorNf_bf7030: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views of hkMatrixfNm and hkVectorNf: what the code uses
// hkMatrixfNm_bf7030::getColumn, setSize, m_elements, m_numRows, m_size, col, colOut, numVecs, src, dst, i, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkVector4f, m_quad: from bshavok/hkMatrix3f_aab170.h, labelled there
// hkArray, _data: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkMatrix3f_aab170.h"

// What the code uses of hkVectorNf: m_elements and m_size.
struct hkVectorNf_bf7030
{
    void setSize(int size);  // callee at 0xc46c50

    hkVector4f* m_elements;  // 00
    int                m_size;      // 08
};

// What the code uses of hkMatrixfNm: m_elements and m_numRows.
struct hkMatrixfNm_bf7030
{
    void getColumn(int col, hkVectorNf_bf7030& colOut) const;

    hkArray<hkVector4f> m_elements;  // 00
    int            m_numRows;   // 10
};

// Source exposure: mixed (DirectXMath library headers; the pinned image listing).
// Code origin: adapted from DirectX::XMMatrixInverse in microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl (MIT).
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// 0x4ae130 Function4ae130
// Adapted bodies: Function4ae130 adapted from DirectX::XMMatrixInverse in microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl (MIT).
#include "FreeFunction_4ae130.h"

// Computes the inverse of a 4x4 matrix and optionally outputs its determinant.
DirectX::XMMATRIX __vectorcall Function4ae130(
    DirectX::XMVECTOR* a_pDeterminant,
    DirectX::FXMMATRIX a_matrix)
{
    using namespace DirectX;

    XMMATRIX mt = XMMatrixTranspose(a_matrix);
    XMVECTOR v00 = XM_PERMUTE_PS(mt.r[2], _MM_SHUFFLE(1, 1, 0, 0));  // permute transposed row
    XMVECTOR v10 = XM_PERMUTE_PS(mt.r[3], _MM_SHUFFLE(3, 2, 3, 2));  // permute transposed row
    XMVECTOR v01 = XM_PERMUTE_PS(mt.r[0], _MM_SHUFFLE(1, 1, 0, 0));  // permute transposed row
    XMVECTOR v11 = XM_PERMUTE_PS(mt.r[1], _MM_SHUFFLE(3, 2, 3, 2));  // permute transposed row
    XMVECTOR v02 = _mm_shuffle_ps(mt.r[2], mt.r[0], _MM_SHUFFLE(2, 0, 2, 0));  // combine minor lanes
    XMVECTOR v12 = _mm_shuffle_ps(mt.r[3], mt.r[1], _MM_SHUFFLE(3, 1, 3, 1));  // combine minor lanes

    XMVECTOR d0 = _mm_mul_ps(v00, v10);  // multiply 2x2 determinant terms
    XMVECTOR d1 = _mm_mul_ps(v01, v11);  // multiply 2x2 determinant terms
    XMVECTOR d2 = _mm_mul_ps(v02, v12);  // multiply 2x2 determinant terms

    v00 = XM_PERMUTE_PS(mt.r[2], _MM_SHUFFLE(3, 2, 3, 2));  // permute transposed row
    v10 = XM_PERMUTE_PS(mt.r[3], _MM_SHUFFLE(1, 1, 0, 0));  // permute transposed row
    v01 = XM_PERMUTE_PS(mt.r[0], _MM_SHUFFLE(3, 2, 3, 2));  // permute transposed row
    v11 = XM_PERMUTE_PS(mt.r[1], _MM_SHUFFLE(1, 1, 0, 0));  // permute transposed row
    v02 = _mm_shuffle_ps(mt.r[2], mt.r[0], _MM_SHUFFLE(3, 1, 3, 1));  // combine minor lanes
    v12 = _mm_shuffle_ps(mt.r[3], mt.r[1], _MM_SHUFFLE(2, 0, 2, 0));  // combine minor lanes

    v00 = _mm_mul_ps(v00, v10);  // multiply second 2x2 terms
    v01 = _mm_mul_ps(v01, v11);  // multiply second 2x2 terms
    v02 = _mm_mul_ps(v02, v12);  // multiply second 2x2 terms
    d0 = _mm_sub_ps(d0, v00);  // finish 2x2 minor determinants
    d1 = _mm_sub_ps(d1, v01);  // finish 2x2 minor determinants
    d2 = _mm_sub_ps(d2, v02);  // finish 2x2 minor determinants

    v11 = _mm_shuffle_ps(d0, d2, _MM_SHUFFLE(1, 1, 3, 1));  // pack minor determinants
    v00 = XM_PERMUTE_PS(mt.r[1], _MM_SHUFFLE(1, 0, 2, 1));  // permute cofactor row
    v10 = _mm_shuffle_ps(v11, d0, _MM_SHUFFLE(0, 3, 0, 2));  // select cofactor minors
    v01 = XM_PERMUTE_PS(mt.r[0], _MM_SHUFFLE(0, 1, 0, 2));  // permute cofactor row
    v11 = _mm_shuffle_ps(v11, d0, _MM_SHUFFLE(2, 1, 2, 1));  // select cofactor minors
    XMVECTOR v13 = _mm_shuffle_ps(d1, d2, _MM_SHUFFLE(3, 3, 3, 1));  // pack minor determinants
    v02 = XM_PERMUTE_PS(mt.r[3], _MM_SHUFFLE(1, 0, 2, 1));  // permute cofactor row
    v12 = _mm_shuffle_ps(v13, d1, _MM_SHUFFLE(0, 3, 0, 2));  // select cofactor minors
    XMVECTOR v03 = XM_PERMUTE_PS(mt.r[2], _MM_SHUFFLE(0, 1, 0, 2));  // permute cofactor row
    v13 = _mm_shuffle_ps(v13, d1, _MM_SHUFFLE(2, 1, 2, 1));  // select cofactor minors

    XMVECTOR c0 = _mm_mul_ps(v00, v10);  // first cofactor partial product
    XMVECTOR c2 = _mm_mul_ps(v01, v11);  // first cofactor partial product
    XMVECTOR c4 = _mm_mul_ps(v02, v12);  // first cofactor partial product
    XMVECTOR c6 = _mm_mul_ps(v03, v13);  // first cofactor partial product

    v11 = _mm_shuffle_ps(d0, d2, _MM_SHUFFLE(0, 0, 1, 0));  // pack minor determinants
    v00 = XM_PERMUTE_PS(mt.r[1], _MM_SHUFFLE(2, 1, 3, 2));  // permute cofactor row
    v10 = _mm_shuffle_ps(d0, v11, _MM_SHUFFLE(2, 1, 0, 3));  // select cofactor minors
    v01 = XM_PERMUTE_PS(mt.r[0], _MM_SHUFFLE(1, 3, 2, 3));  // permute cofactor row
    v11 = _mm_shuffle_ps(d0, v11, _MM_SHUFFLE(0, 2, 1, 2));  // select cofactor minors
    v13 = _mm_shuffle_ps(d1, d2, _MM_SHUFFLE(2, 2, 1, 0));  // pack minor determinants
    v02 = XM_PERMUTE_PS(mt.r[3], _MM_SHUFFLE(2, 1, 3, 2));  // permute cofactor row
    v12 = _mm_shuffle_ps(d1, v13, _MM_SHUFFLE(2, 1, 0, 3));  // select cofactor minors
    v03 = XM_PERMUTE_PS(mt.r[2], _MM_SHUFFLE(1, 3, 2, 3));  // permute cofactor row
    v13 = _mm_shuffle_ps(d1, v13, _MM_SHUFFLE(0, 2, 1, 2));  // select cofactor minors

    v00 = _mm_mul_ps(v00, v10);  // second cofactor partial product
    v01 = _mm_mul_ps(v01, v11);  // second cofactor partial product
    v02 = _mm_mul_ps(v02, v12);  // second cofactor partial product
    v03 = _mm_mul_ps(v03, v13);  // second cofactor partial product
    c0 = _mm_sub_ps(c0, v00);  // subtract second cofactor term
    c2 = _mm_sub_ps(c2, v01);  // subtract second cofactor term
    c4 = _mm_sub_ps(c4, v02);  // subtract second cofactor term
    c6 = _mm_sub_ps(c6, v03);  // subtract second cofactor term

    v00 = XM_PERMUTE_PS(mt.r[1], _MM_SHUFFLE(0, 3, 0, 3));  // permute cofactor row
    v10 = _mm_shuffle_ps(d0, d2, _MM_SHUFFLE(1, 0, 2, 2));  // select cofactor minors
    v10 = XM_PERMUTE_PS(v10, _MM_SHUFFLE(0, 2, 3, 0));  // reorder cofactor minors
    v01 = XM_PERMUTE_PS(mt.r[0], _MM_SHUFFLE(2, 0, 3, 1));  // permute cofactor row
    v11 = _mm_shuffle_ps(d0, d2, _MM_SHUFFLE(1, 0, 3, 0));  // select cofactor minors
    v11 = XM_PERMUTE_PS(v11, _MM_SHUFFLE(2, 1, 0, 3));  // reorder cofactor minors
    v02 = XM_PERMUTE_PS(mt.r[3], _MM_SHUFFLE(0, 3, 0, 3));  // permute cofactor row
    v12 = _mm_shuffle_ps(d1, d2, _MM_SHUFFLE(3, 2, 2, 2));  // select cofactor minors
    v12 = XM_PERMUTE_PS(v12, _MM_SHUFFLE(0, 2, 3, 0));  // reorder cofactor minors
    v03 = XM_PERMUTE_PS(mt.r[2], _MM_SHUFFLE(2, 0, 3, 1));  // permute cofactor row
    v13 = _mm_shuffle_ps(d1, d2, _MM_SHUFFLE(3, 2, 3, 0));  // select cofactor minors
    v13 = XM_PERMUTE_PS(v13, _MM_SHUFFLE(2, 1, 0, 3));  // reorder cofactor minors

    v00 = _mm_mul_ps(v00, v10);  // third cofactor partial product
    v01 = _mm_mul_ps(v01, v11);  // third cofactor partial product
    v02 = _mm_mul_ps(v02, v12);  // third cofactor partial product
    v03 = _mm_mul_ps(v03, v13);  // third cofactor partial product
    XMVECTOR c1 = _mm_sub_ps(c0, v00);  // alternate cofactor sign
    c0 = _mm_add_ps(c0, v00);  // finish even cofactor lanes
    XMVECTOR c3 = _mm_add_ps(c2, v01);  // finish odd cofactor lanes
    c2 = _mm_sub_ps(c2, v01);  // alternate cofactor sign
    XMVECTOR c5 = _mm_sub_ps(c4, v02);  // alternate cofactor sign
    c4 = _mm_add_ps(c4, v02);  // finish even cofactor lanes
    XMVECTOR c7 = _mm_add_ps(c6, v03);  // finish odd cofactor lanes
    c6 = _mm_sub_ps(c6, v03);  // alternate cofactor sign

    c0 = _mm_shuffle_ps(c0, c1, _MM_SHUFFLE(3, 1, 2, 0));  // interleave signed cofactors
    c2 = _mm_shuffle_ps(c2, c3, _MM_SHUFFLE(3, 1, 2, 0));  // interleave signed cofactors
    c4 = _mm_shuffle_ps(c4, c5, _MM_SHUFFLE(3, 1, 2, 0));  // interleave signed cofactors
    c6 = _mm_shuffle_ps(c6, c7, _MM_SHUFFLE(3, 1, 2, 0));  // interleave signed cofactors
    c0 = XM_PERMUTE_PS(c0, _MM_SHUFFLE(3, 1, 2, 0));  // order final adjugate row
    c2 = XM_PERMUTE_PS(c2, _MM_SHUFFLE(3, 1, 2, 0));  // order final adjugate row
    c4 = XM_PERMUTE_PS(c4, _MM_SHUFFLE(3, 1, 2, 0));  // order final adjugate row
    c6 = XM_PERMUTE_PS(c6, _MM_SHUFFLE(3, 1, 2, 0));  // order final adjugate row

    XMVECTOR vTemp = XMVector4Dot(c0, mt.r[0]);
    if (a_pDeterminant != nullptr) {
        *a_pDeterminant = vTemp;
    }
    vTemp = _mm_div_ps(g_XMOne, vTemp);  // invert determinant across lanes

    XMMATRIX result;
    result.r[0] = _mm_mul_ps(c0, vTemp);  // scale adjugate row
    result.r[1] = _mm_mul_ps(c2, vTemp);  // scale adjugate row
    result.r[2] = _mm_mul_ps(c4, vTemp);  // scale adjugate row
    result.r[3] = _mm_mul_ps(c6, vTemp);  // scale adjugate row
    return result;
}

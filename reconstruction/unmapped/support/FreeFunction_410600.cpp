// Source exposure: mixed (pinned image listing, DirectXMath API, sibling and community exposure through the project unit FreeFunction_4ae420).
// Code origin: matrix multiplication follows the project unit FreeFunction_4ae420, expressed with DirectXMath API calls and transposed.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// 0x410600 MultiplyTranspose
// CI hash: 0x410600 ?MultiplyTranspose@@YQ?AUXMMATRIX@DirectX@@U12@AEBU12@@Z
// Adapted bodies: row products follow XMMatrixMultiply from microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl (MIT) via FreeFunction_4ae420.cpp.
#include "FreeFunction_410600.h"

// Return the transpose of the matrix product.
DirectX::XMMATRIX __vectorcall MultiplyTranspose(DirectX::XMMATRIX a_left, const DirectX::XMMATRIX& a_right)
{
    using namespace DirectX;
    XMMATRIX product;
    {
        const XMVECTOR row = a_left.r[0];
        const XMVECTOR x = XMVectorMultiply(XMVectorSplatX(row), a_right.r[0]);
        const XMVECTOR y = XMVectorMultiply(XMVectorSplatY(row), a_right.r[1]);
        const XMVECTOR z = XMVectorMultiply(XMVectorSplatZ(row), a_right.r[2]);
        const XMVECTOR w = XMVectorMultiply(XMVectorSplatW(row), a_right.r[3]);
        product.r[0] = XMVectorAdd(XMVectorAdd(x, z), XMVectorAdd(y, w));
    }
    {
        const XMVECTOR row = a_left.r[1];
        const XMVECTOR x = XMVectorMultiply(XMVectorSplatX(row), a_right.r[0]);
        const XMVECTOR y = XMVectorMultiply(XMVectorSplatY(row), a_right.r[1]);
        const XMVECTOR z = XMVectorMultiply(XMVectorSplatZ(row), a_right.r[2]);
        const XMVECTOR w = XMVectorMultiply(XMVectorSplatW(row), a_right.r[3]);
        product.r[1] = XMVectorAdd(XMVectorAdd(x, z), XMVectorAdd(y, w));
    }
    {
        const XMVECTOR row = a_left.r[2];
        const XMVECTOR x = XMVectorMultiply(XMVectorSplatX(row), a_right.r[0]);
        const XMVECTOR y = XMVectorMultiply(XMVectorSplatY(row), a_right.r[1]);
        const XMVECTOR z = XMVectorMultiply(XMVectorSplatZ(row), a_right.r[2]);
        const XMVECTOR w = XMVectorMultiply(XMVectorSplatW(row), a_right.r[3]);
        product.r[2] = XMVectorAdd(XMVectorAdd(x, z), XMVectorAdd(y, w));
    }
    {
        const XMVECTOR row = a_left.r[3];
        const XMVECTOR x = XMVectorMultiply(XMVectorSplatX(row), a_right.r[0]);
        const XMVECTOR y = XMVectorMultiply(XMVectorSplatY(row), a_right.r[1]);
        const XMVECTOR z = XMVectorMultiply(XMVectorSplatZ(row), a_right.r[2]);
        const XMVECTOR w = XMVectorMultiply(XMVectorSplatW(row), a_right.r[3]);
        product.r[3] = XMVectorAdd(XMVectorAdd(x, z), XMVectorAdd(y, w));
    }
    return XMMatrixTranspose(product);
}

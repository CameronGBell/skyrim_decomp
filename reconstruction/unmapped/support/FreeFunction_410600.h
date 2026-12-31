// Source exposure: mixed (pinned image listing, DirectXMath API, sibling and community exposure through the project unit FreeFunction_4ae420).
// Code origin: matrix multiplication follows the project unit FreeFunction_4ae420, expressed with DirectXMath API calls and transposed.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// MultiplyTranspose, a_left, a_right, row, x, y, z, w, product: GUESS(low); product followed by transposition
// XMMATRIX, XMVECTOR, XMVectorMultiply, XMVectorSplatX, XMVectorSplatY, XMVectorSplatZ, XMVectorSplatW, XMMatrixTranspose, XMVectorAdd: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); API names as used by the installed header
#pragma once

#include <DirectXMath.h>

DirectX::XMMATRIX __vectorcall MultiplyTranspose(DirectX::XMMATRIX a_left, const DirectX::XMMATRIX& a_right);

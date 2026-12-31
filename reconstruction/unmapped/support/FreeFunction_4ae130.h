// Source exposure: mixed (DirectXMath library headers; the pinned image listing).
// Code origin: adapted from DirectX::XMMatrixInverse in microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl (MIT).
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Function4ae130: GUESS(low)
// XMVECTOR, XMMATRIX, FXMMATRIX, XMMatrixTranspose, XMVector4Dot, g_XMOne: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
#pragma once

#include <DirectXMath.h>

DirectX::XMMATRIX __vectorcall Function4ae130(
    DirectX::XMVECTOR* a_pDeterminant,
    DirectX::FXMMATRIX a_matrix);  // compared: 0x4ae130

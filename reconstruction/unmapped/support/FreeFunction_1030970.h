// Source exposure: mixed (DirectXMath library headers; the pinned image listing).
// Code origin: adapted from DirectX::PackedVector::XMStoreFloat3PK in microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT).
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Function1030970, a_dst, a_vec: GUESS(low) STANDIN
// XMVECTOR, FXMVECTOR, XMFLOAT3PK, XMStoreFloat3PK: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

#include <DirectXMath.h>
#include <DirectXPackedVector.h>

void __vectorcall Function1030970(DirectX::PackedVector::XMFLOAT3PK* a_dst, DirectX::FXMVECTOR a_vec);  // compared: 0x1030970

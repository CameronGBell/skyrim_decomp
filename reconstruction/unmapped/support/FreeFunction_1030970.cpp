// Source exposure: mixed (DirectXMath library headers; the pinned image listing).
// Code origin: adapted from DirectX::PackedVector::XMStoreFloat3PK in microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT), with the lane store inlined to match the pinned image.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1030970 Function1030970
// Adapted bodies: Function1030970 adapted from DirectX::PackedVector::XMStoreFloat3PK in microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT). Changes: inlines the three-lane SSE store and expands the 11/11/10-bit float packing loop.
#include "FreeFunction_1030970.h"

// Packs three single-precision vector lanes into an R11G11B10 unsigned floating-point word.
void __vectorcall Function1030970(DirectX::PackedVector::XMFLOAT3PK* a_dst, DirectX::FXMVECTOR a_vec)
{
    std::uint32_t lanes[3];
    // Extract the three single-precision vector lanes into raw 32-bit words for packing.
    _mm_storel_epi64(reinterpret_cast<__m128i*>(lanes), _mm_castps_si128(a_vec));  // copy the first two float lanes
    _mm_store_ss(reinterpret_cast<float*>(&lanes[2]), _mm_shuffle_ps(a_vec, a_vec, _MM_SHUFFLE(2, 2, 2, 2)));  // copy the third float lane

    std::uint32_t results[3];
    for (std::uint32_t i = 0; i < 2; ++i) {
        std::uint32_t value = lanes[i] & 0x7FFFFFFFu;
        if ((value & 0x7F800000u) == 0x7F800000u) {
            results[i] = 0x7C0u;
            if ((value & 0x7FFFFFu) != 0) {
                results[i] = 0x7C0u | (((((((value >> 6) | value) >> 5) | value) >> 6) | value) & 0x3Fu);
            } else if ((lanes[i] & 0x80000000u) != 0) {
                results[i] = 0;
            }
        } else if ((lanes[i] & 0x80000000u) != 0) {
            results[i] = 0;
        } else if (value > 0x477E0000u) {
            results[i] = 0x7BFu;
        } else {
            if (value < 0x38800000u) {
                const std::uint32_t shift = 113u - (value >> 23);
                value = (0x800000u | (value & 0x7FFFFFu)) >> shift;
            } else {
                value += 0xC8000000u;
            }
            results[i] = ((value + 0xFFFFu + ((value >> 17) & 1u)) >> 17) & 0x7FFu;
        }
    }

    {
        const std::uint32_t sign = lanes[2] & 0x80000000u;
        std::uint32_t       value = lanes[2] & 0x7FFFFFFFu;
        if ((value & 0x7F800000u) == 0x7F800000u) {
            results[2] = 0x3E0u;
            if ((value & 0x7FFFFFu) != 0) {
                results[2] = 0x3E0u | (((((((value >> 5) | value) >> 10) | value) >> 3) | value) & 0x1Fu);
            } else if (sign != 0) {
                results[2] = 0;
            }
        } else if (sign != 0) {
            results[2] = 0;
        } else if (value > 0x477C0000u) {
            results[2] = 0x3DFu;
        } else {
            if (value < 0x38800000u) {
                const std::uint32_t shift = 113u - (value >> 23);
                value = (0x800000u | (value & 0x7FFFFFu)) >> shift;
            } else {
                value += 0xC8000000u;
            }
            results[2] = ((value + 0x1FFFFu + ((value >> 18) & 1u)) >> 18) & 0x3FFu;
        }
    }

    a_dst->v = ((results[2] << 22) | ((results[1] & 0x7FFu) << 11) | (results[0] & 0x7FFu));
}

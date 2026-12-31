// Source exposure: mixed (the pinned image listing, the sibling and community product in PlayerCamera_8fa2b0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: quaternion arithmetic adapted from skyrim/camera/PlayerCamera_8fa2b0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:152
// Turn, Multiply, Apply, a_other, product: GUESS(low); the two four-component operands are multiplied as quaternions
// w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Turn::Multiply, Turn::Apply: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from NiQuaternion::operator* and operator*= in PlayerCamera_8fa2b0.h
#pragma once

struct Turn
{
    // Apply a second rotation without overwriting any input components mid-product.
    Turn& Apply(const Turn& a_other)
    {
        Turn product;
        product.x = w * a_other.x + x * a_other.w + y * a_other.z - z * a_other.y;
        product.y = w * a_other.y + y * a_other.w + z * a_other.x - x * a_other.z;
        product.z = w * a_other.z + z * a_other.w + x * a_other.y - y * a_other.x;
        product.w = w * a_other.w - x * a_other.x - y * a_other.y - z * a_other.z;
        *this = product;
        return *this;
    }

    Turn Multiply(const Turn& a_other) const;

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

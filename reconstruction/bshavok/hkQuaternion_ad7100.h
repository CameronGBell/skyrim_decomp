// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQuaternion::vec: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Arccosine, GetAngle, GetAxis, a_axis, SetPartOfTurn, Interpolate, SetOppositeTurn, a_value, a_part, a_from, a_to, a_start, a_end, a_direction: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

#include "hkpCdBody_b3fce0.h"

// The arc cosine; numbers a little outside its range are allowed.
inline float Arccosine(float a_value)
{
    if (std::fabs(a_value) >= 1.0f) {
        return a_value > 0.0f ? 0.0f : 3.14159265f;
    }
    return std::acos(a_value);
}
struct hkQuaternion
{
    float GetAngle() const;
    void  GetAxis(hkVector4& a_axis) const;  // compared: 0xad7160
    void  SetPartOfTurn(float a_part, const hkVector4& a_from, const hkVector4& a_to);
    void  Interpolate(const hkQuaternion& a_start, const hkQuaternion& a_end, float a_part);
    void  SetOppositeTurn(const hkVector4& a_direction);  // callee at 0xaa5150

    hkVector4 vec;  // 00
};

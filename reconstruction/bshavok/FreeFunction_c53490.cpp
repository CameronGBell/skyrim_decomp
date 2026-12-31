// Source exposure: mixed (the pinned image listing; the published draft of this function; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the published draft drafts/sse-steam-1-7-104/c53490.cpp (Taylor Turner, CC0-1.0), with the part types and their order of the merged FreeFunction_c537e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// Update 1: Havok code, in the Havok animation rotation-codec table beside bshavok/FreeFunction_c52c40.cpp and bshavok/FreeFunction_c53610.cpp (docs/authorizations.md); 19.00.23918 tried, omits the guarded local-static init in fast floating-point mode and lays it out behind the function with a sqrt call in precise mode
// 0xc53490 UnpackRotation24
// CI hash: 0xc53490 ?UnpackRotation24@@YAXPEBEAEAUhkVector4@@@Z
// Adapted bodies: UnpackRotation24, from UnpackRotation24c53490 in drafts/sse-steam-1-7-104/c53490.cpp (CC0-1.0)
// UnpackRotation24, a_packed, a_rotation, s_scale, c0, c1, c2, best, lanes, idx, rem: GUESS(low); named for what the body does
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there

#include "FreeFunction_c53490.h"

#include <cmath>

// Reconstructs a unit quaternion from three 7-bit lanes, the omitted lane index, and its sign bit.
void UnpackRotation24(const std::uint8_t* a_packed, hkVector4& a_rotation)
{
    static const float s_scale = static_cast<float>(std::sqrt(0.5) / 63.0);

    const std::int16_t c0 = a_packed[0] & 0x7F;
    const std::int16_t c1 = a_packed[1] & 0x7F;
    const std::int16_t c2 = a_packed[2] & 0x7F;
    const int best = ((a_packed[1] & 0x80) | (a_packed[0] >> 1)) >> 6;

    // Zeroes all four quaternion lanes before writing the three stored lanes.
    a_rotation.quad = _mm_setzero_ps();
    float* lanes = a_rotation.quad.m128_f32;

    int idx = (best == 0) ? 1 : 0;
    lanes[idx++] = static_cast<float>(c0 - 0x3F) * s_scale;
    idx += (idx == best);
    lanes[idx++] = static_cast<float>(c1 - 0x3F) * s_scale;
    idx += (idx == best);
    lanes[idx] = static_cast<float>(c2 - 0x3F) * s_scale;

    const float rem = 1.0f - lanes[0] * lanes[0] - lanes[1] * lanes[1] - lanes[2] * lanes[2] - lanes[3] * lanes[3];
    lanes[best] = std::sqrt(rem);
    if ((a_packed[2] & 0x80) != 0) {
        lanes[best] = -lanes[best];
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function7c7010: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstdint>

struct Mgr7c7010 {
    float Get8082d0();  // external: 0x8082d0
    float Get8083d0();  // external: 0x8083d0
};

extern const void* g_key31df300;   // external: 0x31df300
extern Mgr7c7010* g_mgr31a5720;     // external: 0x31a5720
extern float g_scale3275608;        // external: 0x3275608

void Function7c7010(
    std::uint64_t a_u0,
    std::uint64_t a_u1,
    std::uint64_t a_u2,
    const void* a_key,
    float* a_out);  // compared: 0x7c7010

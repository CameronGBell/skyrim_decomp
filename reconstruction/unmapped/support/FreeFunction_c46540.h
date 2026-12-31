// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionc46540, Vec4Buffer_c46540: GUESS(low) STANDIN; clean-room names for 45-byte zero-fill leaf helper
#pragma once

#include <cstdint>
#include <xmmintrin.h>

struct Vec4Buffer_c46540 {
    __m128* data;
    int32_t count;
};

void Functionc46540(Vec4Buffer_c46540* self);

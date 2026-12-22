// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function256400, kNoiseScale_256400: GUESS(low)
#pragma once

#include <cstdint>

extern const float kNoiseScale_256400;  // data: 0x180a200

float Function256400(std::int32_t a_x, std::int32_t a_y);  // compared: 0x256400

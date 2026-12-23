// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ec840, submit_15ec840, bytesPerKiB_15ec840: GUESS(low)
#pragma once

#include <cstdint>

constexpr float bytesPerKiB_15ec840 = 1024.0f;
void submit_15ec840(void*, float, float, float, float, unsigned);

void Function15ec840(void* context, std::uint64_t value);

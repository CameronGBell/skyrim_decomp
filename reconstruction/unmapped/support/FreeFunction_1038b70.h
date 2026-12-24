// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1038b70, Decode_1038b70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" float Decode_1038b70(const std::uint64_t*, unsigned);

void Function1038b70(float* output, const std::uint64_t* block);

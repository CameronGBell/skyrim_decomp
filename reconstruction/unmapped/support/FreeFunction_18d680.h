// Source exposure: binary-analysis (pinned-image listing).
// Code origin: original reconstruction from the pinned-image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_18d680: GUESS(low); no name or owner is known
// No owner is known: the callers found (0x1806a0, 0x1808d0) are not reconstructed.
#pragma once

#include <cstdint>

#include "FreeFunction_18d600.h"

// Equality of two arrays of 8-byte values.
bool Function_18d680(const Array_18d600<std::uint64_t>& lhs, const Array_18d600<std::uint64_t>& rhs);

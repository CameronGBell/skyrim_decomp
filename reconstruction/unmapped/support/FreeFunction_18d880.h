// Source exposure: binary-analysis (pinned-image listing).
// Code origin: original reconstruction from the pinned-image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_18d880: GUESS(low); no name or owner is known
// No owner is known: no direct call to this function was found.
#pragma once

#include <cstdint>

#include "FreeFunction_18d600.h"

// Equality of two arrays of 4-byte values.
bool Function_18d880(const Array_18d600<std::uint32_t>& lhs, const Array_18d600<std::uint32_t>& rhs);

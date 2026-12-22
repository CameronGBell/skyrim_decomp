// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReleaseArchiveRange, a_array, a_first, a_count, it: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bssystem/Archive_eb4ba0.h"

void ReleaseArchiveRange(BSTArray<NiPointer<Archive>>& a_array, std::uint32_t a_first, std::uint32_t a_count);  // compared: 0xeba7e0

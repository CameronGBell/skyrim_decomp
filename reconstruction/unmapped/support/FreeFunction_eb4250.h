// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetDataRelativeOffset, a_path, a_skipTextures, cursor: GUESS(low)
#pragma once

#include <cstdint>

std::int32_t GetDataRelativeOffset(const char* a_path, bool a_skipTextures);  // compared: 0xeb4250

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyDataRelativePathLower, a_path, a_output, a_size, cursor, offset: GUESS(low)
#pragma once

#include <cstdint>

bool CopyDataRelativePathLower(const char* a_path, char* a_output, std::int32_t a_size);  // compared: 0xeb42e0

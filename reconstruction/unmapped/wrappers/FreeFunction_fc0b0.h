// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_textfc0b0, WideStringLength, g_lengthfc0b0: GUESS(medium); from the count loop and its input
// WideStringLength: GUESS(high); scans to a zero wide character
#pragma once

#include <cstdint>

extern const wchar_t g_textfc0b0[];
std::uint64_t WideStringLength(const wchar_t* a_text);

extern std::uint64_t g_lengthfc0b0;

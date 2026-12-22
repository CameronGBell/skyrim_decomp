// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aceb4, Options15aceb4, Format15aceb4: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

const std::uint64_t* Options15aceb4();
int Format15aceb4(std::uint64_t options, char* buffer, std::size_t capacity,
                  const char* format, void* locale, std::va_list args);

int Function15aceb4(char* buffer, const char* format, std::va_list args);

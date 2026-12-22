// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ab8b8, FormatArgs15ab8b8, Options15ab8b8, WriteFormatted15ab8b8: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>

unsigned long long* Options15ab8b8();
int WriteFormatted15ab8b8(unsigned long long, char*, std::size_t, const char*, void*, va_list);

int Function15ab8b8(char* buffer, std::size_t size, const char* format, ...);

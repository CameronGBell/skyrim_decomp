// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa528, GetContext15aa528, GetOptions15aa528, Dispatch15aa528: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* GetContext15aa528(int index);
extern "C" std::uint64_t* GetOptions15aa528();
extern "C" int Dispatch15aa528(std::uint64_t options, void* context, const char* format,
                               void* locale, char* arguments);

int Function15aa528(const char* format, void* locale, char* arguments);

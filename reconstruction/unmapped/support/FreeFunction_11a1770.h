// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1770, Stream11a1770, Read11a1770, Report11a1770, g_shortRead11a1770, handle, prefix: GUESS(low)
#pragma once

#include <cstddef>

struct Stream11a1770
{
    unsigned char prefix[0x128];
    void* handle;
};

extern const char g_shortRead11a1770[];
std::size_t Read11a1770(void* buffer, std::size_t width, std::size_t count, void* handle);
void Report11a1770(Stream11a1770* stream, const char* message);

void Function11a1770(Stream11a1770* stream, void* buffer, std::size_t count);

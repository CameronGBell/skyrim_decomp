// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf68d0, Text_df68d0, Buffer_df68d0, unknown, unknown10, data, buffer, flags, Count_df68d0, Resize_df68d0, Convert_df68d0: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_df68d0 {
    wchar_t* data;
};

struct Text_df68d0 {
    std::uint64_t unknown;
    Buffer_df68d0* buffer;
    std::uint64_t unknown10;
    std::uint8_t flags;
};

extern "C" int Count_df68d0(const char*, std::int64_t);
extern "C" void Resize_df68d0(Buffer_df68d0*, std::int64_t);
extern "C" void Convert_df68d0(wchar_t*, const char*, std::uint64_t);

void Functiondf68d0(Text_df68d0* text, const char* source, std::uint64_t length);

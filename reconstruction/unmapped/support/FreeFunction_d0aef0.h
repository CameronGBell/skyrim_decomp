// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0aef0, options_d0aef0, format_d0aef0: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" std::uint64_t* options_d0aef0();
extern "C" int format_d0aef0(std::uint64_t, char*, std::size_t, std::size_t,
    const char*, void*, std::va_list);

std::int64_t Functiond0aef0(char* buffer, std::size_t size, const char* format, ...);

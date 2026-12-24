// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing; the shape follows the merged unit FixedBuffer13a06d0.
// SPDX-License-Identifier: CC0-1.0
// FixedBuffer128d9f0, Format, FormatV, FormatVsnprintf_128f180: GUESS(low) STANDIN
// Buffer size 0x64 and the clamp 0x63: from the pinned image listing
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

int FormatVsnprintf_128f180(char* a_dst, std::size_t a_size, const char* a_fmt, std::va_list a_args);

struct FixedBuffer128d9f0
{
    void FormatV(const char* a_fmt, std::va_list a_args)
    {
        if (FormatVsnprintf_128f180(nullptr, 0, a_fmt, a_args) >= 0) {
            int written = FormatVsnprintf_128f180(data, sizeof(data), a_fmt, a_args);
            if (written < 0 || static_cast<std::size_t>(written) > sizeof(data) - 1) {
                length = sizeof(data) - 1;
            } else {
                length = static_cast<std::size_t>(written);
            }
        }
    }

    FixedBuffer128d9f0& Format(const char* a_fmt, ...);  // compared: 0x128d9f0

    std::uint64_t unk00;  // 0x00
    std::size_t length;   // 0x08
    char data[0x64];  // 0x10
};

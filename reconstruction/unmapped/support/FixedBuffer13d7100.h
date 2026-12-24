// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing; the shape follows the merged unit FixedBuffer13a06d0.
// SPDX-License-Identifier: CC0-1.0
// FixedBuffer13d7100, Format, FormatV, FormatVsnprintf_128f170: GUESS(low) STANDIN
// Buffer size 0x3C and the clamp 0x3B: from the pinned image listing
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

int FormatVsnprintf_128f170(char* a_dst, std::size_t a_size, const char* a_fmt, std::va_list a_args);

struct FixedBuffer13d7100
{
    void FormatV(const char* a_fmt, std::va_list a_args)
    {
        if (FormatVsnprintf_128f170(nullptr, 0, a_fmt, a_args) >= 0) {
            int written = FormatVsnprintf_128f170(data, sizeof(data), a_fmt, a_args);
            if (written < 0 || static_cast<std::size_t>(written) > sizeof(data) - 1) {
                length = sizeof(data) - 1;
            } else {
                length = static_cast<std::size_t>(written);
            }
        }
    }

    FixedBuffer13d7100& Format(const char* a_fmt, ...);  // compared: 0x13d7100

    std::uint64_t unk00;  // 0x00
    std::size_t length;   // 0x08
    char data[0x3C];  // 0x10
};

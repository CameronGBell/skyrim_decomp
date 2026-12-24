// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1286180, Record_1286180, Source_1286180, Text_1286180, first, second, text, last, extra, data, length, capacity, unknown08, unknown28, unknown38, buffer, inlineText, setText_1286180: GUESS(low)
#pragma once

#include <cstdint>

struct Text_1286180;
extern "C" bool setText_1286180(Text_1286180*, const char*, unsigned);


struct Text_1286180
{
    explicit Text_1286180(const char* text) : data(nullptr), length(0), capacity(0)
    {
        setText_1286180(this, text, 0);
    }

    char* data;
    unsigned short length;
    unsigned short capacity;
};

struct Record_1286180
{
    std::uint64_t first;
    std::uint64_t second;
    Text_1286180 text;
    std::uint64_t last;
    std::uint64_t extra;
};

struct Source_1286180
{
    std::uint64_t first;
    unsigned char unknown08[16];
    std::uint64_t second;
    const char* data;
    unsigned char unknown28[8];
    const char* buffer;
    unsigned char unknown38[8];
    char inlineText[200];
    std::uint64_t last;
    std::uint64_t extra;
};

Record_1286180* Function1286180(Record_1286180* record, const Source_1286180* source);

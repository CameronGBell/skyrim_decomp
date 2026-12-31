// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParserBuffer_cc09e0, CompareBytes_aa5920, ReadMore, EnsureAvailable, Functioncc09e0, unk00, unk08, unk10, current, buffer, a_lhs, a_rhs, a_count, a_request, a_pattern, a_length, available: GUESS(low) STANDIN
// BoolResult_cc0960, CharArray_cc0960: from ParserBuffer_cc0960.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ParserBuffer_cc0960.h"

extern int CompareBytes_aa5920(const void* a_lhs, const void* a_rhs, int a_count);  // callee at 0xaa5920

class ParserBuffer_cc09e0
{
public:
    int ReadMore(int a_request);  // callee at 0xcc0a80

    // Reads more bytes when the active window holds fewer than a_length, then returns the available count.
    int EnsureAvailable(int a_length)
    {
        const int available = static_cast<int>(buffer.End() - current);
        if (a_length > available) {
            ReadMore(a_length - available);
            return static_cast<int>(buffer.End() - current);
        }
        return available;
    }

    BoolResult_cc0960 Functioncc09e0(const void* a_pattern, int a_length);  // compared: 0xcc09e0

    std::uint64_t    unk00;    // 00
    std::uint64_t    unk08;    // 08
    std::uint64_t    unk10;    // 10
    char*            current;  // 18
    CharArray_cc0960 buffer;   // 20
};
static_assert(offsetof(ParserBuffer_cc09e0, current) == 0x18, "ParserBuffer_cc09e0::current offset");
static_assert(offsetof(ParserBuffer_cc09e0, buffer) == 0x20, "ParserBuffer_cc09e0::buffer offset");

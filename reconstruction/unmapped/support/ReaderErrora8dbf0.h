// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original instantiation of the compiler's standard header template.
// ReaderErrora8dbf0, kind, start, limit, message, extra: GUESS(low) STANDIN; a string between a token and a location in a queue used near the JSON reader
#pragma once

#include <cstddef>
#include <cstdint>
#include <deque>
#include <string>

struct ReaderErrora8dbf0
{
    ~ReaderErrora8dbf0();  // callee at 0xa7c690

    std::uint64_t kind;  // 00
    const char* start;   // 08
    const char* limit;   // 10
    std::string message; // 18
    const char* extra;   // 38
};
static_assert(sizeof(ReaderErrora8dbf0) == 64, "size of a queue entry");

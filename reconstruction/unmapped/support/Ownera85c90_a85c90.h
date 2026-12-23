// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa85b50 (unmapped/support/Ownera85b50_a85b50): source copied, names replaced by placeholders.
// Ownera85c90, Ownera85c90::CountLines, unk00, cursor, limit: GUESS(low) STANDIN; partial view, only what the code uses is declared
// a_end, a_lastLine, a_lines: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a text reader; only the read position and the end of the readable text are known.
class Ownera85c90
{
public:
    // Counts the line breaks from the read position up to a_end (or up to the end of the readable text) into a_lines,
    // counts the end of the text as a break too, and stores in a_lastLine the number of characters from the start of
    // the last line to a_end, counting a_end itself.
    void CountLines(const char* a_end, std::int32_t* a_lines, std::int32_t* a_lastLine);

    std::uint64_t unk00[14];  // 00
    const char* cursor;       // 70
    const char* limit;        // 78
};
static_assert(offsetof(Ownera85c90, cursor) == 0x70, "cursor offset");
static_assert(offsetof(Ownera85c90, limit) == 0x78, "limit offset");

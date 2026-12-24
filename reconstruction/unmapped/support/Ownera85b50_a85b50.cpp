// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa85b50 Ownera85b50::CountLines
// Adapted bodies: none.
// CI hash: 0xa85b50 ?CountLines@Ownera85b50@@QEAAXPEBDPEAH1@Z
#include "Ownera85b50_a85b50.h"

// Counts the line breaks from the read position up to a_end (or up to the end of the readable text) into a_lines,
// counts the end of the text as a break too, and stores in a_lastLine the number of characters from the start of
// the last line to a_end, counting a_end itself.
void Ownera85b50::CountLines(const char* a_end, std::int32_t* a_lines, std::int32_t* a_lastLine)
{
    const char* pos = cursor;
    const char* lineStart = pos;
    *a_lines = 0;
    while (pos < a_end) {
        const char* start = pos;
        if (pos == limit) {
            break;
        }
        char c = *pos++;
        if (c == '\r') {
            // NOTE: original reads the character after a carriage return even when the carriage return is the
            // last character before the limit.
            pos = (*pos != '\n') ? start : pos;
            ++pos;
            ++*a_lines;
            lineStart = pos;
        } else if (c == '\n') {
            ++*a_lines;
            lineStart = pos;
        }
    }
    *a_lastLine = static_cast<std::int32_t>(a_end - lineStart) + 1;
    ++*a_lines;
}

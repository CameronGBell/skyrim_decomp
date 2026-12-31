// Source exposure: mixed (community headers; the pinned image listing; sibling game-code names through the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90c750 SplitString90c750
// Adapted bodies: none
#include "FreeFunction_90c750.h"

// Splits a copy of a_text at each delimiter, found without regard to case, into a_out, which is emptied first.
// Empty pieces are left out unless a_keepEmpty is set.
void SplitString90c750(const char* a_text, const char* a_delimiter, BSTArray<BSString, BSScrapArrayAllocator>& a_out, bool a_keepEmpty)
{
    const std::uint32_t size = static_cast<std::uint32_t>(std::strlen(a_text)) + 1;
    AutoScrapBuffer     buffer(size, kScratchAlignment);
    char*               cursor = static_cast<char*>(buffer.QPtr());
    strcpy_s(cursor, size, a_text);
    a_out.clear();

    const std::size_t delimiterLength = std::strlen(a_delimiter);
    while (char* const found = FindTextNoCase(cursor, a_delimiter)) {
        *found = 0;
        if (a_keepEmpty || *cursor) {
            a_out.Add(BSString(cursor));
        }
        cursor = found + static_cast<std::uint32_t>(delimiterLength);
    }
    if (a_keepEmpty || *cursor) {
        a_out.Add(BSString(cursor));
    }
}

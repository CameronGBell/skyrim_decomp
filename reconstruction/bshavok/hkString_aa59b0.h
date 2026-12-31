// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareIgnoringCase, ToLower: GUESS(low); offsets and sizes are from the listing
// hkString: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkString
{
public:
    static std::int32_t CompareIgnoringCase(const char* a_first, const char* a_second, std::int32_t a_count);
};
char ToLower(char a_character);  // callee at 0xaa5790

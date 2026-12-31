// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringLength, EndsWith: GUESS(low); offsets and sizes are from the listing
// hkString: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90
class hkString
{
public:
    static hkBool EndsWith(const char* a_text, const char* a_end);
};

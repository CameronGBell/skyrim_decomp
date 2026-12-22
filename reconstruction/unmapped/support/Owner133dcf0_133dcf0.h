// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner133dcf0: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner133dcf0::Function133dcf0: GUESS(low); picks one of five texts by index
// kEmptyString, kText133dcf0One, kText133dcf0Two, kText133dcf0Three, kText133dcf0Four: GUESS(low); texts of the image, declared only, not yet defined in this repository
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern const char kEmptyString[];
extern const char kText133dcf0One[];
extern const char kText133dcf0Two[];
extern const char kText133dcf0Three[];
extern const char kText133dcf0Four[];

class Owner133dcf0
{
public:
    // compared: 0x133dcf0
    static const char* Function133dcf0(std::uint64_t a_index);
};

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x133dcf0 (unmapped/support/Owner133dcf0_133dcf0): source copied, names replaced by placeholders.
// Owner143c2d0: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner143c2d0::Function143c2d0: GUESS(low); picks one of five texts by index
// kText143c2d0Default, kText143c2d0One, kText143c2d0Two, kText143c2d0Three, kText143c2d0Four: GUESS(low); texts of the image, declared only, not yet defined in this repository
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern const char kText143c2d0Default[];
extern const char kText143c2d0One[];
extern const char kText143c2d0Two[];
extern const char kText143c2d0Three[];
extern const char kText143c2d0Four[];

class Owner143c2d0
{
public:
    // compared: 0x143c2d0
    static const char* Function143c2d0(std::uint64_t a_index);
};

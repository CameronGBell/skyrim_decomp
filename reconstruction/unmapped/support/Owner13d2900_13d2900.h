// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x133dcf0 (unmapped/support/Owner133dcf0_133dcf0): source copied, names replaced by placeholders.
// Owner13d2900: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner13d2900::Function13d2900: GUESS(low); picks one of five texts by index
// kText13d2900Default, kText13d2900One, kText13d2900Two, kText13d2900Three, kText13d2900Four: GUESS(low); texts of the image, declared only, not yet defined in this repository
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern const char kText13d2900Default[];
extern const char kText13d2900One[];
extern const char kText13d2900Two[];
extern const char kText13d2900Three[];
extern const char kText13d2900Four[];

class Owner13d2900
{
public:
    // compared: 0x13d2900
    static const char* Function13d2900(std::uint64_t a_index);
};

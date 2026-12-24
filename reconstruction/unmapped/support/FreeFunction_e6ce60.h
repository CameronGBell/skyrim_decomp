// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6ce60, Entrye6ce60, code, flags, entriese6ce60: GUESS(low)
#pragma once

#include <cstdint>

struct Entrye6ce60 {
    std::uint16_t code;
    std::uint16_t flags;
};

extern "C" const Entrye6ce60 entriese6ce60[112];

bool Functione6ce60(unsigned char mode, std::uint16_t code, unsigned char mask);

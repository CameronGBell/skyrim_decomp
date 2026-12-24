// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond91e50, SourceD91e50, OverrideD91e50, LinkD91e50, ContextD91e50, prefix, first, second, source, link, overrideData, ResolveD91e50: GUESS(low)
#pragma once

#include <cstdint>

struct SourceD91e50 {
    std::uint8_t prefix[0x70];
    std::uint16_t : 3;
    std::uint16_t first : 1;
    std::uint16_t : 1;
    std::uint16_t second : 1;
};

struct OverrideD91e50 {
    std::uint8_t prefix[0x88];
    std::uint16_t first : 1;
    std::uint16_t second : 1;
};

struct LinkD91e50 {
    std::uint8_t prefix[0x180];
    OverrideD91e50* overrideData;
};

struct ContextD91e50 {
    std::uint8_t prefix[0x110];
    SourceD91e50* source;
    LinkD91e50* link;
};

extern "C" std::int64_t ResolveD91e50(OverrideD91e50*);

std::int64_t Functiond91e50(ContextD91e50* context);

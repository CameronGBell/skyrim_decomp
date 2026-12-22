// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9760, Result14c9760, Table14c9760, value, link, values, links: GUESS(low)
#pragma once

#include <cstdint>
#include <string.h>

struct Result14c9760
{
    unsigned value;
    std::uint64_t link;
};

struct Table14c9760
{
    unsigned values[8];
    std::uint64_t links[9];
};

void Function14c9760(Result14c9760* result, const Table14c9760* table, unsigned index);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a3770, Record_12a3770, unknown, state, text: GUESS(low)
#pragma once

#include <string>
#include <cstdint>

struct Record_12a3770
{
    std::uint64_t unknown;
    std::uint32_t state;
    std::string text;
};

void Function12a3770(Record_12a3770* record);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function47d5e0, Record_47d5e0, key, values, ReadField_47d5e0, ReadKey_47d5e0: GUESS(low)
#pragma once

#include <cstdint>

struct Record_47d5e0
{
    std::uint32_t key;
    std::uint32_t values[3];
};

extern "C" void ReadField_47d5e0(void* buffer, void* field, unsigned size, unsigned width);
extern "C" void ReadKey_47d5e0(void* buffer, std::uint32_t* key);

void Function47d5e0(Record_47d5e0* record, void* buffer);
